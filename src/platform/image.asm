default rel

section .text

    global image_load
    global image_draw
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

    call IMG_LoadTexture wrt ..plt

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