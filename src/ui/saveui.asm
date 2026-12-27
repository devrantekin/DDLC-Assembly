default rel

; Kaydet / Yukle ekrani.
; Orijinal DDLC file_slots duzeni: menu_bg + game_menu overlay, 3x2 yuva
; (276x206), ekran goruntusu (256x144), Return dugmesi.

section .rodata
    sui_font_path   db "assets/fonts/Aller_Rg.ttf", 0
    sui_small_path  db "assets/fonts/Aller_Rg.ttf", 0
    sui_bold_path   db "assets/fonts/RifficFree-Bold.ttf", 0
    sui_bg_path     db "assets/images/gui/menu_bg.png", 0
    sui_overlay_path db "assets/images/gui/overlay/game_menu.png", 0
    sui_slot_idle_path db "assets/images/gui/slot_idle_background.png", 0
    sui_slot_hover_path db "assets/images/gui/slot_hover_background.png", 0

    sui_title_save  db "Save", 0
    sui_title_load  db "Load", 0
    sui_back_lbl    db "Return", 0
    sui_page_lbl    db "Page 1", 0
    sui_empty_lbl   db "empty slot", 0
    sui_nav_lbl     db "History", 10, "Save Game", 10, "Load Game", 10, "Main Menu", 10, "Settings", 10, "Help", 10, "Quit", 0

    sui_f1280 dd 1280.0
    sui_f720  dd 720.0
    sui_f276  dd 276.0
    sui_f206  dd 206.0
    sui_f256  dd 256.0
    sui_f144  dd 144.0

section .bss
    sui_open        resd 1
    sui_mode        resd 1
    sui_hover       resd 1
    sui_font        resq 1
    sui_small       resq 1
    sui_bold        resq 1
    sui_nav_font    resq 1
    sui_bg          resq 1
    sui_overlay     resq 1
    sui_slot_idle   resq 1
    sui_slot_hover  resq 1
    sui_title       resq 1
    sui_back        resq 1
    sui_page        resq 1
    sui_nav         resq 1
    sui_sum         resq 6
    sui_thumb       resq 6
    sui_tmp         resb 256
    sui_thumb_path  resb 32
    sui_renderer_ptr resq 1
    sui_pending     resd 1

section .text
    global saveui_open
    global saveui_close
    global saveui_is_open
    global saveui_render
    global saveui_handle_event
    global saveui_has_pending
    global saveui_take_pending

    extern game_save_slot
    extern game_load_slot
    extern game_save_info
    extern game_get_renderer
    extern game_render
    extern strlen

    extern text_load_font
    extern text_create_texture_wrapped
    extern text_create_texture_outline2
    extern text_draw_texture
    extern text_destroy_texture
    extern image_load
    extern image_draw
    extern image_destroy

    extern sfx_play_select
    extern sfx_play_hover

    extern SDL_GetTextureSize


; -----------------------------------------
; saveui_ensure_fonts
; -----------------------------------------
saveui_ensure_fonts:
    push rbp
    mov rbp, rsp

    cmp qword [rel sui_font], 0
    jne .body_ok
    lea rdi, [rel sui_font_path]
    mov esi, 22
    call text_load_font
    mov [rel sui_font], rax
.body_ok:
    cmp qword [rel sui_small], 0
    jne .small_ok
    lea rdi, [rel sui_small_path]
    mov esi, 14
    call text_load_font
    mov [rel sui_small], rax
.small_ok:
    cmp qword [rel sui_bold], 0
    jne .bold_ok
    lea rdi, [rel sui_bold_path]
    mov esi, 48
    call text_load_font
    mov [rel sui_bold], rax
.bold_ok:
    cmp qword [rel sui_nav_font], 0
    jne .done
    lea rdi, [rel sui_bold_path]
    mov esi, 24
    call text_load_font
    mov [rel sui_nav_font], rax
.done:
    leave
    ret


