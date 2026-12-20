default rel

; Siir mini-oyunu (orijinal script-poemgame.rpy, playthrough 0 karsiligi).
;
; Ekran (1280x720):
;   arka plan : defter (bg notebook)
;   sticker   : sayori xcenter 100, natsuki 220, yuri 340; yalign 0.9
;   kelimeler : 2 sutun (x 440 / 680) x 5 satir (y 160 + i*56), Halogen 30
;   ilerleme  : "N/20" @ (810, 80), siyah
;
; Akis: 20 kelime secilir. Her kelimenin sayori/natsuki/yuri puanlari vardir.
; Sonunda en yuksek toplam kazanir; s/n/y itibar puani esiklerle (-1/0/+1)
; belirlenir (POEM_DISLIKE_THRESHOLD 29, POEM_LIKE_THRESHOLD 45).

%define PW_SLOTS   10
%define PW_TARGET  20

%define GRID_X0    440
%define GRID_X1    680
%define GRID_Y0    160
%define GRID_DY    56
%define PROGRESS_X 810
%define PROGRESS_Y 80

%define ST_S 0
%define ST_N 1
%define ST_Y 2

section .rodata
    pw_bg_path   db "assets/images/bg/notebook.png", 0
    pw_font_path db "assets/fonts/Halogen.ttf", 0
    pw_s1_path   db "assets/images/gui/poemgame/s_sticker_1.png", 0
    pw_s2_path   db "assets/images/gui/poemgame/s_sticker_2.png", 0
    pw_n1_path   db "assets/images/gui/poemgame/n_sticker_1.png", 0
    pw_n2_path   db "assets/images/gui/poemgame/n_sticker_2.png", 0
    pw_y1_path   db "assets/images/gui/poemgame/y_sticker_1.png", 0
    pw_y2_path   db "assets/images/gui/poemgame/y_sticker_2.png", 0

    pw_sticker1_paths dq pw_s1_path, pw_n1_path, pw_y1_path
    pw_sticker2_paths dq pw_s2_path, pw_n2_path, pw_y2_path
    pw_x_centers     dd 100.0, 220.0, 340.0

    f_pw_720    dd 720.0
    f_pw_09     dd 0.9
    f_pw_half   dd 0.5
    f_pw_one    dd 1.0
    f_pw_180    dd 180.0
    f_pw_80     dd 80.0
    f_pw_neg80  dd -80.0
    f_pw_255    dd 255.0
    f_pw_1275   dd 127.5

    pw_col_black equ 0xFF000000
    pw_col_hover equ 0xFFFFFCFE

    ; poemwords.txt'den uretilen kelime tablosu.
    %include "src/data/poemwords.inc"

section .bss
    pw_renderer       resq 1
    pw_bg             resq 1
    pw_font           resq 1

    pw_sticker1       resq 3
    pw_sticker2       resq 3
    pw_sticker_w      resd 3
    pw_sticker_h      resd 3
    pw_sticker_x      resd 3
    pw_sticker_y      resd 3
    pw_hop_start      resq 3

    pw_slot_word      resd PW_SLOTS
    pw_slot_tex       resq PW_SLOTS
    pw_remaining      resd POEM_WORD_COUNT
    pw_remaining_n    resd 1

    pw_hover_tex      resq 1
    pw_hover_slot     resd 1
    pw_progress_tex   resq 1
    pw_progress_shown resd 1
    pw_progress_buf   resb 8

    pw_progress       resd 1
    pw_s_total        resd 1
    pw_n_total        resd 1
    pw_y_total        resd 1
    pw_phase          resd 1
    pw_done_ms        resq 1
    pw_rng            resq 1
    pw_initialized    resd 1

    ; game.asm'in okudugu sonuclar.
    poem_winner       resd 1
    poem_s_appeal     resd 1
    poem_n_appeal     resd 1
    poem_y_appeal     resd 1

section .text
    global poem_init
    global poem_render
    global poem_handle_event
    global poem_destroy
    global poem_winner
    global poem_s_appeal
    global poem_n_appeal
    global poem_y_appeal

    extern image_load
    extern image_draw
    extern image_draw_f
    extern image_destroy
    extern text_load_font
    extern text_create_texture_wrapped
    extern text_create_texture_outline2
    extern text_draw_texture
    extern text_destroy_texture
    extern text_destroy_font

    extern SDL_GetTicks
    extern SDL_GetTextureSize


; =========================================
; poem_rand
; RAX = xorshift64 rastgele deger
; =========================================

