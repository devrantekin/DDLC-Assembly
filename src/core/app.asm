default rel

section .rodata
    font_path db "assets/fonts/Aller_Rg.ttf", 0
    welcome_text db "Welcome to the Literature Club!", 0

    ; Uygulama hangi dizinden baslatilirsa baslatilsin varliklari bulmak icin.
    asset_check_rel        db "assets/fonts/Aller_Rg.ttf", 0
    asset_check_parent_rel db "../assets/fonts/Aller_Rg.ttf", 0
    parent_dir             db "..", 0

    log_format db "ddlc-assembly: %s: %s", 0
    empty_string db 0

    msg_window      db "failed to create window", 0
    msg_renderer    db "failed to create renderer", 0
    msg_ttf         db "failed to initialize SDL_ttf", 0
    msg_dialogue    db "failed to initialize dialogue system", 0
    msg_font        db "failed to load UI font", 0
    msg_texture     db "failed to create welcome text texture", 0
    msg_splash      db "failed to initialize splash screen", 0
    msg_menu        db "failed to initialize main menu", 0
    msg_game        db "failed to initialize game scene", 0
    msg_render_frame db "failed to begin render frame", 0

section .bss
    app_path_buf resb 1024

section .text
    global app_run

    extern window_create
    extern window_destroy
    extern settings_toggle_fullscreen

    extern renderer_create
    extern renderer_begin_frame
    extern renderer_present_frame
    extern renderer_destroy

    extern text_init
    extern text_load_font
    extern text_create_texture
    extern text_draw_texture
    extern text_destroy_font
    extern text_destroy_texture
    extern text_quit

    extern splash_init
    extern splash_render
    extern splash_handle_event
    extern splash_is_done
    extern splash_destroy

    extern menu_init
    extern menu_render
    extern menu_handle_event
    extern menu_destroy

    extern game_init
    extern game_render
    extern game_handle_event
    extern game_destroy

    extern dialogue_init
    extern dialogue_destroy
    extern settings_init
    extern saveui_take_pending
    extern game_load_slot

    extern SDL_PollEvent
    extern SDL_Delay
    extern SDL_GetError
    extern SDL_Log
    extern SDL_GetBasePath

    extern access
    extern chdir


; -----------------------------------------
; app_str_concat
; RDI = base, RSI = suffix, RDX = hedef, ECX = hedef boyutu (NUL dahil)
; Iki metni sinirli olarak birlestirir. Cagri donuslu degildir.
; -----------------------------------------

app_str_concat:
    xor eax, eax
    dec ecx
    js .return

.copy_base:
    cmp eax, ecx
    jae .done
    mov r8b, [rdi + rax]
    test r8b, r8b
    jz .copy_suffix
    mov [rdx + rax], r8b
    inc eax
    jmp .copy_base

.copy_suffix:
    cmp eax, ecx
    jae .done
    mov r8b, [rsi]
    test r8b, r8b
    jz .done
    mov [rdx + rax], r8b
    inc eax
    inc rsi
    jmp .copy_suffix

.done:
    mov byte [rdx + rax], 0
.return:
    ret


; -----------------------------------------
; app_resolve_assets
; Calisma dizininde assets yoksa calistirilabilir dosyanin yanindaki
; veya ust dizinindeki proje kokune gecer (ilk calistirma / cift tik).
; -----------------------------------------

app_resolve_assets:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    ; Once mevcut calisma dizinini dene.
    lea rdi, [rel asset_check_rel]
    mov esi, 4                          ; R_OK
    call access wrt ..plt
    test eax, eax
    jz .done

    ; Calistirilabilir dosyanin bulundugu dizin (sonunda '/' ile).
    ; SDL3'te donen isaretci SDL'in ic onbellegidir; SDL_free EDILMEZ.
    call SDL_GetBasePath wrt ..plt
    test rax, rax
    jz .done
    mov [rbp-8], rax

    ; <base>/assets/... (paketlenmis kurulum)
    mov rdi, rax
    lea rsi, [rel asset_check_rel]
    lea rdx, [rel app_path_buf]
    mov ecx, 1024
    call app_str_concat
    lea rdi, [rel app_path_buf]
    mov esi, 4
    call access wrt ..plt
    test eax, eax
    jnz .try_parent
    mov rdi, [rbp-8]
    call chdir wrt ..plt
    jmp .done

