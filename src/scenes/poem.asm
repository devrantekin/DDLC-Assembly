default rel

; Siir mini-oyunu (orijinal script-poemgame.rpy, playthrough 0).
;
; Ekran (1280x720):
;   arka plan : defter (bg notebook)
;   sticker   : sayori xcenter 100, natsuki 220, yuri 340; yalign 0.9
;   kelimeler : 2 sutun (x 440 / 680) x 5 satir (y 160 + i*56), Halogen 30
;   ilerleme  : "N/20" @ (810, 80 merkez), siyah
;
; Akis (orijinal sira):
;   1) muzik 2sn fade, defter sahnesi + hizli menu + sticker'lar,
;      dissolve_scene_full (1sn karart, 1sn bekle, 1sn ac),
;   2) t4 muzigi, giris onay penceresi,
;   3) 20 kelime secimi (her tikta 10 kelime yeniden dagitilir),
;   4) 1sn karart + 1sn bekle, ch1'e donus.

%define PW_SLOTS   10
%define PW_TARGET  20

%define GRID_X0    440
%define GRID_X1    680
%define GRID_Y0    160
%define GRID_DY    56
%define WORD_BTN_H 36
%define WORD_PAD   4
%define PROGRESS_X 810

%define PW_PHASE_TRANS  0
%define PW_PHASE_DIALOG 1
%define PW_PHASE_PLAY   2
%define PW_PHASE_FADE   3
%define PW_PHASE_DONE   4

%define ST_S 0
%define ST_N 1
%define ST_Y 2

%define ST_CYCLE_PAUSE 0
%define ST_CYCLE_MOVE  1

section .rodata
    pw_bg_path   db "assets/images/bg/notebook.png", 0
    pw_font_path db "assets/fonts/Halogen.ttf", 0
    pw_music4    db "assets/bgm/4.wav", 0
    pw_s1_path   db "assets/images/gui/poemgame/s_sticker_1.png", 0
    pw_s2_path   db "assets/images/gui/poemgame/s_sticker_2.png", 0
    pw_n1_path   db "assets/images/gui/poemgame/n_sticker_1.png", 0
    pw_n2_path   db "assets/images/gui/poemgame/n_sticker_2.png", 0
    pw_y1_path   db "assets/images/gui/poemgame/y_sticker_1.png", 0
    pw_y2_path   db "assets/images/gui/poemgame/y_sticker_2.png", 0

    pw_sticker1_paths dq pw_s1_path, pw_n1_path, pw_y1_path
    pw_sticker2_paths dq pw_s2_path, pw_n2_path, pw_y2_path
    pw_x_centers     dd 100.0, 220.0, 340.0

    ; script-poemgame.rpy: call screen dialog(...)
    pw_dialog_msg db "It's time to write a poem!", 10, 10,
                  db "Pick words you think your favorite club member", 10,
                  db "will like. Something good might happen with", 10,
                  db "whoever likes your poem the most!", 0

    ; poemgame_text hover_outlines.
    pw_hover_outlines:
        dd 3, 0xFFFFFEFE, 0, 0
        dd 2, 0xFFFFCCFF, 0, 0
        dd 1, 0xFFFFAAFF, 0, 0
        dd -1

    f_pw_720    dd 720.0
    f_pw_09     dd 0.9
    f_pw_half   dd 0.5
    f_pw_one    dd 1.0
    f_pw_neg1   dd -1.0
    f_pw_neg80  dd -80.0
    f_pw_80     dd 80.0
    f_pw_15     dd 15.0
    f_pw_5      dd 5.0
    f_pw_96     dd 96.0
    f_pw_160    dd 160.0
    f_pw_180    dd 180.0
    f_pw_1000   dd 1000.0
    f_pw_4000   dd 4000.0
    f_pw_255    dd 255.0
    f_pw_16777216 dd 16777216.0
    f_pw_3      dd 3.0

    pw_col_black equ 0xFF000000

    ; poemwords.txt'den uretilen kelime tablosu.
    %include "src/data/poemwords.inc"

section .bss
    pw_renderer       resq 1
    pw_bg             resq 1
    pw_font           resq 1
    pw_black          resq 1
    pw_old_bg         resq 1

    pw_phase          resd 1
    pw_active         resd 1
    pw_phase_t        resq 1
    pw_done_ms        resq 1
    pw_rng            resq 1
    pw_initialized    resd 1
    pw_draw_alpha     resd 1

    ; Sticker goruntuleri: normal ve yatay aynalanmis.
    pw_st1            resq 3
    pw_st1f           resq 3
    pw_st2            resq 3
    pw_st2f           resq 3
    pw_st1_w          resd 3
    pw_st1_h          resd 3
    pw_st2_w          resd 3
    pw_st2_h          resd 3

    pw_st_pause_t     resq 3
    pw_st_pause_ms    resd 3
    pw_st_move_t      resq 3
    pw_st_last        resq 3
    pw_st_pos         resd 3
    pw_st_offset      resd 3
    pw_st_zoom        resd 3
    pw_st_cycle       resd 3
    pw_hop_t          resq 3
    pw_hop_active     resd 3
    pw_hop_off        resd 3
    pw_hop_zoom       resd 3

    ; Kelime izgarasi.
    pw_slot_word      resd PW_SLOTS
    pw_slot_tex       resq PW_SLOTS
    pw_slot_w         resd PW_SLOTS
    pw_slot_h         resd PW_SLOTS
    pw_remaining      resd POEM_WORD_COUNT
    pw_remaining_n    resd 1

    pw_hover_tex      resq 1
    pw_hover_slot     resd 1

    pw_progress       resd 1
    pw_progress_shown resd 1
    pw_progress_tex   resq 1
    pw_progress_buf   resb 8

    pw_s_total        resd 1
    pw_n_total        resd 1
    pw_y_total        resd 1

    ; Bolum bazli sonuclar (ileri bolumler icin).
    poem_winners      resd 4
    poem_win_appeal   resd 4
    poem_s_appeals    resd 4
    poem_n_appeals    resd 4
    poem_y_appeals    resd 4
    poem_prev_winner  resd 1
    poem_chapter      resd 1

    ; game.asm'in okudugu bu bolumun sonuclari.
    poem_winner       resd 1
    poem_s_appeal     resd 1
    poem_n_appeal     resd 1
    poem_y_appeal     resd 1