; -----------------------------------------
; saveui_clear
; Acilista olusturulan texture'lari birakir.
; -----------------------------------------
saveui_clear:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rdi, [rel sui_title]
    call text_destroy_texture
    mov qword [rel sui_title], 0
    mov rdi, [rel sui_back]
    call text_destroy_texture
    mov qword [rel sui_back], 0
    mov rdi, [rel sui_page]
    call text_destroy_texture
    mov qword [rel sui_page], 0
    mov rdi, [rel sui_nav]
    call text_destroy_texture
    mov qword [rel sui_nav], 0

    mov rdi, [rel sui_bg]
    call image_destroy
    mov qword [rel sui_bg], 0
    mov rdi, [rel sui_overlay]
    call image_destroy
    mov qword [rel sui_overlay], 0
    mov rdi, [rel sui_slot_idle]
    call image_destroy
    mov qword [rel sui_slot_idle], 0
    mov rdi, [rel sui_slot_hover]
    call image_destroy
    mov qword [rel sui_slot_hover], 0

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .done
    lea rcx, [rel sui_sum]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .thumb
    call text_destroy_texture
    lea rcx, [rel sui_sum]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.thumb:
    lea rcx, [rel sui_thumb]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .next
    call image_destroy
    lea rcx, [rel sui_thumb]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; -----------------------------------------
; saveui_thumb_path_build
; EDI = slot (0..5) -> RAX = "saveN.bmp" yolu
; -----------------------------------------
saveui_thumb_path_build:
    lea rdx, [rel sui_thumb_path]
    mov dword [rdx], 0x65766173       ; "save"
    mov eax, edi
    add eax, '1'
    mov byte [rdx+4], al
    mov word [rdx+5], 0x622E          ; ".b"
    mov byte [rdx+7], 'm'
    mov byte [rdx+8], 'p'
    mov byte [rdx+9], 0
    mov rax, rdx
    ret


; -----------------------------------------
; saveui_refresh
; -----------------------------------------
saveui_refresh:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    ; Eski texture'lari sil.
    mov dword [rbp-4], 0
.clr_loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .clr_done
    lea rcx, [rel sui_sum]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .clr_thumb
    call text_destroy_texture
    lea rcx, [rel sui_sum]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.clr_thumb:
    lea rcx, [rel sui_thumb]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .clr_next
    call image_destroy
    lea rcx, [rel sui_thumb]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.clr_next:
    inc dword [rbp-4]
    jmp .clr_loop
.clr_done:

    mov dword [rbp-4], 0
.slot_loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .done
    mov [rbp-8], eax

    ; Ozet metni (varsa "Chapter N\nonizleme", yoksa "empty slot").
    mov edi, [rbp-8]
    lea rsi, [rel sui_tmp]
    call game_save_info
    test eax, eax
    jnz .have_info
    lea rdi, [rel sui_tmp]
    lea rsi, [rel sui_empty_lbl]
.cp_empty:
    mov al, [rsi]
    test al, al
    jz .cp_empty_done
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp_empty
.cp_empty_done:
    mov byte [rdi], 0
.have_info:
    mov rdi, [rel sui_renderer_ptr]
    test rdi, rdi
    jz .done
    mov rsi, [rel sui_small]
    test rsi, rsi
    jz .done
    lea rdx, [rel sui_tmp]
    mov ecx, 0xFF666666
    mov r8d, 256
    call text_create_texture_wrapped
    mov ecx, [rbp-8]
    lea r11, [rel sui_sum]
    mov [r11 + rcx*8], rax

    ; Ekran goruntusu.
    mov edi, [rbp-8]
    call saveui_thumb_path_build
    mov rsi, rax
    mov rdi, [rel sui_renderer_ptr]
    call image_load
    mov ecx, [rbp-8]
    lea r11, [rel sui_thumb]
    mov [r11 + rcx*8], rax

    inc dword [rbp-4]
    jmp .slot_loop
.done:
    leave
    ret


; -----------------------------------------
; saveui_open
; EDI = 0 kaydet, 1 oyun ici yukle, 2 ana menu yukle
; -----------------------------------------
saveui_open:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    cmp dword [rel sui_open], 0
    je .not_open
    call saveui_close
.not_open:
    call saveui_ensure_fonts
    mov rax, [rel sui_renderer_ptr]
    test rax, rax
    jnz .have_renderer
    call game_get_renderer
    mov [rel sui_renderer_ptr], rax
