default rel

section .rodata

section .text

    global text_init
    global text_load_font
    global text_create_texture
    global text_create_texture_wrapped
    global text_create_texture_outlined
    global text_create_texture_outline2
    global text_create_texture_outlines
    global text_draw_texture
    global text_destroy_font
    global text_destroy_texture
    global text_quit

    extern TTF_Init
    extern TTF_OpenFont
    extern TTF_RenderText_Blended
    extern TTF_RenderText_Blended_Wrapped
    extern TTF_SetFontOutline
    extern TTF_CloseFont
    extern TTF_Quit

    extern SDL_CreateTextureFromSurface
    extern SDL_CreateSurface
    extern SDL_DestroySurface
    extern SDL_DestroyTexture
    extern SDL_GetTextureSize
    extern SDL_RenderTexture
    extern SDL_BlitSurface
    extern SDL_FillSurfaceRect
    extern SDL_SetSurfaceColorMod


; -----------------------------------------
; text_init
; RAX = 1 success, 0 failure
; -----------------------------------------

text_init:
    push rbp
    mov rbp, rsp

    call TTF_Init wrt ..plt

    leave
    ret


; -----------------------------------------
; text_load_font
; RDI = font path
; ESI = font size
; RAX = TTF_Font pointer
; -----------------------------------------

text_load_font:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .failed
    test esi, esi
    jle .failed

    cvtsi2ss xmm0, esi
    call TTF_OpenFont wrt ..plt

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; text_create_texture
; RDI = renderer
; RSI = font
; RDX = UTF-8 text
; RAX = SDL_Texture pointer
; -----------------------------------------

text_create_texture:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-24], rdx

    test rdi, rdi
    jz .failed
    test rsi, rsi
    jz .failed
    test rdx, rdx
    jz .failed

    ; Metni beyaz renkte render et.
    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, 0xFFFFFFFF

    call TTF_RenderText_Blended wrt ..plt

    test rax, rax
    jz .failed

    mov [rbp-32], rax

    ; Surface -> Texture
    mov rdi, [rbp-8]
    mov rsi, [rbp-32]

    call SDL_CreateTextureFromSurface wrt ..plt

    mov [rbp-40], rax

    ; Geçici surface'i temizle.
    mov rdi, [rbp-32]
    call SDL_DestroySurface wrt ..plt

    mov rax, [rbp-40]

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; text_create_texture_wrapped
; RDI = renderer
; RSI = font
; RDX = UTF-8 text
; ECX = renk (SDL_Color: R, G, B, A)
; R8D = sarma genişliği (0 = sarma yok)
; RAX = SDL_Texture pointer
; -----------------------------------------

text_create_texture_wrapped:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-24], rdx
    mov [rbp-28], r8d

    test rdi, rdi
    jz .failed
    test rsi, rsi
    jz .failed
    test rdx, rdx
    jz .failed

    ; Metni istenen renkte ve genişlikte render et.
    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov r8d, [rbp-28]

    call TTF_RenderText_Blended_Wrapped wrt ..plt

    test rax, rax
    jz .failed

    mov [rbp-40], rax

    ; Surface -> Texture
    mov rdi, [rbp-8]
    mov rsi, [rbp-40]

    call SDL_CreateTextureFromSurface wrt ..plt

    mov [rbp-48], rax

    ; Geçici surface'i temizle.
    mov rdi, [rbp-40]
    call SDL_DestroySurface wrt ..plt

    mov rax, [rbp-48]

    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; text_create_texture_outlined
; RDI = renderer
; RSI = font
; RDX = UTF-8 text
; ECX = renk (SDL_Color: R, G, B, A)
; R8D = sarma genişliği (0 = sarma yok)
; Metni 2px siyah outline ile render eder.
; RAX = SDL_Texture pointer
; -----------------------------------------