section .text
    global poem_init
    global poem_render
    global poem_get_phase
    global poem_is_active
    global poem_handle_event
    global poem_destroy
    global poem_chapter
    global poem_win_appeal
    global poem_winners
    global poem_s_appeals
    global poem_n_appeals
    global poem_y_appeals
    global poem_prev_winner
    global poem_winner
    global poem_s_appeal
    global poem_n_appeal
    global poem_y_appeal

    extern image_load
    extern image_load_flipped
    extern image_draw
    extern image_draw_f
    extern image_destroy
    extern text_load_font
    extern text_create_texture_wrapped
    extern text_create_texture_outlines
    extern text_draw_texture
    extern text_destroy_texture
    extern text_destroy_font

    extern music_play_track
    extern music_fade_start
    extern music_update
    extern sfx_play_select
    extern sfx_play_hover

    extern dialogue_set_quick_menu
    extern dialogue_set_allow_skip
    extern quick_menu_render
    extern quick_menu_handle_event
    extern quick_menu_set_skip
    extern dialog_show
    extern dialog_render
    extern dialog_handle_event

    extern SDL_GetTicks
    extern SDL_GetTextureSize
    extern SDL_CreateSurface
    extern SDL_FillSurfaceRect
    extern SDL_CreateTextureFromSurface
    extern SDL_DestroySurface
    extern SDL_SetTextureAlphaMod
    extern SDL_GetMouseState


; =========================================
; poem_rand
; RAX = xorshift64 rastgele deger
; =========================================

poem_get_phase:
    mov eax, [rel pw_phase]
    ret

poem_is_active:
    mov eax, [rel pw_active]
    ret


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
; poem_rand_unit
; XMM0 = [0, 1) rastgele deger
; =========================================

poem_rand_unit:
    call poem_rand
    mov rcx, 0xFFFFFF
    and rax, rcx
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_pw_16777216]
    ret


; =========================================
; poem_rand_int3
; EAX = -1, 0 veya 1
; =========================================

poem_rand_int3:
    call poem_rand
    xor edx, edx
    mov ecx, 3
    div rcx
    mov eax, edx
    dec eax
    ret


; =========================================
; poem_rand_pause
; EAX = 4000..8000 ms (4 + random*4 sn)
; =========================================

poem_rand_pause:
    call poem_rand_unit
    mulss xmm0, [rel f_pw_4000]
    addss xmm0, [rel f_pw_4000]
    cvttss2si eax, xmm0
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
    xor r8d, r8d
    lea r9, [rel pw_hover_outlines]
    call text_create_texture_outlines

.done:
    leave
    ret


; =========================================
; poem_hover_clear
; =========================================

poem_hover_clear:
    push rbp
    mov rbp, rsp

    mov rdi, [rel pw_hover_tex]
    test rdi, rdi
    jz .none
    call text_destroy_texture
    mov qword [rel pw_hover_tex], 0
.none:
    mov dword [rel pw_hover_slot], -1
    leave
    ret


; =========================================
; poem_roll_board
; 10 kelimeyi havuzdan yeniden dagitir.
; =========================================

poem_roll_board:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    ; Eski texture'lari sil.
    mov dword [rbp-4], 0
.destroy_loop:
    mov eax, [rbp-4]
    cmp eax, PW_SLOTS
    jae .destroyed
    lea r11, [rel pw_slot_tex]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .destroy_next
    call text_destroy_texture
    mov eax, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov qword [r11 + rax*8], 0
.destroy_next:
    inc dword [rbp-4]
    jmp .destroy_loop
.destroyed:

    call poem_hover_clear

    ; Yeni 10 kelime.
    mov dword [rbp-4], 0
.fill_loop:
    mov eax, [rbp-4]
    cmp eax, PW_SLOTS
    jae .filled

    call poem_take_word
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_word]
    mov [r11 + rcx*4], eax

    cmp eax, -1
    je .empty_slot

    mov edi, eax
    xor esi, esi
    call poem_word_texture
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov [r11 + rcx*8], rax

    ; Boyut (buton genisligi icin).
    test rax, rax
    jz .empty_slot
    mov rdi, rax
    lea rsi, [rbp-16]
    lea rdx, [rbp-12]
    call SDL_GetTextureSize
    mov ecx, [rbp-4]
    movss xmm0, [rbp-16]
    lea r11, [rel pw_slot_w]
    movss [r11 + rcx*4], xmm0
    movss xmm0, [rbp-12]
    lea r11, [rel pw_slot_h]
    movss [r11 + rcx*4], xmm0
    jmp .fill_next

.empty_slot:
    mov ecx, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov qword [r11 + rcx*8], 0
    lea r11, [rel pw_slot_w]
    mov dword [r11 + rcx*4], 0
    lea r11, [rel pw_slot_h]
    mov dword [r11 + rcx*4], 0

.fill_next:
    inc dword [rbp-4]
    jmp .fill_loop
.filled:
    leave
    ret


; =========================================
; poem_progress_update
; Ilerleme yazisini (N/20) gunceller.
; =========================================

poem_progress_update:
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

    ; text_destroy_texture EAX'i bozar; gosterilecek degeri yeniden yukle.
    mov eax, [rel pw_progress_shown]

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
; poem_stickers_reset
; Siir basinda (diyalog sonrasi) durum sifirlama.
; =========================================

