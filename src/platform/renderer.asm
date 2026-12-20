default rel

section .rodata
    software_driver db "software", 0

section .text

    global renderer_create
    global renderer_begin_frame
    global renderer_present_frame
    global renderer_destroy

    extern SDL_CreateRenderer
    extern SDL_SetRenderDrawColor
    extern SDL_RenderClear
    extern SDL_RenderPresent
    extern SDL_DestroyRenderer


; RDI = SDL_Window*
; Once varsayilan (hizli) surucuyu, olmazsa yazilim renderer'ini dener.

renderer_create:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], rdi

    xor esi, esi
    call SDL_CreateRenderer wrt ..plt
    test rax, rax
    jnz .done

    mov rdi, [rbp-8]
    lea rsi, [rel software_driver]
    call SDL_CreateRenderer wrt ..plt

.done:
    leave
    ret


; RDI = SDL_Renderer*

renderer_begin_frame:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], rdi
    test rdi, rdi
    jz .failed

    ; DDLC koyu mor arka plan
    mov esi, 24
    mov edx, 20
    mov ecx, 38
    mov r8d, 255

    call SDL_SetRenderDrawColor wrt ..plt

    test eax, eax
    jz .failed

    mov rdi, [rbp-8]
    call SDL_RenderClear wrt ..plt

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; RDI = SDL_Renderer*

renderer_present_frame:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .failed

    call SDL_RenderPresent wrt ..plt

    test al, al
    jz .failed

    mov eax, 1
    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


renderer_destroy:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .done

    call SDL_DestroyRenderer wrt ..plt

.done:
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
