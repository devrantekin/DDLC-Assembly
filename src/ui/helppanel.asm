default rel

; Yardim ekrani. Ana menudeki Help ve gecmis menusundeki Help dugmesi acar.

section .rodata
    help_font_path db "assets/fonts/Aller_Rg.ttf", 0
    help_bold_path db "assets/fonts/RifficFree-Bold.ttf", 0
    help_title_s   db "Help", 0
    help_hint_s    db "Press ESC to return.", 0
    help_back_s    db "Back", 0
    help_body_s:
        db "Controls", 10, 10
        db "Left click / Enter   :  Advance dialogue", 10
        db "Ctrl (hold)          :  Skip dialogue", 10
        db "ESC                  :  Open game menu", 10
        db "F1 - F8              :  Sprite effect demo", 10
        db "F9 / F10             :  Quick save / quick load (Slot 1)", 10
        db "F11                  :  Toggle fullscreen", 10, 10
        db "Quick menu           :  History, Skip, Auto, Save, Load, Settings", 10, 10
        db "Text speed, auto-forward delay and music volume can be changed", 10
        db "from Settings. Progress can be stored in 6 save slots.", 0

    help_f1280 dd 1280.0
    help_f720  dd 720.0
    help_f180  dd 180.0
    help_f44   dd 44.0

section .bss
    help_open     resd 1
    help_renderer resq 1
    help_font     resq 1
    help_bold     resq 1
    help_title    resq 1
    help_body     resq 1
    help_hint     resq 1
    help_back     resq 1

section .text
    global helppanel_open
    global helppanel_close
    global helppanel_is_open
    global helppanel_render
    global helppanel_handle_event

    extern text_load_font
    extern text_create_texture_wrapped
    extern text_draw_texture
    extern text_destroy_texture

    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern SDL_RenderFillRect

helppanel_ensure_fonts:
    push rbp
    mov rbp, rsp

    cmp qword [rel help_font], 0
    jne .have
    lea rdi, [rel help_font_path]
    mov esi, 26
    call text_load_font
    mov [rel help_font], rax
.have:
    cmp qword [rel help_bold], 0
    jne .done
    lea rdi, [rel help_bold_path]
    mov esi, 34
    call text_load_font
    mov [rel help_bold], rax
.done:
    leave
    ret


helppanel_clear:
    push rbp
    mov rbp, rsp

    mov rdi, [rel help_title]
    call text_destroy_texture
    mov qword [rel help_title], 0
    mov rdi, [rel help_body]
    call text_destroy_texture
    mov qword [rel help_body], 0
    mov rdi, [rel help_hint]
    call text_destroy_texture
    mov qword [rel help_hint], 0
    mov rdi, [rel help_back]
    call text_destroy_texture
    mov qword [rel help_back], 0
    leave
    ret


helppanel_open:
    push rbp
    mov rbp, rsp

    cmp dword [rel help_open], 0
    je .not_open
    call helppanel_close
.not_open:
    call helppanel_ensure_fonts
    mov dword [rel help_open], 1

    mov rdi, [rel help_renderer]
    mov rsi, [rel help_bold]
    lea rdx, [rel help_title_s]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel help_title], rax

    mov rdi, [rel help_renderer]
    mov rsi, [rel help_font]
    lea rdx, [rel help_body_s]
    mov ecx, 0xFFEEEEFF
    mov r8d, 1020
    call text_create_texture_wrapped
    mov [rel help_body], rax

    mov rdi, [rel help_renderer]
    mov rsi, [rel help_font]
    lea rdx, [rel help_hint_s]
    mov ecx, 0xFFCCCCDD
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel help_hint], rax

    mov rdi, [rel help_renderer]
    mov rsi, [rel help_font]
    lea rdx, [rel help_back_s]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel help_back], rax

    mov eax, 1
    leave
    ret


helppanel_close:
    push rbp
    mov rbp, rsp

    call helppanel_clear
    mov dword [rel help_open], 0
    leave
    ret


helppanel_is_open:
    mov eax, [rel help_open]
    ret


helppanel_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi
    mov [rel help_renderer], rdi
    cmp dword [rel help_open], 0
    je .done

    ; Karartma.
    mov rdi, [rbp-8]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rbp-8]
    mov esi, 8
    mov edx, 8
    mov ecx, 14
    mov r8d, 210
    call SDL_SetRenderDrawColor wrt ..plt
    xorps xmm0, xmm0
    movss [rbp-32], xmm0
    movss [rbp-28], xmm0
    movss xmm0, [rel help_f1280]
    movss [rbp-24], xmm0
    movss xmm0, [rel help_f720]
    movss [rbp-20], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Baslik.
    mov rsi, [rel help_title]
    test rsi, rsi
    jz .no_title
    mov rdi, [rbp-8]
    mov edx, 120
    mov ecx, 66
    call text_draw_texture
.no_title:

    ; Icerik.
    mov rsi, [rel help_body]
    test rsi, rsi
    jz .no_body
    mov rdi, [rbp-8]
    mov edx, 140
    mov ecx, 160
    call text_draw_texture
.no_body:

    ; Geri dugmesi.
    mov rdi, [rbp-8]
    mov esi, 40
    mov edx, 40
    mov ecx, 56
    mov r8d, 220
    call SDL_SetRenderDrawColor wrt ..plt
    mov dword [rbp-32], 120
    mov dword [rbp-28], 610
    movss xmm0, [rel help_f180]
    movss [rbp-24], xmm0
    movss xmm0, [rel help_f44]
    movss [rbp-20], xmm0
    mov eax, 120
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, 610
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    mov rsi, [rel help_back]
    test rsi, rsi
    jz .no_back
    mov rdi, [rbp-8]
    mov edx, 138
    mov ecx, 620
    call text_draw_texture
.no_back:

    mov rsi, [rel help_hint]
    test rsi, rsi
    jz .done
    mov rdi, [rbp-8]
    mov edx, 120
    mov ecx, 668
    call text_draw_texture

.done:
    leave
    ret


helppanel_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cmp dword [rel help_open], 0
    je .not_open
    mov [rbp-8], rdi
    test rdi, rdi
    jz .handled

    mov eax, [rdi]
    cmp eax, 0x300                    ; tus basimi
    je .key
    cmp eax, 0x401                    ; fare basimi
    je .click
    jmp .handled

.key:
    cmp dword [rdi+28], 0x1B          ; ESC
    je .close_it
    ; Enter / Space da kapatsin.
    cmp dword [rdi+28], 0x0D
    je .close_it
    cmp dword [rdi+28], 0x20
    je .close_it
    jmp .handled

.click:
    cmp byte [rdi+24], 3              ; sag tus
    je .close_it
    cmp byte [rdi+24], 1
    jne .handled
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    cmp edi, 110
    jl .handled
    cmp edi, 310
    jg .handled
    cmp esi, 600
    jl .handled
    cmp esi, 670
    jg .handled
.close_it:
    call helppanel_close
.handled:
    mov eax, 1
    leave
    ret
.not_open:
    xor eax, eax
    leave
    ret

section .note.GNU-stack noalloc noexec nowrite progbits