.try_parent:
    ; <base>/../assets/... (build/ddlc-assembly duzeni)
    mov rdi, [rbp-8]
    lea rsi, [rel asset_check_parent_rel]
    lea rdx, [rel app_path_buf]
    mov ecx, 1024
    call app_str_concat
    lea rdi, [rel app_path_buf]
    mov esi, 4
    call access wrt ..plt
    test eax, eax
    jnz .done
    mov rdi, [rbp-8]
    lea rsi, [rel parent_dir]
    lea rdx, [rel app_path_buf]
    mov ecx, 1024
    call app_str_concat
    lea rdi, [rel app_path_buf]
    call chdir wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; app_log_error
; RDI = kisa hata etiketi
; -------------------------------------------------

app_log_error:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], rdi
    call SDL_GetError wrt ..plt
    test rax, rax
    jnz .have_error
    lea rax, [rel empty_string]
.have_error:
    mov rdx, rax
    mov rsi, [rbp-8]
    lea rdi, [rel log_format]
    xor eax, eax                        ; varargs: XMM yok
    call SDL_Log wrt ..plt

    leave
    ret


; -----------------------------------------
; app_run
; EAX = cikis kodu (0 basari, 1 hata)
; -----------------------------------------

app_run:
    push rbp
    mov rbp, rsp
    sub rsp, 192

    ; Yerel durum ve pointer'lari sifirla.
    mov qword [rbp-8], 0                ; SDL_Window*
    mov qword [rbp-16], 0               ; SDL_Renderer*
    mov qword [rbp-24], 0               ; karsilama fontu
    mov qword [rbp-32], 0               ; karsilama texture'i
    mov dword [rbp-40], 0               ; SDL_ttf baslatildi mi
    mov dword [rbp-48], 0               ; cikis kodu
    mov dword [rbp-56], 0               ; sahne: 0 splash, 1 menu, 2 game
    ; SDL_Event tamponu: [rbp-192 .. rbp-65] (128 bayt)

    ; Window olustur.
    call window_create
    test rax, rax
    jz .fail_window
    mov [rbp-8], rax

    ; Varlik kokunu coz (calisma dizini farkliysa).
    call app_resolve_assets

    ; Renderer olustur.
    mov rdi, [rbp-8]
    call renderer_create
    test rax, rax
    jz .fail_renderer
    mov [rbp-16], rax

    ; SDL_ttf baslat.
    call text_init
    test eax, eax
    jz .fail_ttf
    mov dword [rbp-40], 1

    ; Diyalog arayuzunu baslat.
    mov rdi, [rbp-16]
    call dialogue_init
    test eax, eax
    jz .fail_dialogue

    ; Ayarlari yukle (metin hizi, ses).
    call settings_init

    ; Font yukle.
    lea rdi, [rel font_path]
    mov esi, 32
    call text_load_font
    test rax, rax
    jz .fail_font
    mov [rbp-24], rax

    ; Metin texture olustur.
    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    lea rdx, [rel welcome_text]
    call text_create_texture
    test rax, rax
    jz .fail_texture
    mov [rbp-32], rax

    ; Splash sahnesini baslat.
    mov rdi, [rbp-16]
    call splash_init
    test eax, eax
    jz .fail_splash


.event_loop:
    lea rdi, [rbp-192]
    call SDL_PollEvent wrt ..plt
    test al, al
    jz .render_frame

    ; Cikis olayi ya da pencere kapatma istegi.
    mov eax, [rbp-192]
    cmp eax, 0x100                      ; SDL_EVENT_QUIT
    je .quit
    cmp eax, 0x210                      ; SDL_EVENT_WINDOW_CLOSE_REQUESTED
    je .quit

    ; F11: tam ekran / pencere gecisi (tum sahnelerde).
    cmp eax, 0x300                      ; tus basimi
    jne .not_f11
    cmp dword [rbp-192+28], 0x40000044  ; SDLK_F11
    jne .not_f11
    call settings_toggle_fullscreen
    jmp .event_loop