poem_stickers_reset:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    call SDL_GetTicks
    mov [rbp-8], rax

    mov dword [rbp-16], 0
.loop:
    mov eax, [rbp-16]
    cmp eax, 3
    jae .done
    mov ecx, eax

    lea r11, [rel pw_st_offset]
    mov dword [r11 + rcx*4], 0
    lea r11, [rel pw_st_zoom]
    mov dword [r11 + rcx*4], 0x3F800000   ; 1.0
    lea r11, [rel pw_st_cycle]
    mov dword [r11 + rcx*4], ST_CYCLE_PAUSE
    lea r11, [rel pw_st_pause_t]
    mov rax, [rbp-8]
    mov [r11 + rcx*8], rax
    lea r11, [rel pw_hop_active]
    mov dword [r11 + rcx*4], 0

    call poem_rand_pause
    mov ecx, [rbp-16]
    lea r11, [rel pw_st_pause_ms]
    mov [r11 + rcx*4], eax

    call poem_rand_int3
    mov ecx, [rbp-16]
    lea r11, [rel pw_st_pos]
    mov [r11 + rcx*4], eax

    inc dword [rbp-16]
    jmp .loop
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
    sub rsp, 16

    mov [rbp-4], edi
    call SDL_GetTicks
    mov ecx, [rbp-4]

    lea r11, [rel pw_hop_t]
    mov [r11 + rcx*8], rax
    lea r11, [rel pw_hop_active]
    mov dword [r11 + rcx*4], 1

    lea r11, [rel pw_st_offset]
    movss xmm0, [r11 + rcx*4]
    lea r11, [rel pw_hop_off]
    movss [r11 + rcx*4], xmm0

    lea r11, [rel pw_st_zoom]
    movss xmm0, [r11 + rcx*4]
    lea r11, [rel pw_hop_zoom]
    movss [r11 + rcx*4], xmm0

    leave
    ret


; =========================================
; poem_hop_yoff
; EDI = sticker, RSI = simdiki zaman
; XMM0 = y offset (cift hop)
; =========================================

poem_hop_yoff:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    xorps xmm0, xmm0
    mov ecx, edi
    lea r11, [rel pw_hop_t]
    mov rcx, [r11 + rcx*8]

    mov rax, rsi
    sub rax, rcx
    cmp rax, 720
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
; poem_bob_yoff
; EDI = sticker, RSI = simdiki zaman
; XMM0 = y offset (sticker_move_n)
; =========================================

poem_bob_yoff:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    xorps xmm0, xmm0
    mov ecx, edi
    lea r11, [rel pw_st_move_t]
    mov rax, rsi
    sub rax, [r11 + rcx*8]

    cmp rax, 160
    jae .none

    cvtsi2ss xmm1, rax
    divss xmm1, [rel f_pw_160]
    movss xmm2, [rel f_pw_half]
    comiss xmm1, xmm2
    jae .second

    ; ilk yarim: -15 * p^2
    divss xmm1, [rel f_pw_half]
    mulss xmm1, xmm1
    mulss xmm1, [rel f_pw_15]
    movss xmm0, xmm1
    mulss xmm0, [rel f_pw_neg1]
    jmp .none

.second:
    ; ikinci yarim: -15 * (1-p)^2
    subss xmm1, [rel f_pw_half]
    divss xmm1, [rel f_pw_half]
    movss xmm2, [rel f_pw_one]
    subss xmm2, xmm1
    mulss xmm2, xmm2
    mulss xmm2, [rel f_pw_15]
    movss xmm0, xmm2
    mulss xmm0, [rel f_pw_neg1]

.none:
    leave
    ret


; =========================================
; poem_sticker_update
; EDI = sticker, RSI = simdiki zaman
; =========================================

poem_sticker_update:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-16], edi
    mov [rbp-8], rsi
    mov ecx, edi

    ; Hop aktif mi?
    lea r11, [rel pw_hop_active]
    cmp dword [r11 + rcx*4], 0
    je .no_hop
    lea r11, [rel pw_hop_t]
    mov rax, [rbp-8]
    sub rax, [r11 + rcx*8]
    cmp rax, 720
    jb .done
    ; Hop bitti: taban goruntuye don, duraklama yeniden baslar.
    lea r11, [rel pw_hop_active]
    mov dword [r11 + rcx*4], 0
    call poem_rand_pause
    mov ecx, [rbp-16]
    lea r11, [rel pw_st_pause_ms]
    mov [r11 + rcx*4], eax
    lea r11, [rel pw_st_pause_t]
    mov rax, [rbp-8]
    mov [r11 + rcx*8], rax
    lea r11, [rel pw_st_cycle]
    mov dword [r11 + rcx*4], ST_CYCLE_PAUSE
    jmp .done

.no_hop:
    lea r11, [rel pw_st_cycle]
    cmp dword [r11 + rcx*4], ST_CYCLE_PAUSE
    jne .moving

    ; Duraklama suresi doldu mu?
    lea r11, [rel pw_st_pause_t]
    mov rax, [rbp-8]
    sub rax, [r11 + rcx*8]
    lea r11, [rel pw_st_pause_ms]
    mov edx, [r11 + rcx*4]
    cmp rax, rdx
    jb .done

    ; Hareket baslat.
    lea r11, [rel pw_st_cycle]
    mov dword [r11 + rcx*4], ST_CYCLE_MOVE
    lea r11, [rel pw_st_move_t]
    mov rax, [rbp-8]
    mov [r11 + rcx*8], rax
    lea r11, [rel pw_st_last]
    mov [r11 + rcx*8], rax
    jmp .done