poem_rand:
    mov rax, [rel pw_rng]
    mov rcx, rax
    shl rcx, 13
    xor rax, rcx
    mov rcx, rax
    shr rcx, 7
    xor rax, rcx
    mov rcx, rax
    shl rcx, 17
    xor rax, rcx
    mov [rel pw_rng], rax
    ret


; =========================================
; poem_take_word
; Havuzdan rastgele kelime ceker (tekrarsiz).
; EAX = kelime indexi (-1 = havuz bos)
; =========================================

poem_take_word:
    mov ecx, [rel pw_remaining_n]
    test ecx, ecx
    jle .empty

    call poem_rand
    mov ecx, [rel pw_remaining_n]
    xor edx, edx
    div rcx                          ; edx = rastgele index
    lea r11, [rel pw_remaining]
    mov eax, [r11 + rdx*4]
    dec dword [rel pw_remaining_n]
    mov ecx, [rel pw_remaining_n]
    lea r11, [rel pw_remaining]
    mov r8d, [r11 + rcx*4]
    lea r11, [rel pw_remaining]
    mov [r11 + rdx*4], r8d
    ret
.empty:
    mov eax, -1
    ret


; =========================================
; poem_word_texture
; EDI = kelime indexi, ESI = hover (0/1)
; RAX = texture
; =========================================

poem_word_texture:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-8], esi

    mov eax, edi
    shl eax, 5
    lea rcx, [rel poem_word_table]
    add rcx, rax
    mov rdx, [rcx]                    ; kelime

    mov rdi, [rel pw_renderer]
    mov rsi, [rel pw_font]
    cmp dword [rbp-8], 0
    jne .hover

    mov ecx, pw_col_black
    xor r8d, r8d                     ; sarma yok
    call text_create_texture_wrapped
    jmp .done

.hover:
    mov ecx, pw_col_black
    mov r8d, pw_col_hover
    call text_create_texture_outline2

.done:
    leave
    ret


; =========================================
; poem_start_hop
; EDI = sticker index
; =========================================

poem_start_hop:
    push rbp
    mov rbp, rsp

    call SDL_GetTicks
    mov ecx, edi
    lea r11, [rel pw_hop_start]
    mov [r11 + rcx*8], rax

    leave
    ret


; =========================================
; poem_sticker_yoff
; EDI = sticker, RSI = simdiki zaman
; XMM0 = y offset (cift hop)
; =========================================

poem_sticker_yoff:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    xorps xmm0, xmm0
    mov ecx, edi
    lea r11, [rel pw_hop_start]
    mov rcx, [r11 + rcx*8]
    test rcx, rcx
    jz .none

    mov rax, rsi
    sub rax, rcx
    cmp rax, 720                     ; 4 x 180 ms
    jae .none

    xor edx, edx
    mov ecx, 180
    div rcx                          ; eax = faz, edx = faz icinde
    cvtsi2ss xmm1, edx
    divss xmm1, [rel f_pw_180]

    test eax, 1
    jnz .down

    ; yukari: -80 * t^2 (easein_quad)
    mulss xmm1, xmm1
    mulss xmm1, [rel f_pw_neg80]
    movss xmm0, xmm1
    jmp .none

.down:
    ; asagi: -80 * (1-t)^2 (easeout_quad)
    movss xmm2, [rel f_pw_one]
    subss xmm2, xmm1
    mulss xmm2, xmm2
    mulss xmm2, [rel f_pw_neg80]
    movss xmm0, xmm2

.none:
    leave
    ret


; =========================================
; poem_setup_sticker
; EDI = sticker index, RSI = texture
; =========================================

poem_setup_sticker:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-16], rsi

    mov rdi, rsi
    lea rsi, [rbp-24]                 ; w
    lea rdx, [rbp-20]                 ; h
    call SDL_GetTextureSize

    mov ecx, [rbp-4]
    movss xmm0, [rbp-24]
    lea r11, [rel pw_sticker_w]
    movss [r11 + rcx*4], xmm0
    movss xmm0, [rbp-20]
    lea r11, [rel pw_sticker_h]
    movss [r11 + rcx*4], xmm0

    ; x = xcenter - w/2
    lea rax, [rel pw_x_centers]
    movss xmm0, [rax + rcx*4]
    movss xmm1, [rbp-24]
    mulss xmm1, [rel f_pw_half]
    subss xmm0, xmm1
    lea r11, [rel pw_sticker_x]
    movss [r11 + rcx*4], xmm0

    ; y = 0.9 * (720 - h)
    movss xmm0, [rel f_pw_720]
    subss xmm0, [rbp-20]
    mulss xmm0, [rel f_pw_09]
    lea r11, [rel pw_sticker_y]
    movss [r11 + rcx*4], xmm0

    leave
    ret