.not_f11:

    ; Olayi aktif sahneye ilet.
    lea rdi, [rbp-192]
    mov eax, [rbp-56]
    cmp eax, 0
    je .splash_event
    cmp eax, 2
    je .game_event

    ; Menu olayi.
    call menu_handle_event
    cmp eax, 2
    je .start_game
    cmp eax, 3
    je .start_game
    test eax, eax
    jz .event_loop
    jmp .quit

.splash_event:
    call splash_handle_event
    jmp .event_loop

.game_event:
    call game_handle_event
    cmp eax, 2
    jne .event_loop

    ; Oyun ESC ile kapatildi: ana menuye don.
    call game_destroy
    mov dword [rbp-56], 1
    jmp .event_loop

.start_game:
    mov rdi, [rbp-16]
    call game_init
    test eax, eax
    jz .fail_game
    mov dword [rbp-56], 2

    ; Ana menuden yukleme secildiyse ilgili yuvayi uygula.
    call saveui_take_pending
    test eax, eax
    jz .event_loop
    dec eax
    mov edi, eax
    call game_load_slot
    jmp .event_loop


.render_frame:

    ; Frame baslangici.
    mov rdi, [rbp-16]
    call renderer_begin_frame
    test eax, eax
    jz .fail_render_frame

    ; Aktif sahneyi ciz.
    cmp dword [rbp-56], 0
    jne .render_menu

    mov rdi, [rbp-16]
    call splash_render

    ; Splash bittiyse ana menuye gec.
    call splash_is_done
    test eax, eax
    jz .present

    mov rdi, [rbp-16]
    call menu_init
    test eax, eax
    jz .fail_menu

    mov dword [rbp-56], 1
    jmp .present

.render_menu:
    cmp dword [rbp-56], 2
    je .render_game

    mov rdi, [rbp-16]
    call menu_render
    jmp .present

.render_game:
    mov rdi, [rbp-16]
    call game_render

.present:
    ; Frame sun.
    mov rdi, [rbp-16]
    call renderer_present_frame

    mov edi, 16
    call SDL_Delay
    jmp .event_loop


.fail_window:
    lea rdi, [rel msg_window]
    call app_log_error
    jmp .abort

.fail_renderer:
    lea rdi, [rel msg_renderer]
    call app_log_error
    jmp .abort

.fail_ttf:
    lea rdi, [rel msg_ttf]
    call app_log_error
    jmp .abort

.fail_dialogue:
    lea rdi, [rel msg_dialogue]
    call app_log_error
    jmp .abort

.fail_font:
    lea rdi, [rel msg_font]
    call app_log_error
    jmp .abort

.fail_texture:
    lea rdi, [rel msg_texture]
    call app_log_error
    jmp .abort

.fail_splash:
    lea rdi, [rel msg_splash]
    call app_log_error
    jmp .abort

.fail_menu:
    lea rdi, [rel msg_menu]
    call app_log_error
    jmp .abort

.fail_game:
    lea rdi, [rel msg_game]
    call app_log_error
    jmp .abort

.fail_render_frame:
    lea rdi, [rel msg_render_frame]
    call app_log_error
    jmp .abort


.quit:
    mov dword [rbp-48], 0
    jmp .cleanup

.abort:
    mov dword [rbp-48], 1

.cleanup:
    ; Tum kapatma yollari burada toplanir; yikicilar NULL'a karsi guvenlidir.
    call game_destroy
    call dialogue_destroy
    call menu_destroy
    call splash_destroy

    mov rdi, [rbp-32]
    call text_destroy_texture

    mov rdi, [rbp-24]
    call text_destroy_font

    cmp dword [rbp-40], 0
    je .no_text_quit
    call text_quit
.no_text_quit:

    mov rdi, [rbp-16]
    call renderer_destroy

    mov rdi, [rbp-8]
    call window_destroy

    mov eax, [rbp-48]
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