.moving:
    ; dt = now - last
    lea r11, [rel pw_st_last]
    mov rax, [rbp-8]
    sub rax, [r11 + rcx*8]
    mov rdx, [rbp-8]
    mov [r11 + rcx*8], rdx
    cvtsi2ss xmm0, rax                ; dt (ms)

    ; offset += 96 * pos * dt / 1000
    lea r11, [rel pw_st_pos]
    mov edx, [r11 + rcx*4]
    test edx, edx
    jz .no_offset
    cvtsi2ss xmm1, edx
    mulss xmm1, [rel f_pw_96]
    mulss xmm1, xmm0
    divss xmm1, [rel f_pw_1000]
    lea r11, [rel pw_st_offset]
    addss xmm1, [r11 + rcx*4]
    movss [r11 + rcx*4], xmm1
.no_offset:

    ; xzoom: pos > 0 -> -1, pos < 0 -> 1, pos == 0 -> degismez.
    lea r11, [rel pw_st_zoom]
    test edx, edx
    jg .zoom_flip
    jl .zoom_normal
    jmp .zoom_done
.zoom_flip:
    movss xmm1, [rel f_pw_neg1]
    movss [r11 + rcx*4], xmm1
    jmp .zoom_done
.zoom_normal:
    movss xmm1, [rel f_pw_one]
    movss [r11 + rcx*4], xmm1
.zoom_done:

    ; 160 ms doldu mu?
    lea r11, [rel pw_st_move_t]
    mov rax, [rbp-8]
    sub rax, [r11 + rcx*8]
    cmp rax, 160
    jb .done

    ; Eski poz.
    lea r11, [rel pw_st_pos]
    mov eax, [r11 + rcx*4]
    mov [rbp-12], eax

    call poem_rand_int3

    ; Kisitlama: eski poz > 0 -> yeni <= 0, < 0 -> yeni >= 0.
    mov edx, [rbp-12]
    test edx, edx
    jg .restrict_neg
    jl .restrict_pos
    jmp .restrict_done
.restrict_neg:
    cmp eax, 0
    jle .restrict_done
    xor eax, eax
    jmp .restrict_done
.restrict_pos:
    cmp eax, 0
    jge .restrict_done
    xor eax, eax
.restrict_done:

    ; offset * yeni > 5 ise yonu cevir.
    mov ecx, [rbp-16]
    lea r11, [rel pw_st_offset]
    movss xmm0, [r11 + rcx*4]
    cvtsi2ss xmm1, eax
    mulss xmm0, xmm1
    comiss xmm0, [rel f_pw_5]
    jbe .no_flip
    neg eax
.no_flip:
    lea r11, [rel pw_st_pos]
    mov [r11 + rcx*4], eax

    ; Yeni duraklama.
    call poem_rand_pause
    mov ecx, [rbp-16]
    lea r11, [rel pw_st_pause_ms]
    mov [r11 + rcx*4], eax
    lea r11, [rel pw_st_pause_t]
    mov rax, [rbp-8]
    mov [r11 + rcx*8], rax
    lea r11, [rel pw_st_cycle]
    mov dword [r11 + rcx*4], ST_CYCLE_PAUSE

.done:
    leave
    ret


; =========================================
; poem_sticker_draw
; EDI = sticker, RSI = renderer, RDX = now
; =========================================

poem_sticker_draw:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-4], edi
    mov [rbp-16], rsi
    mov [rbp-24], rdx
    mov ecx, edi

    ; y offset ve texture seti.
    lea r11, [rel pw_hop_active]
    cmp dword [r11 + rcx*4], 0
    je .idle

    ; --- hop ---
    mov edi, ecx
    mov rsi, [rbp-24]
    call poem_hop_yoff
    movss [rbp-28], xmm0

    mov ecx, [rbp-4]
    lea r11, [rel pw_st2_w]
    movss xmm2, [r11 + rcx*4]
    lea r11, [rel pw_st2_h]
    movss xmm3, [r11 + rcx*4]
    lea r11, [rel pw_hop_off]
    movss xmm0, [r11 + rcx*4]

    lea r11, [rel pw_hop_zoom]
    movss xmm1, [r11 + rcx*4]
    xorps xmm4, xmm4
    comiss xmm1, xmm4
    jb .hop_flip
    lea r11, [rel pw_st2]
    mov rsi, [r11 + rcx*8]
    jmp .geometry
.hop_flip:
    lea r11, [rel pw_st2f]
    mov rsi, [r11 + rcx*8]
    jmp .geometry

.idle:
    ; --- normal ---
    lea r11, [rel pw_st_cycle]
    cmp dword [r11 + rcx*4], ST_CYCLE_MOVE
    jne .idle_yoff_zero
    mov edi, ecx
    mov rsi, [rbp-24]
    call poem_bob_yoff
    movss [rbp-28], xmm0
    jmp .idle_tex
.idle_yoff_zero:
    xorps xmm0, xmm0
    movss [rbp-28], xmm0
.idle_tex:
    mov ecx, [rbp-4]
    lea r11, [rel pw_st1_w]
    movss xmm2, [r11 + rcx*4]
    lea r11, [rel pw_st1_h]
    movss xmm3, [r11 + rcx*4]
    lea r11, [rel pw_st_offset]
    movss xmm0, [r11 + rcx*4]

    lea r11, [rel pw_st_zoom]
    movss xmm1, [r11 + rcx*4]
    xorps xmm4, xmm4
    comiss xmm1, xmm4
    jb .idle_flip
    lea r11, [rel pw_st1]
    mov rsi, [r11 + rcx*8]
    jmp .geometry
.idle_flip:
    lea r11, [rel pw_st1f]
    mov rsi, [r11 + rcx*8]