.have_renderer:
    mov dword [rel sui_open], 1
    mov eax, [rbp-4]
    mov [rel sui_mode], eax
    mov dword [rel sui_hover], -1

    ; Arka plan ve menu katmani.
    mov rdi, [rel sui_renderer_ptr]
    lea rsi, [rel sui_bg_path]
    call image_load
    mov [rel sui_bg], rax
    mov rdi, [rel sui_renderer_ptr]
    lea rsi, [rel sui_overlay_path]
    call image_load
    mov [rel sui_overlay], rax

    ; Yuva arka planlari.
    mov rdi, [rel sui_renderer_ptr]
    lea rsi, [rel sui_slot_idle_path]
    call image_load
    mov [rel sui_slot_idle], rax
    mov rdi, [rel sui_renderer_ptr]
    lea rsi, [rel sui_slot_hover_path]
    call image_load
    mov [rel sui_slot_hover], rax

    ; Baslik.
    mov eax, [rbp-4]
    test eax, eax
    jz .title_save
    lea rdx, [rel sui_title_load]
    jmp .title_go
.title_save:
    lea rdx, [rel sui_title_save]
.title_go:
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_bold]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFF9955BB
    call text_create_texture_outline2
    mov [rel sui_title], rax

    ; Return.
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_nav_font]
    lea rdx, [rel sui_back_lbl]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFF9955BB
    call text_create_texture_outline2
    mov [rel sui_back], rax

    ; Sol navigasyon listesi.
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_nav_font]
    lea rdx, [rel sui_nav_lbl]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFF9955BB
    call text_create_texture_outline2
    mov [rel sui_nav], rax

    ; Sayfa etiketi.
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_small]
    lea rdx, [rel sui_page_lbl]
    mov ecx, 0xFF000000
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel sui_page], rax

    call saveui_refresh
    mov eax, 1
    leave
    ret


; -----------------------------------------
; saveui_close
; -----------------------------------------
saveui_close:
    push rbp
    mov rbp, rsp

    call saveui_clear
    mov dword [rel sui_open], 0
    mov dword [rel sui_hover], -1
    leave
    ret


; -----------------------------------------
; saveui_is_open -> EAX
; -----------------------------------------
saveui_is_open:
    mov eax, [rel sui_open]
    ret


; -----------------------------------------
; saveui_hit
; EDI = x, ESI = y -> EAX = 0..5 yuva, 6 return, -1 yok
; -----------------------------------------
saveui_hit:
    push rbp
    mov rbp, rsp
    sub rsp, 16
    mov [rbp-4], edi
    mov [rbp-8], esi

    xor eax, eax
.slot_loop:
    cmp eax, 6
    jae .back
    ; col = i % 3, row = i / 3
    mov ecx, eax
    xor edx, edx
    mov r8d, 3
    div r8d                         ; eax = quotient(row), edx = col
    mov ecx, edx                    ; col
    mov r9d, eax                    ; row
    imul ecx, ecx, 286
    add ecx, 366                    ; x
    imul r9d, r9d, 216
    add r9d, 190                    ; y

    mov r8d, [rbp-4]
    cmp r8d, ecx
    jl .next
    add ecx, 276
    cmp r8d, ecx
    jge .next
    mov r8d, [rbp-8]
    cmp r8d, r9d
    jl .next
    add r9d, 206
    cmp r8d, r9d
    jge .next
    ; eax silindi; slot indeksini yeniden hesapla
    mov eax, [rbp-4]
    sub eax, 366
    xor edx, edx
    mov ecx, 286
    div ecx
    mov ecx, eax                    ; col
    mov eax, [rbp-8]
    sub eax, 190
    xor edx, edx
    mov r8d, 216
    div r8d                         ; row
    imul eax, eax, 3
    add eax, ecx
    leave
    ret
.next:
    inc eax
    jmp .slot_loop

.back:
    mov eax, [rbp-4]
    cmp eax, 70
    jl .none
    cmp eax, 330
    jge .none
    mov eax, [rbp-8]
    cmp eax, 630
    jl .none
    cmp eax, 700
    jge .none
    mov eax, 6
    leave
    ret