; =========================================
; poem_init
; RDI = renderer -> EAX 1 basarili
; =========================================

poem_init:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rel pw_renderer], rdi

    ; Arka plan.
    mov rdi, [rel pw_renderer]
    lea rsi, [rel pw_bg_path]
    call image_load
    test rax, rax
    jz .fail
    mov [rel pw_bg], rax

    ; Font.
    lea rdi, [rel pw_font_path]
    mov esi, 30
    call text_load_font
    test rax, rax
    jz .fail
    mov [rel pw_font], rax

    ; Sticker'lar.
    xor eax, eax
.sticker_loop:
    cmp eax, 3
    jae .stickers_done
    mov [rbp-4], eax

    mov rdi, [rel pw_renderer]
    lea rcx, [rel pw_sticker1_paths]
    mov rsi, [rcx + rax*8]
    call image_load
    test rax, rax
    jz .fail
    mov ecx, [rbp-4]
    lea r11, [rel pw_sticker1]
    mov [r11 + rcx*8], rax
    mov edi, ecx
    mov rsi, rax
    call poem_setup_sticker

    mov rdi, [rel pw_renderer]
    mov eax, [rbp-4]
    lea rcx, [rel pw_sticker2_paths]
    mov rsi, [rcx + rax*8]
    call image_load
    test rax, rax
    jz .fail
    mov ecx, [rbp-4]
    lea r11, [rel pw_sticker2]
    mov [r11 + rcx*8], rax

    mov eax, [rbp-4]
    inc eax
    jmp .sticker_loop
.stickers_done:

    ; Kelime havuzu.
    mov dword [rel pw_remaining_n], POEM_WORD_COUNT
    xor eax, eax
.pool_loop:
    lea r11, [rel pw_remaining]
    mov [r11 + rax*4], eax
    inc eax
    cmp eax, POEM_WORD_COUNT
    jb .pool_loop

    ; RNG tohumu.
    call SDL_GetTicks
    mov rcx, 0x9E3779B97F4A7C15
    xor rax, rcx
    jnz .seed_ok
    mov eax, 12345
.seed_ok:
    mov [rel pw_rng], rax

    mov dword [rel pw_progress], 1
    mov dword [rel pw_progress_shown], -1
    mov qword [rel pw_progress_tex], 0
    mov dword [rel pw_s_total], 0
    mov dword [rel pw_n_total], 0
    mov dword [rel pw_y_total], 0
    mov dword [rel pw_phase], 0
    mov dword [rel pw_hover_slot], -1
    mov qword [rel pw_hover_tex], 0
    mov dword [rel poem_winner], 0
    mov dword [rel poem_s_appeal], 0
    mov dword [rel poem_n_appeal], 0
    mov dword [rel poem_y_appeal], 0
    mov qword [rel pw_hop_start], 0
    mov qword [rel pw_hop_start+8], 0
    mov qword [rel pw_hop_start+16], 0

    ; Ilk 10 kelime.
    mov dword [rbp-4], 0
.fill_loop:
    cmp dword [rbp-4], PW_SLOTS
    jae .filled
    call poem_take_word
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_word]
    mov [r11 + rcx*4], eax
    mov edi, eax
    xor esi, esi
    call poem_word_texture
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov [r11 + rcx*8], rax
    inc dword [rbp-4]
    jmp .fill_loop
.filled:
    mov dword [rel pw_initialized], 1
    mov eax, 1
    leave
    ret

.fail:
    call poem_destroy
    xor eax, eax
    leave
    ret


; =========================================
; poem_destroy
; =========================================

poem_destroy:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    xor eax, eax
.tex_loop:
    cmp eax, PW_SLOTS
    jae .stickers
    mov [rbp-4], eax
    lea r11, [rel pw_slot_tex]
    mov rcx, [r11 + rax*8]
    test rcx, rcx
    jz .next
    mov rdi, rcx
    call text_destroy_texture
    mov eax, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov qword [r11 + rax*8], 0
.next:
    mov eax, [rbp-4]
    inc eax
    jmp .tex_loop

.stickers:
    xor eax, eax