.geometry:
    ; x = xcenter - w/2 + offset
    mov ecx, [rbp-4]
    lea r11, [rel pw_x_centers]
    movss xmm4, [r11 + rcx*4]
    movaps xmm5, xmm2
    mulss xmm5, [rel f_pw_half]
    subss xmm4, xmm5
    addss xmm4, xmm0                 ; x

    ; y = 0.9 * (720 - h) + yoff
    movss xmm5, [rel f_pw_720]
    subss xmm5, xmm3
    mulss xmm5, [rel f_pw_09]
    addss xmm5, [rbp-28]             ; y

    ; Alfa uygula.
    mov [rbp-40], rsi
    movss [rbp-44], xmm4
    movss [rbp-48], xmm5
    movss [rbp-52], xmm2
    movss [rbp-56], xmm3

    mov rdi, rsi
    mov esi, [rel pw_draw_alpha]
    call SDL_SetTextureAlphaMod

    mov rdi, [rbp-16]
    mov rsi, [rbp-40]
    movss xmm0, [rbp-44]
    movss xmm1, [rbp-48]
    movss xmm2, [rbp-52]
    movss xmm3, [rbp-56]
    call image_draw_f

    mov rdi, [rbp-40]
    mov esi, 255
    call SDL_SetTextureAlphaMod

    leave
    ret


; =========================================
; poem_fill_black
; EDI = alfa (0..255)
; =========================================

poem_fill_black:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi

    mov rdi, [rel pw_black]
    mov esi, [rbp-4]
    call SDL_SetTextureAlphaMod

    mov rdi, [rel pw_renderer]
    mov rsi, [rel pw_black]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    mov rdi, [rel pw_black]
    mov esi, 255
    call SDL_SetTextureAlphaMod

    leave
    ret


; =========================================
; poem_enter_dialog
; Gecis bitti: t4 cal, giris diyalogu.
; =========================================

poem_enter_dialog:
    push rbp
    mov rbp, rsp

    mov dword [rel pw_phase], PW_PHASE_DIALOG
    call SDL_GetTicks
    mov [rel pw_phase_t], rax

    lea rdi, [rel pw_music4]
    mov esi, 19451
    call music_play_track

    lea rdi, [rel pw_dialog_msg]
    call dialog_show

    leave
    ret


; =========================================
; poem_enter_play
; Diyalog kapandi: kelime izgarasi baslar.
; =========================================

poem_enter_play:
    push rbp
    mov rbp, rsp

    mov dword [rel pw_phase], PW_PHASE_PLAY
    call poem_stickers_reset
    call poem_roll_board
    mov dword [rel pw_progress_shown], -1
    call poem_progress_update

    leave
    ret


; =========================================
; poem_finish
; Kazanani ve itibar puanlarini hesaplar, karartmayi baslatir.
; =========================================

poem_finish:
    push rbp
    mov rbp, rsp

    call SDL_GetTicks
    mov [rel pw_done_ms], rax

    ; ch1'de onceki bolumun kazanani +5 puan alir.
    cmp dword [rel poem_chapter], 1
    jne .no_bonus
    mov eax, [rel poem_prev_winner]
    cmp eax, 1
    jne .b2
    add dword [rel pw_s_total], 5
.b2:
    cmp eax, 2
    jne .b3
    add dword [rel pw_n_total], 5
.b3:
    cmp eax, 3
    jne .no_bonus
    add dword [rel pw_y_total], 5
.no_bonus:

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
    jne .store
    mov dword [rel poem_y_appeal], 1

.store:
    ; Kazanma sayaci (m_* dallari icin).
    mov edx, [rel poem_winner]
    dec edx
    lea r11, [rel poem_win_appeal]
    inc dword [r11 + rdx*4]

    ; Bolum dizilerine yaz.
    mov ecx, [rel poem_chapter]
    and ecx, 3
    lea r11, [rel poem_winners]
    mov [r11 + rcx*4], eax
    lea r11, [rel poem_s_appeals]
    mov edx, [rel poem_s_appeal]
    mov [r11 + rcx*4], edx
    lea r11, [rel poem_n_appeals]
    mov edx, [rel poem_n_appeal]
    mov [r11 + rcx*4], edx
    lea r11, [rel poem_y_appeals]
    mov edx, [rel poem_y_appeal]
    mov [r11 + rcx*4], edx

    ; Karartma baslar: quick menu kapanir, muzik 2sn fade.
    mov edi, 0
    call dialogue_set_quick_menu

    mov edi, 2000
    call music_fade_start

    mov dword [rel pw_phase], PW_PHASE_FADE
    call SDL_GetTicks
    mov [rel pw_done_ms], rax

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

    cmp ecx, -1
    je .done

    mov eax, ecx
    shl eax, 5
    lea rdx, [rel poem_word_table]
    add rdx, rax
    mov [rbp-16], rdx

    ; Puanlar ve sticker tepkileri (tablo girdisi: dq kelime, s, n, y).
    mov eax, [rdx+8]
    add [rel pw_s_total], eax
    cmp eax, 3
    jl .n
    mov edi, ST_S
    call poem_start_hop
.n:
    mov rdx, [rbp-16]
    mov eax, [rdx+16]
    add [rel pw_n_total], eax
    cmp eax, 3
    jl .y
    mov edi, ST_N
    call poem_start_hop
.y:
    mov rdx, [rbp-16]
    mov eax, [rdx+24]
    add [rel pw_y_total], eax
    cmp eax, 3
    jl .after
    mov edi, ST_Y
    call poem_start_hop
.after:
    ; Tiklama sesi (gui.activate_sound).
    call sfx_play_select

    inc dword [rel pw_progress]
    cmp dword [rel pw_progress], PW_TARGET
    ja .final

    ; 10 kelimenin tamami yeniden dagitilir.
    call poem_roll_board
    call poem_progress_update

    ; Fare ayni yerde: yeni kelime hover'i yenilenir.
    lea rdi, [rbp-20]
    lea rsi, [rbp-24]
    call SDL_GetMouseState
    cvttss2si edi, dword [rbp-20]
    cvttss2si esi, dword [rbp-24]
    call poem_hover_update
    jmp .done