.none:
    mov eax, -1
    leave
    ret


; -----------------------------------------
; saveui_activate
; EDI = slot (0..5)
; -----------------------------------------
saveui_activate:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    call sfx_play_select

    cmp dword [rel sui_mode], 0
    jne .load
    ; Kaydetmeden once menuyu kapatip temiz oyun karesini cek.
    call saveui_close
    mov rdi, [rel sui_renderer_ptr]
    call game_render
    mov edi, [rbp-4]
    call game_save_slot
    xor edi, edi
    call saveui_open
    leave
    ret

.load:
    cmp dword [rel sui_mode], 2
    je .menu_load
    mov edi, [rbp-4]
    call game_load_slot
    test eax, eax
    jz .done
    call saveui_close
    leave
    ret

.menu_load:
    mov edi, [rbp-4]
    lea rsi, [rel sui_tmp]
    call game_save_info
    test eax, eax
    jz .done
    mov eax, [rbp-4]
    inc eax
    mov [rel sui_pending], eax
    call saveui_close
.done:
    leave
    ret


; -----------------------------------------
; saveui_render
; RDI = renderer
; -----------------------------------------
saveui_render:
    push rbp
    mov rbp, rsp
    sub rsp, 80

    mov [rbp-8], rdi
    mov [rel sui_renderer_ptr], rdi
    cmp dword [rel sui_open], 0
    je .done

    ; Arka plan + menu overlay.
    mov rdi, [rbp-8]
    mov rsi, [rel sui_bg]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    mov rdi, [rbp-8]
    mov rsi, [rel sui_overlay]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    ; Baslik: xpos 50, yukseklik 120 ortasi.
    mov rsi, [rel sui_title]
    test rsi, rsi
    jz .no_title
    mov rdi, [rbp-8]
    mov edx, 50
    mov ecx, 58
    call text_draw_texture
.no_title:

    ; Sol navigasyon.
    mov rsi, [rel sui_nav]
    test rsi, rsi
    jz .no_nav
    mov rdi, [rbp-8]
    mov edx, 80
    mov ecx, 350
    call text_draw_texture
.no_nav:

    ; Return (sol alt).
    mov rsi, [rel sui_back]
    test rsi, rsi
    jz .no_back
    mov rdi, [rbp-8]
    mov edx, 80
    mov ecx, 646
    call text_draw_texture
.no_back:

    ; Sayfa etiketi (icerik alaninda ortali).
    mov rsi, [rel sui_page]
    test rsi, rsi
    jz .slots
    mov rdi, rsi
    lea rsi, [rbp-32]
    lea rdx, [rbp-36]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-32]
    mov ecx, 790
    sub ecx, eax
    sar ecx, 1
    mov edx, ecx
    mov ecx, 152
    mov rdi, [rbp-8]
    mov rsi, [rel sui_page]
    call text_draw_texture

.slots:
    ; 3x2 yuva (276x206, 10 bosluk).
    mov dword [rbp-12], 0
.slot_loop:
    mov eax, [rbp-12]
    cmp eax, 6
    jae .done
    ; col = i % 3, row = i / 3
    mov ecx, eax
    xor edx, edx
    mov r8d, 3
    div r8d                         ; eax=row, edx=col
    mov ecx, edx
    imul ecx, ecx, 286
    add ecx, 366
    mov edx, eax
    imul edx, edx, 216
    add edx, 190
    mov [rbp-16], ecx               ; x
    mov [rbp-20], edx               ; y

    ; Yuva arka plani.
    mov eax, [rbp-12]
    cmp eax, [rel sui_hover]
    jne .slot_idle
    lea rsi, [rel sui_slot_hover]
    jmp .slot_bg
.slot_idle:
    lea rsi, [rel sui_slot_idle]
.slot_bg:
    mov rsi, [rsi]
    mov rdi, [rbp-8]
    mov edx, [rbp-16]
    mov ecx, [rbp-20]
    mov r8d, 276
    mov r9d, 206
    call image_draw

    ; Ekran goruntusu.
    mov eax, [rbp-12]
    lea r11, [rel sui_thumb]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .slot_text
    mov rdi, [rbp-8]
    mov edx, [rbp-16]
    add edx, 10
    mov ecx, [rbp-20]
    add ecx, 10
    mov r8d, 256
    mov r9d, 144
    call image_draw