text_create_texture_outlined:
    push rbp
    mov rbp, rsp
    sub rsp, 96

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-24], rdx
    mov [rbp-32], ecx
    mov [rbp-36], r8d

    test rdi, rdi
    jz .failed_no_surface
    test rsi, rsi
    jz .failed_no_surface
    test rdx, rdx
    jz .failed_no_surface

    ; 1) 2px outline katmani (siyah, gercek glyph outline).
    mov rdi, [rbp-16]
    mov esi, 2
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, 0xFF000000
    mov r8d, [rbp-36]
    call TTF_RenderText_Blended_Wrapped wrt ..plt

    test rax, rax
    jz .failed_outline_set

    mov [rbp-48], rax

    ; 2) Normal renkli katman.
    mov rdi, [rbp-16]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, [rbp-32]
    mov r8d, [rbp-36]
    call TTF_RenderText_Blended_Wrapped wrt ..plt

    test rax, rax
    jz .failed_after_first

    mov [rbp-56], rax

    ; 3) Renkli katmani outline uzerine (2,2) ile bindir.
    mov dword [rbp-80], 2
    mov dword [rbp-76], 2
    mov dword [rbp-72], 0
    mov dword [rbp-68], 0

    mov rdi, [rbp-56]
    xor esi, esi
    mov rdx, [rbp-48]
    lea rcx, [rbp-80]
    call SDL_BlitSurface wrt ..plt
    test eax, eax
    jz .failed_after_both

    ; 4) Texture olustur.
    mov rdi, [rbp-8]
    mov rsi, [rbp-48]
    call SDL_CreateTextureFromSurface wrt ..plt
    mov [rbp-64], rax

    ; 5) Surface'leri temizle.
    mov rdi, [rbp-56]
    call SDL_DestroySurface wrt ..plt

    mov rdi, [rbp-48]
    call SDL_DestroySurface wrt ..plt

    mov rax, [rbp-64]
    leave
    ret

.failed_after_both:
    mov rdi, [rbp-56]
    call SDL_DestroySurface wrt ..plt

.failed_after_first:
    mov rdi, [rbp-48]
    call SDL_DestroySurface wrt ..plt

    xor eax, eax
    leave
    ret

.failed_outline_set:
    ; Font outline'ini hata halinde de sifirla; sonraki cizimler etkilenmesin.
    mov rdi, [rbp-16]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt

.failed_no_surface:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; text_create_texture_outline2
; RDI = renderer
; RSI = font
; RDX = UTF-8 text
; ECX = dolgu rengi (SDL_Color)
; R8D = outline rengi (SDL_Color)
; DDLC tarzi cift outline: 4px + 2px (2,2) ofsetli.
; RAX = SDL_Texture pointer
; -----------------------------------------

text_create_texture_outline2:
    push rbp
    mov rbp, rsp
    sub rsp, 128

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-24], rdx
    mov [rbp-32], ecx
    mov [rbp-36], r8d

    test rdi, rdi
    jz .failed_no_surface
    test rsi, rsi
    jz .failed_no_surface
    test rdx, rdx
    jz .failed_no_surface

    ; 1) 4px outline katmani.
    mov rdi, [rbp-16]
    mov esi, 4
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, [rbp-36]
    xor r8d, r8d
    call TTF_RenderText_Blended_Wrapped wrt ..plt

    test rax, rax
    jz .failed_outline4

    mov [rbp-48], rax

    ; 2) 2px outline katmani.
    mov rdi, [rbp-16]
    mov esi, 2
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, [rbp-36]
    xor r8d, r8d
    call TTF_RenderText_Blended_Wrapped wrt ..plt

    test rax, rax
    jz .failed_outline2

    mov [rbp-56], rax

    ; 3) Dolgu katmani.
    mov rdi, [rbp-16]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, [rbp-32]
    xor r8d, r8d
    call TTF_RenderText_Blended_Wrapped wrt ..plt

    test rax, rax
    jz .failed_fill

    mov [rbp-64], rax

    ; 4) 2px katmani (2,2) ile 4px katmanina bindir.
    mov dword [rbp-96], 2
    mov dword [rbp-92], 2
    mov dword [rbp-88], 0
    mov dword [rbp-84], 0

    mov rdi, [rbp-56]
    xor esi, esi
    mov rdx, [rbp-48]
    lea rcx, [rbp-96]
    call SDL_BlitSurface wrt ..plt
    test eax, eax
    jz .failed_three

    ; 5) Dolgu katmanini (4,4) ile bindir.
    mov dword [rbp-96], 4
    mov dword [rbp-92], 4

    mov rdi, [rbp-64]
    xor esi, esi
    mov rdx, [rbp-48]
    lea rcx, [rbp-96]
    call SDL_BlitSurface wrt ..plt
    test eax, eax
    jz .failed_three

    ; 6) Texture olustur.
    mov rdi, [rbp-8]
    mov rsi, [rbp-48]
    call SDL_CreateTextureFromSurface wrt ..plt
    mov [rbp-72], rax

    ; 7) Surface'leri temizle.
    mov rdi, [rbp-64]
    call SDL_DestroySurface wrt ..plt

    mov rdi, [rbp-56]
    call SDL_DestroySurface wrt ..plt

    mov rdi, [rbp-48]
    call SDL_DestroySurface wrt ..plt

    mov rax, [rbp-72]
    leave
    ret