.sticker_loop:
    cmp eax, 3
    jae .misc
    mov [rbp-4], eax
    lea r11, [rel pw_sticker1]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .n1
    call image_destroy
    mov eax, [rbp-4]
    lea r11, [rel pw_sticker1]
    mov qword [r11 + rax*8], 0
.n1:
    lea r11, [rel pw_sticker2]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .n2
    call image_destroy
    mov eax, [rbp-4]
    lea r11, [rel pw_sticker2]
    mov qword [r11 + rax*8], 0
.n2:
    mov eax, [rbp-4]
    inc eax
    jmp .sticker_loop

.misc:
    mov rdi, [rel pw_bg]
    test rdi, rdi
    jz .no_bg
    call image_destroy
    mov qword [rel pw_bg], 0
.no_bg:
    mov rdi, [rel pw_font]
    test rdi, rdi
    jz .no_font
    call text_destroy_font
    mov qword [rel pw_font], 0
.no_font:
    mov rdi, [rel pw_hover_tex]
    test rdi, rdi
    jz .no_hover
    call text_destroy_texture
    mov qword [rel pw_hover_tex], 0
.no_hover:
    mov rdi, [rel pw_progress_tex]
    test rdi, rdi
    jz .no_prog
    call text_destroy_texture
    mov qword [rel pw_progress_tex], 0
.no_prog:
    mov dword [rel pw_initialized], 0
    mov dword [rel pw_hover_slot], -1

    leave
    ret


; =========================================
; poem_update_progress
; Ilerleme yazisini (N/20) gunceller.
; =========================================

poem_update_progress:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov eax, [rel pw_progress]
    cmp eax, PW_TARGET
    jle .clamped
    mov eax, PW_TARGET
.clamped:
    cmp eax, [rel pw_progress_shown]
    je .done
    mov [rel pw_progress_shown], eax

    ; Eski texture'i sil.
    mov rdi, [rel pw_progress_tex]
    test rdi, rdi
    jz .no_old
    call text_destroy_texture
    mov qword [rel pw_progress_tex], 0
.no_old:

    ; "N/20" bicimle.
    lea rdi, [rel pw_progress_buf]
    cmp eax, 10
    jl .one_digit
    xor edx, edx
    mov ecx, 10
    div ecx
    add al, '0'
    mov [rdi], al
    add dl, '0'
    mov [rdi+1], dl
    mov byte [rdi+2], '/'
    mov byte [rdi+3], '2'
    mov byte [rdi+4], '0'
    mov byte [rdi+5], 0
    jmp .make
.one_digit:
    add al, '0'
    mov [rdi], al
    mov byte [rdi+1], '/'
    mov byte [rdi+2], '2'
    mov byte [rdi+3], '0'
    mov byte [rdi+4], 0

.make:
    mov rdi, [rel pw_renderer]
    mov rsi, [rel pw_font]
    lea rdx, [rel pw_progress_buf]
    mov ecx, pw_col_black
    xor r8d, r8d
    call text_create_texture_wrapped
    mov [rel pw_progress_tex], rax

.done:
    leave
    ret


; =========================================
; poem_render
; RDI = renderer
; =========================================

poem_render:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi

    call poem_update_progress

    ; Arka plan.
    mov rdi, [rbp-8]
    mov rsi, [rel pw_bg]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    ; Sticker'lar.
    call SDL_GetTicks
    mov [rbp-16], rax
    mov dword [rbp-20], 0
.sticker_loop:
    cmp dword [rbp-20], 3
    jae .words

    mov edi, [rbp-20]
    mov rsi, [rbp-16]
    call poem_sticker_yoff
    movss [rbp-24], xmm0            ; y offset

    ; Hop sirasinda 2. kare kullanilir.
    mov ecx, [rbp-20]
    lea r11, [rel pw_sticker1]
    mov rsi, [r11 + rcx*8]
    lea r11, [rel pw_sticker_y]
    movss xmm1, [r11 + rcx*4]
    addss xmm1, [rbp-24]
    lea r11, [rel pw_sticker_y]
    comiss xmm1, [r11 + rcx*4]
    je .use1
    lea r11, [rel pw_sticker2]
    mov rsi, [r11 + rcx*8]
.use1:

    mov rdi, [rbp-8]
    lea r11, [rel pw_sticker_x]
    movss xmm0, [r11 + rcx*4]
    lea r11, [rel pw_sticker_w]
    movss xmm2, [r11 + rcx*4]
    lea r11, [rel pw_sticker_h]
    movss xmm3, [r11 + rcx*4]
    call image_draw_f

    inc dword [rbp-20]
    jmp .sticker_loop