.slot_text:
    mov eax, [rbp-12]
    lea r11, [rel sui_sum]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .slot_next
    mov rdi, [rbp-8]
    mov edx, [rbp-16]
    add edx, 10
    mov ecx, [rbp-20]
    add ecx, 158
    call text_draw_texture

.slot_next:
    inc dword [rbp-12]
    jmp .slot_loop

.done:
    leave
    ret


; -----------------------------------------
; saveui_has_pending / saveui_take_pending
; -----------------------------------------
saveui_has_pending:
    mov eax, [rel sui_pending]
    ret

saveui_take_pending:
    mov eax, [rel sui_pending]
    mov dword [rel sui_pending], 0
    ret


; -----------------------------------------
; saveui_handle_key
; RDI = SDL_Event* (tus basimi)
; -----------------------------------------
saveui_handle_key:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov ecx, [rdi+28]
    cmp ecx, 0x1B
    jne .nav
    call saveui_close
    leave
    ret
.nav:
    cmp ecx, 0x40000052
    je .up
    cmp ecx, 0x40000051
    je .down
    cmp ecx, 0x40000050
    je .left
    cmp ecx, 0x4000004F
    je .right
    cmp ecx, 0x0D
    je .enter
    cmp ecx, 0x20
    je .enter
    leave
    ret

.up:
    mov eax, [rel sui_hover]
    cmp eax, 3
    jl .stay
    sub eax, 3
    jmp .set
.down:
    mov eax, [rel sui_hover]
    cmp eax, -1
    je .stay
    cmp eax, 3
    jge .stay
    add eax, 3
    jmp .set
.left:
    mov eax, [rel sui_hover]
    test eax, eax
    js .stay
    mov ecx, eax
    xor edx, edx
    mov r8d, 3
    div r8d
    test edx, edx
    jz .stay
    mov eax, [rel sui_hover]
    dec eax
    jmp .set
.right:
    mov eax, [rel sui_hover]
    test eax, eax
    js .stay
    mov ecx, eax
    xor edx, edx
    mov r8d, 3
    div r8d
    cmp edx, 2
    jge .stay
    mov eax, [rel sui_hover]
    inc eax
    jmp .set
.stay:
    leave
    ret
.set:
    mov [rel sui_hover], eax
    call sfx_play_hover
    leave
    ret

.enter:
    mov eax, [rel sui_hover]
    test eax, eax
    jns .have
    xor eax, eax
    mov [rel sui_hover], eax
.have:
    mov edi, eax
    call saveui_activate
    leave
    ret


; -----------------------------------------
; saveui_handle_event
; RDI = SDL_Event* -> EAX = 1
; -----------------------------------------
saveui_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cmp dword [rel sui_open], 0
    je .not_open
    mov [rbp-8], rdi
    test rdi, rdi
    jz .handled

    mov eax, [rdi]
    cmp eax, 0x400               ; fare hareketi
    je .motion
    cmp eax, 0x300               ; tus basimi
    je .key
    cmp eax, 0x401               ; fare basimi
    je .click
    jmp .handled

.motion:
    cvttss2si edi, dword [rdi+28]
    cvttss2si esi, dword [rdi+32]
    call saveui_hit
    cmp eax, [rel sui_hover]
    je .handled
    mov [rel sui_hover], eax
    cmp eax, -1
    je .handled
    call sfx_play_hover
    jmp .handled

.key:
    mov rdi, [rbp-8]
    call saveui_handle_key
    jmp .handled

.click:
    cmp byte [rdi+24], 1
    je .left
    cmp byte [rdi+24], 3
    je .close_it
    jmp .handled
.close_it:
    call saveui_close
    jmp .handled
.left:
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call saveui_hit
    cmp eax, -1
    je .handled
    cmp eax, 6
    je .close_it
    mov [rbp-12], eax
    mov edi, eax
    call saveui_activate
    jmp .handled

.handled:
    mov eax, 1
    leave
    ret
.not_open:
    xor eax, eax
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