.final:
    call poem_finish

.done:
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

    ; Buton x = 440 / 680, genislik = metin + 8.
    mov eax, GRID_X0
    cmp ecx, 5
    jl .x0_ok
    mov eax, GRID_X1
.x0_ok:
    cmp [rbp-4], eax
    jl .next
    mov edx, eax
    lea r11, [rel pw_slot_w]
    cvttss2si eax, dword [r11 + rcx*4]
    add edx, eax
    add edx, 8
    cmp [rbp-4], edx
    jge .next

    ; y = 160 + (slot % 5) * 56, yukseklik 36.
    mov eax, ecx
    xor edx, edx
    mov r8d, 5
    div r8d
    imul edx, edx, GRID_DY
    add edx, GRID_Y0
    cmp [rbp-8], edx
    jl .next
    add edx, WORD_BTN_H
    cmp [rbp-8], edx
    jge .next

    mov eax, [rbp-16]
    mov [rbp-12], eax

.next:
    inc dword [rbp-16]
    jmp .scan
.scan_done:

    mov eax, [rbp-12]
    cmp eax, [rel pw_hover_slot]
    je .done

    call poem_hover_clear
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
    call sfx_play_hover

.done:
    leave
    ret


; =========================================
; poem_init
; RDI = renderer, RSI = onceki sahne arka plani (odunc)
; EAX = 1 basarili
; =========================================

poem_init:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rel pw_renderer], rdi
    mov [rbp-8], rsi
    mov [rel pw_old_bg], rsi

    ; Durum sifirla.
    mov qword [rel pw_bg], 0
    mov qword [rel pw_font], 0
    mov qword [rel pw_black], 0
    mov dword [rel pw_initialized], 0
    mov dword [rel pw_draw_alpha], 255
    mov dword [rel pw_hover_slot], -1
    mov qword [rel pw_hover_tex], 0
    mov qword [rel pw_progress_tex], 0
    mov dword [rel pw_progress_shown], -1
    mov dword [rel pw_s_total], 0
    mov dword [rel pw_n_total], 0
    mov dword [rel pw_y_total], 0
    mov dword [rel poem_winner], 0
    mov dword [rel poem_s_appeal], 0
    mov dword [rel poem_n_appeal], 0
    mov dword [rel poem_y_appeal], 0

    xor eax, eax
.zero_loop:
    cmp eax, 3
    jae .zero_done
    lea r11, [rel pw_st1]
    mov qword [r11 + rax*8], 0
    lea r11, [rel pw_st1f]
    mov qword [r11 + rax*8], 0
    lea r11, [rel pw_st2]
    mov qword [r11 + rax*8], 0
    lea r11, [rel pw_st2f]
    mov qword [r11 + rax*8], 0
    lea r11, [rel pw_hop_active]
    mov dword [r11 + rax*4], 0
    inc eax
    jmp .zero_loop
.zero_done:

    xor eax, eax
.zslots:
    cmp eax, PW_SLOTS
    jae .zslots_done
    lea r11, [rel pw_slot_tex]
    mov qword [r11 + rax*8], 0
    inc eax
    jmp .zslots
.zslots_done:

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

    ; Tam ekran siyah texture (karartma katmani).
    mov edi, 1280
    mov esi, 720
    mov edx, 0x16762004               ; SDL_PIXELFORMAT_RGBA32
    call SDL_CreateSurface
    test rax, rax
    jz .fail
    mov [rbp-40], rax
    mov rdi, rax
    xor esi, esi
    mov edx, 0xFF000000
    call SDL_FillSurfaceRect
    mov rdi, [rel pw_renderer]
    mov rsi, [rbp-40]
    call SDL_CreateTextureFromSurface
    mov [rel pw_black], rax
    mov rdi, [rbp-40]
    call SDL_DestroySurface
    cmp qword [rel pw_black], 0
    jz .fail

    ; Sticker'lar (normal + aynalanmis) ve boyutlari.
    mov dword [rbp-28], 0