.words:
    mov dword [rbp-20], 0
.word_loop:
    cmp dword [rbp-20], PW_SLOTS
    jae .progress

    mov ecx, [rbp-20]
    lea r11, [rel pw_slot_tex]
    mov rsi, [r11 + rcx*8]
    test rsi, rsi
    jz .next_word

    ; x = sutuna gore, y = satira gore.
    mov eax, ecx
    xor edx, edx
    mov r8d, 5
    div r8d                          ; eax = sutun, edx = satir
    mov r9d, GRID_X0
    test eax, eax
    jz .x_ok
    mov r9d, GRID_X1
.x_ok:
    imul edx, edx, GRID_DY
    add edx, GRID_Y0                 ; y

    ; hover ise outline texture'i ve -3 x ofseti.
    cmp ecx, [rel pw_hover_slot]
    jne .draw_word
    mov rsi, [rel pw_hover_tex]
    sub r9d, 3
.draw_word:
    mov rdi, [rbp-8]
    mov ecx, edx
    mov edx, r9d
    call text_draw_texture

.next_word:
    inc dword [rbp-20]
    jmp .word_loop

.progress:
    mov rdi, [rbp-8]
    mov rsi, [rel pw_progress_tex]
    mov edx, PROGRESS_X
    mov ecx, PROGRESS_Y
    call text_draw_texture

    leave
    ret


; =========================================
; poem_hover_update
; EDI = fare x, ESI = fare y
; =========================================

poem_hover_update:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-4], edi
    mov [rbp-8], esi
    mov dword [rbp-12], -1           ; bulunan slot

    mov dword [rbp-16], 0
.scan:
    cmp dword [rbp-16], PW_SLOTS
    jae .scan_done

    mov ecx, [rbp-16]
    lea r11, [rel pw_slot_tex]
    mov rdi, [r11 + rcx*8]
    test rdi, rdi
    jz .next

    lea rsi, [rbp-24]                ; w
    lea rdx, [rbp-20]                ; h
    call SDL_GetTextureSize

    ; x0 = 440 / 680
    mov ecx, [rbp-16]
    mov eax, GRID_X0
    cmp ecx, 5
    jl .x0_ok
    mov eax, GRID_X1
.x0_ok:
    sub eax, 3
    cmp [rbp-4], eax
    jl .next
    mov edx, [rbp-24]
    add eax, edx
    add eax, 3
    cmp [rbp-4], eax
    jg .next

    ; y0 = 160 + (slot % 5) * 56
    mov eax, ecx
    xor edx, edx
    mov r8d, 5
    div r8d
    imul edx, edx, GRID_DY
    add edx, GRID_Y0
    cmp [rbp-8], edx
    jl .next
    mov eax, [rbp-20]
    add eax, edx
    cmp [rbp-8], eax
    jg .next

    mov eax, [rbp-16]
    mov [rbp-12], eax

.next:
    inc dword [rbp-16]
    jmp .scan
.scan_done:

    mov eax, [rbp-12]
    cmp eax, [rel pw_hover_slot]
    je .done

    ; Eski hover texture'i.
    mov rdi, [rel pw_hover_tex]
    test rdi, rdi
    jz .no_old
    call text_destroy_texture
    mov qword [rel pw_hover_tex], 0
.no_old:
    mov eax, [rbp-12]
    mov [rel pw_hover_slot], eax
    cmp eax, -1
    je .done

    lea r11, [rel pw_slot_word]
    mov ecx, [r11 + rax*4]
    mov edi, ecx
    mov esi, 1
    call poem_word_texture
    mov [rel pw_hover_tex], rax

.done:
    leave
    ret


; =========================================
; poem_finish
; Kazanani ve itibar puanlarini hesaplar.
; =========================================

poem_finish:
    push rbp
    mov rbp, rsp

    call SDL_GetTicks
    mov [rel pw_done_ms], rax

    ; Kazanan: esitlikte yuri > natsuki > sayori.
    mov eax, [rel pw_y_total]
    cmp eax, [rel pw_n_total]
    jl .not_y
    cmp eax, [rel pw_s_total]
    jl .not_y
    mov dword [rel poem_winner], 3
    jmp .appeals
.not_y:
    mov eax, [rel pw_n_total]
    cmp eax, [rel pw_s_total]
    jl .sayori
    mov dword [rel poem_winner], 2
    jmp .appeals
