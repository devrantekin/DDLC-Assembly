default rel

section .rodata
    window_title db "Doki Doki Literature Club: Assembly Edition", 0

section .text
    global window_create
    global window_destroy

    extern SDL_Init
    extern SDL_CreateWindow
    extern SDL_DestroyWindow
    extern SDL_Quit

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

.quit:
    call SDL_Quit wrt ..plt

    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