.sticker_loop:
    cmp dword [rbp-28], 3
    jae .stickers_done

    mov eax, [rbp-28]

    mov rdi, [rel pw_renderer]
    lea rcx, [rel pw_sticker1_paths]
    mov rsi, [rcx + rax*8]
    call image_load
    test rax, rax
    jz .fail
    mov ecx, [rbp-28]
    lea r11, [rel pw_st1]
    mov [r11 + rcx*8], rax
    mov rdi, rax
    lea rsi, [rbp-16]
    lea rdx, [rbp-12]
    call SDL_GetTextureSize
    mov ecx, [rbp-28]
    movss xmm0, [rbp-16]
    lea r11, [rel pw_st1_w]
    movss [r11 + rcx*4], xmm0
    movss xmm0, [rbp-12]
    lea r11, [rel pw_st1_h]
    movss [r11 + rcx*4], xmm0

    mov eax, [rbp-28]
    mov rdi, [rel pw_renderer]
    lea rcx, [rel pw_sticker1_paths]
    mov rsi, [rcx + rax*8]
    call image_load_flipped
    test rax, rax
    jz .fail
    mov ecx, [rbp-28]
    lea r11, [rel pw_st1f]
    mov [r11 + rcx*8], rax

    mov eax, [rbp-28]
    mov rdi, [rel pw_renderer]
    lea rcx, [rel pw_sticker2_paths]
    mov rsi, [rcx + rax*8]
    call image_load
    test rax, rax
    jz .fail
    mov ecx, [rbp-28]
    lea r11, [rel pw_st2]
    mov [r11 + rcx*8], rax
    mov rdi, rax
    lea rsi, [rbp-16]
    lea rdx, [rbp-12]
    call SDL_GetTextureSize
    mov ecx, [rbp-28]
    movss xmm0, [rbp-16]
    lea r11, [rel pw_st2_w]
    movss [r11 + rcx*4], xmm0
    movss xmm0, [rbp-12]
    lea r11, [rel pw_st2_h]
    movss [r11 + rcx*4], xmm0

    mov eax, [rbp-28]
    mov rdi, [rel pw_renderer]
    lea rcx, [rel pw_sticker2_paths]
    mov rsi, [rcx + rax*8]
    call image_load_flipped
    test rax, rax
    jz .fail
    mov ecx, [rbp-28]
    lea r11, [rel pw_st2f]
    mov [r11 + rcx*8], rax

    inc dword [rbp-28]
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

    ; Baslangic durumu.
    mov dword [rel pw_progress], 1
    mov dword [rel pw_progress_shown], -1

    ; Hizli menu acik, Skip basilamaz (allow_skipping = False).
    mov edi, 1
    call dialogue_set_quick_menu
    xor edi, edi
    call quick_menu_set_skip
    xor edi, edi
    call dialogue_set_allow_skip

    ; Muzik 2sn'de kisilir (stop music fadeout 2.0).
    mov edi, 2000
    call music_fade_start

    ; Sticker'lar ve gecis.
    call poem_stickers_reset
    mov dword [rel pw_phase], PW_PHASE_TRANS
    call SDL_GetTicks
    mov [rel pw_phase_t], rax

    mov dword [rel pw_initialized], 1
    mov dword [rel pw_active], 1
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

    ; Izgara texture'lari.
    xor eax, eax
.tex_loop:
    cmp eax, PW_SLOTS
    jae .hover
    mov [rbp-4], eax
    lea r11, [rel pw_slot_tex]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .tex_next
    call text_destroy_texture
    mov eax, [rbp-4]
    lea r11, [rel pw_slot_tex]
    mov qword [r11 + rax*8], 0
.tex_next:
    mov eax, [rbp-4]
    inc eax
    jmp .tex_loop

.hover:
    call poem_hover_clear

    mov rdi, [rel pw_progress_tex]
    test rdi, rdi
    jz .st1
    call text_destroy_texture
    mov qword [rel pw_progress_tex], 0

.st1:
    xor eax, eax
.sticker_loop:
    cmp eax, 3
    jae .misc
    mov [rbp-4], eax

    lea r11, [rel pw_st1]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .n1f
    call image_destroy
    mov eax, [rbp-4]
    lea r11, [rel pw_st1]
    mov qword [r11 + rax*8], 0
.n1f:
    lea r11, [rel pw_st1f]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .n2
    call image_destroy
    mov eax, [rbp-4]
    lea r11, [rel pw_st1f]
    mov qword [r11 + rax*8], 0
.n2:
    lea r11, [rel pw_st2]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .n2f
    call image_destroy
    mov eax, [rbp-4]
    lea r11, [rel pw_st2]
    mov qword [r11 + rax*8], 0
.n2f:
    lea r11, [rel pw_st2f]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .stnext
    call image_destroy
    mov eax, [rbp-4]
    lea r11, [rel pw_st2f]
    mov qword [r11 + rax*8], 0
.stnext:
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
    mov rdi, [rel pw_black]
    test rdi, rdi
    jz .no_black
    call image_destroy
    mov qword [rel pw_black], 0
.no_black:
    mov qword [rel pw_old_bg], 0
    mov dword [rel pw_initialized], 0
    mov dword [rel pw_active], 0
    mov dword [rel pw_hover_slot], -1
    mov dword [rel pw_phase], PW_PHASE_DONE

    leave
    ret


; =========================================
; poem_draw_words
; =========================================

poem_draw_words:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi

    mov dword [rbp-16], 0
.loop:
    mov ecx, [rbp-16]
    cmp ecx, PW_SLOTS
    jae .progress

    lea r11, [rel pw_slot_tex]
    mov rsi, [r11 + rcx*8]
    test rsi, rsi
    jz .next

    ; Buton x = 440 / 680.
    mov r8d, GRID_X0
    cmp ecx, 5
    jl .x_ok
    mov r8d, GRID_X1
.x_ok:

    ; Satir = slot % 5, y = 160 + satir*56.
    mov eax, ecx
    xor edx, edx
    mov r9d, 5
    div r9d
    imul edx, edx, GRID_DY
    add edx, GRID_Y0

    ; Metin cocugu: +4 x, +1 y.
    add r8d, WORD_PAD
    add edx, 1

    cmp ecx, [rel pw_hover_slot]
    jne .draw
    mov rsi, [rel pw_hover_tex]
    sub r8d, 3                      ; hover: buton + 1
    sub edx, 2                      ; y = buton - 1

.draw:
    mov rdi, [rbp-8]
    mov ecx, edx
    mov edx, r8d
    call text_draw_texture

.next:
    inc dword [rbp-16]
    jmp .loop

.progress:
    mov rdi, [rbp-8]
    mov rsi, [rel pw_progress_tex]
    mov edx, PROGRESS_X
    mov ecx, 65
    call text_draw_texture

    leave
    ret


; =========================================
; poem_render
; RDI = renderer
; EAX = 1 ise siir tamamen bitti
; =========================================

poem_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    call music_update

    mov eax, [rel pw_phase]
    cmp eax, PW_PHASE_TRANS
    je .transition
    cmp eax, PW_PHASE_DONE
    je .done_render

    ; Arka plan tam.
    mov rdi, [rel pw_bg]
    mov esi, 255
    call SDL_SetTextureAlphaMod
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
    jae .stickers_done
    mov edi, [rbp-20]
    mov rsi, [rbp-16]
    call poem_sticker_update
    mov edi, [rbp-20]
    mov rsi, [rbp-8]
    mov rdx, [rbp-16]
    call poem_sticker_draw
    inc dword [rbp-20]
    jmp .sticker_loop
