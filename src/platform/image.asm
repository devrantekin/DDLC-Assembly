default rel

section .text

    global image_load
    global image_draw
    global image_draw_f
    global image_destroy

    extern IMG_LoadTexture
    extern SDL_RenderTexture
    extern SDL_DestroyTexture


; -----------------------------------------
; image_load
; RDI = SDL_Renderer*
; RSI = dosya yolu
; RAX = SDL_Texture*
; -----------------------------------------

image_load:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .failed
    test rsi, rsi
    jz .failed

    call IMG_LoadTexture wrt ..plt

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; image_draw
; RDI = renderer
; RSI = texture
; EDX = X
; ECX = Y
; R8D = genişlik
; R9D = yükseklik
; EAX = başarı durumu
; -----------------------------------------

image_draw:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    test rdi, rdi
    jz .failed
    test rsi, rsi
    jz .failed
    test r8d, r8d
    jle .failed
    test r9d, r9d
    jle .failed

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-20], edx
    mov [rbp-24], ecx
    mov [rbp-28], r8d
    mov [rbp-32], r9d

    ; SDL_FRect oluştur.
    cvtsi2ss xmm0, dword [rbp-20]
    movss [rbp-48], xmm0

    cvtsi2ss xmm0, dword [rbp-24]
    movss [rbp-44], xmm0

    cvtsi2ss xmm0, dword [rbp-28]
    movss [rbp-40], xmm0

    cvtsi2ss xmm0, dword [rbp-32]
    movss [rbp-36], xmm0

    ; Texture'ı çiz.
    mov rdi, [rbp-8]
    mov rsi, [rbp-16]
    xor edx, edx
    lea rcx, [rbp-48]

    call SDL_RenderTexture wrt ..plt

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; image_draw_f
; Alt piksel (subpixel) koordinatlarla cizer.
; RDI = renderer
; RSI = texture
; XMM0 = X, XMM1 = Y, XMM2 = genişlik, XMM3 = yükseklik
; -----------------------------------------

image_draw_f:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    test rdi, rdi
    jz .failed
    test rsi, rsi
    jz .failed

    ; SDL_FRect oluştur (float, yuvarlama yok).
    movss [rbp-16], xmm0
    movss [rbp-12], xmm1
    movss [rbp-8], xmm2
    movss [rbp-4], xmm3

    xor edx, edx
    lea rcx, [rbp-16]
    call SDL_RenderTexture wrt ..plt

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; image_destroy
; RDI = SDL_Texture*
; -----------------------------------------

image_destroy:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .done

    call SDL_DestroyTexture wrt ..plt

.done:
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