.sayori:
    mov dword [rel poem_winner], 1

.appeals:
    ; Esikler: < 29 -> -1, > 45 -> +1, arasi 0.
    mov eax, [rel pw_s_total]
    cmp eax, 29
    jge .s_high
    mov dword [rel poem_s_appeal], -1
    jmp .n_app
.s_high:
    cmp eax, 45
    jle .n_app
    mov dword [rel poem_s_appeal], 1
.n_app:
    mov eax, [rel pw_n_total]
    cmp eax, 29
    jge .n_high
    mov dword [rel poem_n_appeal], -1
    jmp .y_app
.n_high:
    cmp eax, 45
    jle .y_app
    mov dword [rel poem_n_appeal], 1
.y_app:
    mov eax, [rel pw_y_total]
    cmp eax, 29
    jge .y_high
    mov dword [rel poem_y_appeal], -1
    jmp .winner_app
.y_high:
    cmp eax, 45
    jle .winner_app
    mov dword [rel poem_y_appeal], 1

.winner_app:
    ; Kazananin itibari her zaman +1.
    mov eax, [rel poem_winner]
    cmp eax, 1
    jne .w2
    mov dword [rel poem_s_appeal], 1
.w2:
    cmp eax, 2
    jne .w3
    mov dword [rel poem_n_appeal], 1
.w3:
    cmp eax, 3
    jne .phase
    mov dword [rel poem_y_appeal], 1

.phase:
    mov dword [rel pw_phase], 1
    leave
    ret


; =========================================
; poem_select
; EDI = slot
; =========================================

poem_select:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov eax, edi
    lea r11, [rel pw_slot_word]
    mov ecx, [r11 + rax*4]
    mov [rbp-8], ecx

    mov eax, ecx
    shl eax, 5
    lea rdx, [rel poem_word_table]
    add rdx, rax
    mov [rbp-16], rdx

    ; Puanlar ve sticker tepkileri.
    mov eax, [rdx+8]
    add [rel pw_s_total], eax
    cmp eax, 3
    jl .n
    mov edi, ST_S
    call poem_start_hop
.n:
    mov rdx, [rbp-16]
    mov eax, [rdx+12]
    add [rel pw_n_total], eax
    cmp eax, 3
    jl .y
    mov edi, ST_N
    call poem_start_hop
.y:
    mov rdx, [rbp-16]
    mov eax, [rdx+16]
    add [rel pw_y_total], eax
    cmp eax, 3
    jl .after
    mov edi, ST_Y
    call poem_start_hop
.after:
    ; Eski kelime texture'i.
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov rdi, [r11 + rcx*8]
    call text_destroy_texture
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov qword [r11 + rcx*8], 0

    ; Yeni kelime.
    call poem_take_word
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_word]
    mov [r11 + rcx*4], eax
    mov edi, eax
    xor esi, esi
    call poem_word_texture
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov [r11 + rcx*8], rax

    ; Hover'i sifirla (kelime degisti).
    mov rdi, [rel pw_hover_tex]
    test rdi, rdi
    jz .no_hover
    call text_destroy_texture
    mov qword [rel pw_hover_tex], 0
.no_hover:
    mov dword [rel pw_hover_slot], -1

    inc dword [rel pw_progress]
    cmp dword [rel pw_progress], PW_TARGET + 1
    jl .done
    call poem_finish

.done:
    leave
    ret


; =========================================
; poem_handle_event
; RDI = SDL_Event* -> EAX 1 = siir bitti
; =========================================

poem_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], rdi

    ; Bittiyse 1 sn sonra geri don.
    cmp dword [rel pw_phase], 0
    je .events
    call SDL_GetTicks
    mov rcx, [rel pw_done_ms]
    add rcx, 1000
    cmp rax, rcx
    jb .no
    mov eax, 1
    leave
    ret

.events:
    mov rax, [rbp-8]
    mov eax, [rax]
    cmp eax, 0x400                  ; SDL_EVENT_MOUSE_MOTION
    je .motion
    cmp eax, 0x401                  ; SDL_EVENT_MOUSE_BUTTON_DOWN
    je .click
    jmp .no

.motion:
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call poem_hover_update
    jmp .no

.click:
    mov rax, [rbp-8]
    cmp byte [rax+24], 1           ; sol tus
    jne .no
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call poem_hover_update
    mov edi, [rel pw_hover_slot]
    cmp edi, -1
    je .no
    call poem_select

.no:
    xor eax, eax
    leave
    ret