.stickers_done:

    ; Kelimeler (oyun veya karartma sirasinda).
    mov eax, [rel pw_phase]
    cmp eax, PW_PHASE_PLAY
    je .words
    cmp eax, PW_PHASE_FADE
    jne .after_words
.words:
    mov rdi, [rbp-8]
    call poem_draw_words
.after_words:

    ; Hizli menu.
    mov rdi, [rbp-8]
    call quick_menu_render

    ; Giris diyalogu.
    cmp dword [rel pw_phase], PW_PHASE_DIALOG
    jne .fade_check
    mov rdi, [rbp-8]
    call dialog_render
    jmp .fade_check

.transition:
    mov rdi, [rbp-8]
    call poem_transition_render
    mov rdi, [rbp-8]
    call quick_menu_render
    jmp .done_render

.fade_check:
    cmp dword [rel pw_phase], PW_PHASE_FADE
    jne .ok_render

    call SDL_GetTicks
    mov [rbp-16], rax
    sub rax, [rel pw_done_ms]
    mov [rbp-16], rax

    ; 1sn karartma.
    cmp rax, 1000
    jae .black_full
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_pw_1000]
    mulss xmm0, [rel f_pw_255]
    cvttss2si edi, xmm0
    call poem_fill_black
    jmp .ok_render
.black_full:
    mov edi, 255
    call poem_fill_black

    ; 1sn bekleme sonunda bitti.
    cmp qword [rbp-16], 2000
    jb .ok_render
    mov dword [rel pw_phase], PW_PHASE_DONE
    mov eax, 1
    leave
    ret

.ok_render:
.done_render:
    xor eax, eax
    leave
    ret


; =========================================
; poem_transition_render
; dissolve_scene_full: 1sn karart, 1sn bekle, 1sn ac.
; RDI = renderer
; =========================================

poem_transition_render:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi

    call SDL_GetTicks
    sub rax, [rel pw_phase_t]
    mov [rbp-16], rax

    cmp rax, 1000
    jae .after_fadeout

    ; 0-1000: eski sahne gorunur, siyah perde artar.
    mov rdi, [rel pw_old_bg]
    test rdi, rdi
    jz .fadeout_black
    mov esi, 255
    call SDL_SetTextureAlphaMod
    mov rdi, [rbp-8]
    mov rsi, [rel pw_old_bg]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

.fadeout_black:
    mov rax, [rbp-16]
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_pw_1000]
    mulss xmm0, [rel f_pw_255]
    cvttss2si edi, xmm0
    call poem_fill_black
    jmp .done

.after_fadeout:
    cmp rax, 2000
    jae .fadein

    ; 1000-2000: tam siyah.
    mov edi, 255
    call poem_fill_black
    jmp .done

.fadein:
    ; 2000-3000: siyah uzerinden defter ve sticker'lar acilir.
    mov edi, 255
    call poem_fill_black

    mov rax, [rbp-16]
    sub rax, 2000
    cmp rax, 1000
    jbe .alpha_ok
    mov rax, 1000
.alpha_ok:
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_pw_1000]
    mulss xmm0, [rel f_pw_255]
    cvttss2si eax, xmm0
    mov [rbp-32], eax
    mov [rel pw_draw_alpha], eax

    mov rdi, [rel pw_bg]
    mov esi, [rbp-32]
    call SDL_SetTextureAlphaMod
    mov rdi, [rbp-8]
    mov rsi, [rel pw_bg]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    ; Sticker'lar da ayni alfa ile.
    call SDL_GetTicks
    mov [rbp-24], rax
    mov dword [rbp-28], 0
.st_loop:
    cmp dword [rbp-28], 3
    jae .st_done
    mov edi, [rbp-28]
    mov rsi, [rbp-24]
    call poem_sticker_update
    mov edi, [rbp-28]
    mov rsi, [rbp-8]
    mov rdx, [rbp-24]
    call poem_sticker_draw
    inc dword [rbp-28]
    jmp .st_loop
.st_done:
    mov dword [rel pw_draw_alpha], 255

    ; 3000 ms dolduysa diyaloga gec.
    cmp qword [rbp-16], 3000
    jb .done
    call poem_enter_dialog

.done:
    leave
    ret


; =========================================
; poem_handle_event
; RDI = SDL_Event*
; EAX = 1 ise siir bitti (olay bazli)
; =========================================

poem_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi

    ; Onay penceresi her seyin onunde.
    mov rdi, [rbp-8]
    call dialog_handle_event
    cmp eax, 2
    je .dialog_closed
    test eax, eax
    jnz .no

    ; Hizli menu tiklamalari.
    mov rdi, [rbp-8]
    call quick_menu_handle_event
    test eax, eax
    jnz .no

    mov eax, [rel pw_phase]
    cmp eax, PW_PHASE_FADE
    je .fade
    cmp eax, PW_PHASE_PLAY
    jne .no

    mov rax, [rbp-8]
    mov eax, [rax]
    cmp eax, 0x400                  ; fare hareketi
    je .motion
    cmp eax, 0x401                  ; fare basimi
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
    jmp .no

.fade:
    ; Karartma bitti mi?
    call SDL_GetTicks
    sub rax, [rel pw_done_ms]
    cmp rax, 2000
    jb .no
    mov dword [rel pw_phase], PW_PHASE_DONE
    mov eax, 1
    leave
    ret

.dialog_closed:
    call poem_enter_play
    jmp .no

.no:
    xor eax, eax
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