.failed_three:
    mov rdi, [rbp-64]
    call SDL_DestroySurface wrt ..plt

.failed_fill:
    mov rdi, [rbp-56]
    call SDL_DestroySurface wrt ..plt

.failed_after_4px:
    mov rdi, [rbp-48]
    call SDL_DestroySurface wrt ..plt

    xor eax, eax
    leave
    ret

.failed_outline2:
    ; 2px outline aktifken hata olustu; sifirla ve 4px yuzeyi temizle.
    mov rdi, [rbp-16]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt
    jmp .failed_after_4px

.failed_outline4:
    mov rdi, [rbp-16]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt

.failed_no_surface:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; text_create_texture_outlines
; Ren'Py'nin katmanli outline davranisi.
; RDI = renderer
; RSI = font
; RDX = UTF-8 text
; ECX = dolgu rengi (SDL_Color)
; R8D = sarma genisligi (0 = sarma yok)
; R9  = outline listesi; her girdi:
;       dd size, dd color, dd xoff, dd yoff
;       size < 0 ise liste sonu.
; RAX = SDL_Texture pointer
; -----------------------------------------

text_create_texture_outlines:
    push rbp
    mov rbp, rsp
    sub rsp, 160

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-24], rdx
    mov [rbp-28], ecx
    mov [rbp-32], r8d
    mov [rbp-40], r9
    mov qword [rbp-48], 0             ; tuval
    mov qword [rbp-56], 0             ; dolgu yuzeyi
    mov qword [rbp-64], 0             ; texture

    test rdi, rdi
    jz .failed_nofont
    test rsi, rsi
    jz .failed_nofont
    test rdx, rdx
    jz .failed_nofont

    ; En buyuk outline boyutu.
    mov dword [rbp-72], 0
    mov rax, [rbp-40]
    test rax, rax
    jz .max_done
.max_loop:
    mov ecx, [rax]
    cmp ecx, 0
    jl .max_done
    cmp ecx, [rbp-72]
    jle .max_next
    mov [rbp-72], ecx
.max_next:
    add rax, 16
    jmp .max_loop
.max_done:

    ; Dolgu katmani (outline 0).
    mov rdi, [rbp-16]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt
    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, [rbp-28]
    mov r8d, [rbp-32]
    call TTF_RenderText_Blended_Wrapped wrt ..plt
    test rax, rax
    jz .failed
    mov [rbp-56], rax

    ; Tuval: dolgu boyutu + 2*max.
    mov ecx, [rbp-72]
    mov eax, [rax+8]                  ; w
    add eax, ecx
    add eax, ecx
    mov [rbp-76], eax
    mov rax, [rbp-56]
    mov eax, [rax+12]                 ; h
    add eax, ecx
    add eax, ecx
    mov [rbp-80], eax

    mov edi, [rbp-76]
    mov esi, [rbp-80]
    mov rax, [rbp-56]
    mov edx, [rax+4]                  ; format
    call SDL_CreateSurface wrt ..plt
    test rax, rax
    jz .failed
    mov [rbp-48], rax

    ; Outline katmanlari, liste sirasiyla.
    mov rax, [rbp-40]
    mov [rbp-88], rax
