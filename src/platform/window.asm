default rel

section .bss
    window_handle resq 1
    window_icon_surf resq 1

section .rodata
    window_title db "Doki Doki Literature Club: Assembly Edition", 0
    window_icon_path db "assets/images/gui/window_icon.png", 0

section .text
    global window_create
    global window_destroy
    global window_toggle_fullscreen
    global window_set_fullscreen

    extern SDL_Init
    extern SDL_CreateWindow
    extern SDL_DestroyWindow
    extern SDL_Quit
    extern SDL_GetWindowFlags
    extern SDL_SetWindowFullscreen
    extern SDL_SetWindowIcon
    extern SDL_DestroySurface
    extern IMG_Load

; SDL3 video sistemini başlat ve pencere oluştur.
; Dönüş: RAX = SDL_Window pointer veya NULL

window_create:
    push rbp
    mov rbp, rsp

    ; SDL_INIT_VIDEO = 0x20
    mov edi, 0x20
    call SDL_Init wrt ..plt

    test al, al
    jz .failed

    ; SDL_CreateWindow(title, width, height, flags)
    lea rdi, [rel window_title]
    mov esi, 1280
    mov edx, 720
    xor ecx, ecx
    call SDL_CreateWindow wrt ..plt

    test rax, rax
    jz .window_failed

    mov [rel window_handle], rax

    ; Pencere simgesi (dosya yoksa sessizce devam).
    lea rdi, [rel window_icon_path]
    call IMG_Load wrt ..plt
    test rax, rax
    jz .no_icon
    mov [rel window_icon_surf], rax
    mov rdi, [rel window_handle]
    mov rsi, rax
    call SDL_SetWindowIcon wrt ..plt
    mov rdi, [rel window_icon_surf]
    call SDL_DestroySurface wrt ..plt
    mov qword [rel window_icon_surf], 0
.no_icon:
    mov rax, [rel window_handle]
    leave
    ret

.window_failed:
    call SDL_Quit wrt ..plt

.failed:
    xor eax, eax
    leave
    ret


; SDL_Window pointer alır ve pencereyi kapatır.

window_destroy:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .quit

    call SDL_DestroyWindow wrt ..plt
    mov qword [rel window_handle], 0

.quit:
    call SDL_Quit wrt ..plt

    leave
    ret


; -----------------------------------------
; window_toggle_fullscreen
; F11 ile tam ekran / pencere gecisi.
; -----------------------------------------
window_toggle_fullscreen:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rdi, [rel window_handle]
    test rdi, rdi
    jz .done
    call SDL_GetWindowFlags wrt ..plt
    test rax, 1                       ; SDL_WINDOW_FULLSCREEN
    jz .make_full
    xor esi, esi
    jmp .set
.make_full:
    mov esi, 1
.set:
    mov rdi, [rel window_handle]
    call SDL_SetWindowFullscreen wrt ..plt
.done:
    leave
    ret


; -----------------------------------------
; window_set_fullscreen
; EDI = 1 tam ekran, 0 pencere
; -----------------------------------------
window_set_fullscreen:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi
    mov rdi, [rel window_handle]
    test rdi, rdi
    jz .done
    mov esi, [rbp-4]
    call SDL_SetWindowFullscreen wrt ..plt
.done:
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
