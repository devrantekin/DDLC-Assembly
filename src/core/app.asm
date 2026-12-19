default rel

section .rodata
    font_path db "assets/fonts/Aller_Rg.ttf", 0
    welcome_text db "Welcome to the Literature Club!", 0

section .text
    global app_run

    extern window_create
    extern window_destroy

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

    extern SDL_PollEvent
    extern SDL_Delay


app_run:
    push rbp
    mov rbp, rsp
    sub rsp, 176

    ; Pointer değişkenlerini sıfırla.
    mov qword [rbp-8], 0
    mov qword [rbp-16], 0
    mov qword [rbp-24], 0
    mov qword [rbp-32], 0
    mov dword [rbp-176], 0              ; sahne durumu: 0 = splash, 1 = menü

    ; Window oluştur.
    call window_create

    test rax, rax
    jz .failed

    mov [rbp-8], rax

    ; Renderer oluştur.
    mov rdi, [rbp-8]
    call renderer_create

    test rax, rax
    jz .window_failed

    mov [rbp-16], rax

    ; SDL_ttf başlat.
    call text_init

    test eax, eax
    jz .renderer_failed

    ; Font yükle.
    lea rdi, [rel font_path]
    mov esi, 32
    call text_load_font

    test rax, rax
    jz .font_failed

    mov [rbp-24], rax

    ; Metin texture oluştur.
    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    lea rdx, [rel welcome_text]
    call text_create_texture

    test rax, rax
    jz .texture_failed

    mov [rbp-32], rax

    ; Splash sahnesini başlat.
    mov rdi, [rbp-16]
    call splash_init

    test eax, eax
    jz .splash_failed


.event_loop:

    lea rdi, [rbp-160]
    call SDL_PollEvent wrt ..plt

    test al, al
    jz .render_frame

    cmp dword [rbp-160], 0x100
    je .quit

    ; Olayı aktif sahneye ilet.
    lea rdi, [rbp-160]
    cmp dword [rbp-176], 0
    jne .menu_event

    call splash_handle_event
    jmp .event_loop

.menu_event:
    call menu_handle_event
    test eax, eax
    jz .event_loop
    jmp .quit


.render_frame:

    ; Frame başlangıcı.
    mov rdi, [rbp-16]
    call renderer_begin_frame

    ; Aktif sahneyi çiz.
    cmp dword [rbp-176], 0
    jne .render_menu

    mov rdi, [rbp-16]
    call splash_render

    ; Splash bittiyse ana menüye geç.
    call splash_is_done
    test eax, eax
    jz .present

    mov rdi, [rbp-16]
    call menu_init
    test eax, eax
    jz .quit

    mov dword [rbp-176], 1
    jmp .present

.render_menu:
    call menu_render

.present:
    ; Frame sun.
    mov rdi, [rbp-16]
    call renderer_present_frame

    mov edi, 16
    call SDL_Delay

    jmp .event_loop


.quit:

    call menu_destroy
    call splash_destroy

    mov rdi, [rbp-32]
    call text_destroy_texture

    mov rdi, [rbp-24]
    call text_destroy_font

    call text_quit

    mov rdi, [rbp-16]
    call renderer_destroy

    mov rdi, [rbp-8]
    call window_destroy

    xor eax, eax
    leave
    ret


.splash_failed:

    call splash_destroy

.texture_failed:

    mov rdi, [rbp-32]
    call text_destroy_texture

    mov rdi, [rbp-24]
    call text_destroy_font

.font_failed:

    call text_quit

.renderer_failed:

    mov rdi, [rbp-16]
    call renderer_destroy

.window_failed:

    mov rdi, [rbp-8]
    call window_destroy

.failed:

    mov eax, 1
    leave
    ret