.entry_loop:
    mov rax, [rbp-88]
    mov ecx, [rax]
    cmp ecx, 0
    jl .entries_done

    mov rdi, [rbp-16]
    mov esi, ecx
    call TTF_SetFontOutline wrt ..plt

    mov rax, [rbp-88]
    mov rdi, [rbp-16]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, [rax+4]
    mov r8d, [rbp-32]
    call TTF_RenderText_Blended_Wrapped wrt ..plt
    test rax, rax
    jz .failed
    mov [rbp-96], rax

    ; Konum: (max - size + xoff, max - size + yoff)
    mov rcx, [rbp-88]
    mov eax, [rbp-72]
    sub eax, [rcx]
    add eax, [rcx+8]
    mov [rbp-128], eax
    mov eax, [rbp-72]
    sub eax, [rcx]
    add eax, [rcx+12]
    mov [rbp-124], eax
    mov dword [rbp-120], 0
    mov dword [rbp-116], 0

    mov rdi, [rbp-96]
    xor esi, esi
    mov rdx, [rbp-48]
    lea rcx, [rbp-128]
    call SDL_BlitSurface wrt ..plt
    mov [rbp-100], eax

    mov rdi, [rbp-96]
    call SDL_DestroySurface wrt ..plt

    cmp dword [rbp-100], 0
    je .failed

    add qword [rbp-88], 16
    jmp .entry_loop
.entries_done:

    ; Dolgu en son, (max, max) konumuna.
    mov eax, [rbp-72]
    mov [rbp-128], eax
    mov [rbp-124], eax
    mov dword [rbp-120], 0
    mov dword [rbp-116], 0

    mov rdi, [rbp-56]
    xor esi, esi
    mov rdx, [rbp-48]
    lea rcx, [rbp-128]
    call SDL_BlitSurface wrt ..plt
    test al, al
    jz .failed

    mov rdi, [rbp-8]
    mov rsi, [rbp-48]
    call SDL_CreateTextureFromSurface wrt ..plt
    mov [rbp-64], rax

.failed:
    ; Font outline'ini her durumda sifirla.
    mov rdi, [rbp-16]
    test rdi, rdi
    jz .no_reset
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt
.no_reset:

    mov rdi, [rbp-48]
    test rdi, rdi
    jz .no_canvas
    call SDL_DestroySurface wrt ..plt
.no_canvas:
    mov rdi, [rbp-56]
    test rdi, rdi
    jz .no_fill
    call SDL_DestroySurface wrt ..plt
.no_fill:
    mov rax, [rbp-64]
    leave
    ret

.failed_nofont:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; text_draw_texture
; RDI = renderer
; RSI = texture
; EDX = X
; ECX = Y
; EAX = 1 success, 0 failure
; -----------------------------------------

text_draw_texture:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    test rdi, rdi
    jz .failed
    test rsi, rsi
    jz .failed

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-20], edx
    mov [rbp-24], ecx

    ; Texture boyutlarını öğren.
    mov rdi, [rbp-16]
    lea rsi, [rbp-28]
    lea rdx, [rbp-32]

    call SDL_GetTextureSize wrt ..plt

    test eax, eax
    jz .failed

    ; SDL_FRect: x, y, w, h
    cvtsi2ss xmm0, dword [rbp-20]
    movss [rbp-48], xmm0

    cvtsi2ss xmm0, dword [rbp-24]
    movss [rbp-44], xmm0

    movss xmm0, [rbp-28]
    movss [rbp-40], xmm0

    movss xmm0, [rbp-32]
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
; text_destroy_font
; RDI = TTF_Font pointer
; -----------------------------------------

text_destroy_font:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .done

    call TTF_CloseFont wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; text_destroy_texture
; RDI = SDL_Texture pointer
; -----------------------------------------

text_destroy_texture:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .done

    call SDL_DestroyTexture wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; text_quit
; -----------------------------------------

text_quit:
    push rbp
    mov rbp, rsp

    call TTF_Quit wrt ..plt

    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits