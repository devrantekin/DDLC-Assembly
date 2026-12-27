default rel

; Ayarlar ekrani: metin hizi, otomatik ilerleme hizi ve muzik sesi.
; Hem ana menuden hem oyun icinden (hizli menu / gecmis menusu) acilir.
; Degerler settings.cfg dosyasinda saklanir.

section .rodata
    set_font_path  db "assets/fonts/Aller_Rg.ttf", 0
    set_bold_path  db "assets/fonts/RifficFree-Bold.ttf", 0
    set_cfg_path   db "settings.cfg", 0
    set_mode_rb    db "rb", 0
    set_mode_wb    db "wb", 0

    set_title      db "Settings", 0
    set_hint       db "Click - or + to change. ESC to return.", 0
    set_back_lbl   db "Back", 0
    set_lbl0       db "Text Speed", 0
    set_lbl1       db "Auto Speed", 0
    set_lbl2       db "Music Volume", 0
    set_lbl3       db "Fullscreen", 0
    set_on_str     db "On", 0
    set_off_str    db "Off", 0
    set_suffix0    db " cps", 0
    set_suffix1    db " ms", 0
    set_suffix2    db "%", 0
    set_minus      db "-", 0
    set_plus       db "+", 0

    set_f1280 dd 1280.0
    set_f720  dd 720.0
    set_f1040 dd 1040.0
    set_f80   dd 80.0
    set_f180  dd 180.0
    set_f44   dd 44.0
    set_f50   dd 50.0
    set_f52   dd 52.0

    set_lbl_ptr:
        dq set_lbl0, set_lbl1, set_lbl2, set_lbl3

section .bss
    settings_cps            resd 1
    settings_auto_rate      resd 1
    settings_music_volume   resd 1
    settings_fullscreen     resd 1

    set_open      resd 1
    set_hover     resd 1
    set_renderer  resq 1
    set_font      resq 1
    set_bold      resq 1
    set_title_tex resq 1
    set_hint_tex  resq 1
    set_back_tex  resq 1
    set_minus_tex resq 1
    set_plus_tex  resq 1
    set_lbl_tex   resq 4
    set_val_tex   resq 4
    set_val_buf   resb 32
    set_val_end   resq 1

section .text
    global settings_cps
    global settings_auto_rate
    global settings_music_volume
    global settings_fullscreen
    global settings_init
    global settings_open
    global settings_close
    global settings_is_open
    global settings_render
    global settings_handle_event
    global settings_toggle_fullscreen

    extern music_set_volume
    extern window_set_fullscreen
    extern sfx_play_select
    extern sfx_play_hover

    extern text_load_font
    extern text_create_texture_wrapped
    extern text_draw_texture
    extern text_destroy_texture

    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern SDL_RenderFillRect
    extern fopen
    extern fwrite
    extern fread
    extern fclose
    extern strlen


; -----------------------------------------
; settings_itoa
; EDI = deger (0..999), RSI = hedef -> RAX = son isaretcisi
; -----------------------------------------
settings_itoa:
    mov eax, edi
    xor edx, edx
    mov ecx, 100
    div ecx
    mov r9d, edx                 ; kalan
    mov r10d, 0                  ; basildi mi
    test eax, eax
    jz .tens
    add al, '0'
    mov [rsi], al
    inc rsi
    mov r10d, 1
.tens:
    mov eax, r9d
    xor edx, edx
    mov ecx, 10
    div ecx
    test eax, eax
    jnz .print_tens
    test r10d, r10d
    jz .ones
.print_tens:
    add al, '0'
    mov [rsi], al
    inc rsi
.ones:
    mov al, dl
    add al, '0'
    mov [rsi], al
    inc rsi
    mov rax, rsi
    ret


; -----------------------------------------
; settings_ensure_assets
; Fontlari (ve varsa) temel texture'lari hazirlar.
; -----------------------------------------
settings_ensure_fonts:
    push rbp
    mov rbp, rsp

    cmp qword [rel set_font], 0
    jne .have_font
    lea rdi, [rel set_font_path]
    mov esi, 24
    call text_load_font
    mov [rel set_font], rax
.have_font:
    cmp qword [rel set_bold], 0
    jne .done
    lea rdi, [rel set_bold_path]
    mov esi, 34
    call text_load_font
    mov [rel set_bold], rax
.done:
    leave
    ret


; -----------------------------------------
; settings_clear_textures
; -----------------------------------------
settings_clear_textures:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rdi, [rel set_title_tex]
    call text_destroy_texture
    mov qword [rel set_title_tex], 0
    mov rdi, [rel set_hint_tex]
    call text_destroy_texture
    mov qword [rel set_hint_tex], 0
    mov rdi, [rel set_back_tex]
    call text_destroy_texture
    mov qword [rel set_back_tex], 0
    mov rdi, [rel set_minus_tex]
    call text_destroy_texture
    mov qword [rel set_minus_tex], 0
    mov rdi, [rel set_plus_tex]
    call text_destroy_texture
    mov qword [rel set_plus_tex], 0

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 4
    jae .done
    lea rcx, [rel set_lbl_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .val
    call text_destroy_texture
    lea rcx, [rel set_lbl_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.val:
    lea rcx, [rel set_val_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .next
    call text_destroy_texture
    lea rcx, [rel set_val_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; -----------------------------------------
; settings_refresh_values
; Deger metinlerini yeniden olusturur.
; -----------------------------------------
settings_refresh_values:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 4
    jae .done

    ; Eski texture sil.
    lea rcx, [rel set_val_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .build
    call text_destroy_texture
    lea rcx, [rel set_val_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.build:
    mov eax, [rbp-4]
    cmp eax, 3
    jne .numeric
    ; Fullscreen: On / Off
    lea rdi, [rel set_val_buf]
    cmp dword [rel settings_fullscreen], 0
    je .fs_off
    lea rsi, [rel set_on_str]
    jmp .fs_cp
.fs_off:
    lea rsi, [rel set_off_str]
.fs_cp:
    mov al, [rsi]
    test al, al
    jz .fs_done
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .fs_cp
.fs_done:
    mov byte [rdi], 0
    jmp .make_tex

.numeric:
    cmp eax, 0
    jne .r1
    mov edi, [rel settings_cps]
    lea r8, [rel set_suffix0]
    jmp .have
.r1:
    cmp eax, 1
    jne .r2
    mov edi, [rel settings_auto_rate]
    lea r8, [rel set_suffix1]
    jmp .have
.r2:
    mov edi, [rel settings_music_volume]
    lea r8, [rel set_suffix2]
.have:
    mov [rbp-16], r8
    lea rsi, [rel set_val_buf]
    call settings_itoa
    mov rdi, rax
    mov rsi, [rbp-16]
.cp_suf:
    mov al, [rsi]
    test al, al
    jz .cp_done
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp_suf
.cp_done:
    mov byte [rdi], 0

.make_tex:
    mov rdi, [rel set_renderer]
    test rdi, rdi
    jz .done
    mov rsi, [rel set_font]
    test rsi, rsi
    jz .done
    lea rdx, [rel set_val_buf]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov ecx, [rbp-4]
    lea r11, [rel set_val_tex]
    mov [r11 + rcx*8], rax

    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; -----------------------------------------
; settings_save
; -----------------------------------------
settings_save:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    lea rdi, [rel set_cfg_path]
    lea rsi, [rel set_mode_wb]
    call fopen wrt ..plt
    test rax, rax
    jz .done
    mov [rbp-8], rax

    mov eax, [rel settings_cps]
    mov [rbp-24], eax
    mov eax, [rel settings_auto_rate]
    mov [rbp-20], eax
    mov eax, [rel settings_music_volume]
    mov [rbp-16], eax
    mov eax, [rel settings_fullscreen]
    mov [rbp-12], eax

    lea rdi, [rbp-24]
    mov esi, 4
    mov edx, 4
    mov rcx, [rbp-8]
    call fwrite wrt ..plt
    mov rdi, [rbp-8]
    call fclose wrt ..plt
.done:
    leave
    ret


; -----------------------------------------
; settings_init
; Varsayilanlari atar ve settings.cfg varsa yukler.
; -----------------------------------------
settings_init:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov dword [rel settings_cps], 50
    mov dword [rel settings_auto_rate], 60
    mov dword [rel settings_music_volume], 100
    mov dword [rel settings_fullscreen], 0

    lea rdi, [rel set_cfg_path]
    lea rsi, [rel set_mode_rb]
    call fopen wrt ..plt
    test rax, rax
    jz .done
    mov [rbp-8], rax

    lea rdi, [rbp-24]
    mov esi, 4
    mov edx, 4
    mov rcx, rax
    call fread wrt ..plt
    mov [rbp-28], eax
    mov rdi, [rbp-8]
    call fclose wrt ..plt

    cmp dword [rbp-28], 3
    jl .done

    mov eax, [rbp-24]
    cmp eax, 10
    jl .cps_low
    cmp eax, 100
    jle .cps_ok
    mov eax, 100
    jmp .cps_ok
.cps_low:
    mov eax, 10
.cps_ok:
    mov [rel settings_cps], eax

    mov eax, [rbp-20]
    cmp eax, 20
    jl .rate_low
    cmp eax, 120
    jle .rate_ok
    mov eax, 120
    jmp .rate_ok
.rate_low:
    mov eax, 20
.rate_ok:
    mov [rel settings_auto_rate], eax

    mov eax, [rbp-16]
    cmp eax, 0
    jl .vol_low
    cmp eax, 100
    jle .vol_ok
    mov eax, 100
    jmp .vol_ok
.vol_low:
    xor eax, eax
.vol_ok:
    mov [rel settings_music_volume], eax

    ; 4. alan (fullscreen) varsa uygula.
    cmp dword [rbp-28], 4
    jl .done
    mov eax, [rbp-12]
    test eax, eax
    jz .fs_zero
    mov dword [rel settings_fullscreen], 1
    jmp .fs_apply
.fs_zero:
    mov dword [rel settings_fullscreen], 0
.fs_apply:
    mov edi, [rel settings_fullscreen]
    call window_set_fullscreen

.done:
    leave
    ret


; -----------------------------------------
; settings_open
; -----------------------------------------
settings_open:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cmp dword [rel set_open], 0
    je .not_open
    call settings_close
.not_open:
    call settings_ensure_fonts
    mov dword [rel set_open], 1
    mov dword [rel set_hover], -1

    mov rdi, [rel set_renderer]
    mov rsi, [rel set_bold]
    lea rdx, [rel set_title]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel set_title_tex], rax

    mov rdi, [rel set_renderer]
    mov rsi, [rel set_font]
    lea rdx, [rel set_hint]
    mov ecx, 0xFFCCCCDD
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel set_hint_tex], rax

    mov rdi, [rel set_renderer]
    mov rsi, [rel set_font]
    lea rdx, [rel set_back_lbl]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel set_back_tex], rax

    mov rdi, [rel set_renderer]
    mov rsi, [rel set_font]
    lea rdx, [rel set_minus]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel set_minus_tex], rax

    mov rdi, [rel set_renderer]
    mov rsi, [rel set_font]
    lea rdx, [rel set_plus]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel set_plus_tex], rax

    mov dword [rbp-4], 0
.lbl_loop:
    mov eax, [rbp-4]
    cmp eax, 4
    jae .lbl_done
    lea rcx, [rel set_lbl_ptr]
    mov rdx, [rcx + rax*8]
    mov rdi, [rel set_renderer]
    mov rsi, [rel set_font]
    mov ecx, 0xFFDDDDEE
    mov r8d, 1024
    call text_create_texture_wrapped
    mov ecx, [rbp-4]
    lea r11, [rel set_lbl_tex]
    mov [r11 + rcx*8], rax
    inc dword [rbp-4]
    jmp .lbl_loop
.lbl_done:

    call settings_refresh_values
    mov eax, 1
    leave
    ret


; -----------------------------------------
; settings_close
; -----------------------------------------
settings_close:
    push rbp
    mov rbp, rsp

    call settings_clear_textures
    mov dword [rel set_open], 0
    mov dword [rel set_hover], -1
    leave
    ret


; -----------------------------------------
; settings_is_open -> EAX
; -----------------------------------------
settings_is_open:
    mov eax, [rel set_open]
    ret


; -----------------------------------------
; settings_hit
; EDI = x, ESI = y -> EAX: 0..5 +/- , 6 geri, -1 yok
; -----------------------------------------
settings_hit:
    push rbp
    mov rbp, rsp
    sub rsp, 16
    mov [rbp-4], edi
    mov [rbp-8], esi

    xor eax, eax
.row_loop:
    cmp eax, 4
    jae .back
    mov ecx, eax
    imul ecx, ecx, 95
    add ecx, 160
    mov edx, [rbp-8]
    cmp edx, ecx
    jl .next
    add ecx, 75
    cmp edx, ecx
    jge .next

    ; Eksi dugmesi: x 740..800
    mov ecx, [rbp-4]
    cmp ecx, 740
    jl .plus_check
    cmp ecx, 800
    jge .plus_check
    add eax, eax              ; i*2
    leave
    ret
.plus_check:
    cmp ecx, 950
    jl .next
    cmp ecx, 1010
    jge .next
    add eax, eax
    inc eax                   ; i*2+1
    leave
    ret
.next:
    inc eax
    jmp .row_loop

.back:
    mov eax, [rbp-4]
    cmp eax, 110
    jl .none
    cmp eax, 300
    jge .none
    mov eax, [rbp-8]
    cmp eax, 590
    jl .none
    cmp eax, 660
    jge .none
    mov eax, 6
    leave
    ret
.none:
    mov eax, -1
    leave
    ret


; -----------------------------------------
; settings_render
; RDI = renderer
; -----------------------------------------
settings_render:
    push rbp
    mov rbp, rsp
    sub rsp, 80

    mov [rbp-8], rdi
    mov [rel set_renderer], rdi
    cmp dword [rel set_open], 0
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
    movss xmm0, [rel set_f1280]
    movss [rbp-24], xmm0
    movss xmm0, [rel set_f720]
    movss [rbp-20], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Baslik.
    mov rsi, [rel set_title_tex]
    test rsi, rsi
    jz .no_title
    mov rdi, [rbp-8]
    mov edx, 120
    mov ecx, 66
    call text_draw_texture
.no_title:

    ; Satirlar.
    mov dword [rbp-12], 0
.row_loop:
    mov eax, [rbp-12]
    cmp eax, 4
    jae .rows_done

    imul eax, eax, 95
    add eax, 160
    mov [rbp-16], eax             ; satir y

    ; Panel arka plani.
    mov rdi, [rbp-8]
    mov esi, 42
    mov edx, 42
    mov ecx, 56
    mov r8d, 235
    call SDL_SetRenderDrawColor wrt ..plt
    mov eax, 120
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, [rbp-16]
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    movss xmm0, [rel set_f1040]
    movss [rbp-24], xmm0
    mov eax, 75
    cvtsi2ss xmm0, eax
    movss [rbp-20], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Eksi / arti dugme zeminleri.
    mov eax, [rbp-12]
    cmp eax, [rel set_hover]
    jne .btn_normal
    mov esi, 100
    mov edx, 80
    mov ecx, 126
    mov r8d, 245
    jmp .btn_col
.btn_normal:
    mov esi, 70
    mov edx, 70
    mov ecx, 92
    mov r8d, 240
.btn_col:
    ; iki dugme icin de ayni ton; hover ayrimi satir bazli degil
    mov rdi, [rbp-8]
    call SDL_SetRenderDrawColor wrt ..plt

    ; Eksi dugmesi (740, y+14, 50, 52)
    mov dword [rbp-32], 0
    mov dword [rbp-28], 0
    movss xmm0, [rel set_f50]
    movss [rbp-24], xmm0
    movss xmm0, [rel set_f52]
    movss [rbp-20], xmm0
    mov eax, 740
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, [rbp-16]
    add eax, 14
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Arti dugmesi (950, y+14, 50, 52)
    mov eax, 950
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Etiket.
    mov eax, [rbp-12]
    lea r11, [rel set_lbl_tex]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .no_lbl
    mov rdi, [rbp-8]
    mov edx, 160
    mov ecx, [rbp-16]
    add ecx, 24
    call text_draw_texture
.no_lbl:

    ; Deger.
    mov eax, [rbp-12]
    lea r11, [rel set_val_tex]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .no_val
    mov rdi, [rbp-8]
    mov edx, 840
    mov ecx, [rbp-16]
    add ecx, 24
    call text_draw_texture
.no_val:

    ; Eksi / arti isaretleri.
    mov rsi, [rel set_minus_tex]
    test rsi, rsi
    jz .no_minus
    mov rdi, [rbp-8]
    mov edx, 758
    mov ecx, [rbp-16]
    add ecx, 22
    call text_draw_texture
.no_minus:
    mov rsi, [rel set_plus_tex]
    test rsi, rsi
    jz .no_plus
    mov rdi, [rbp-8]
    mov edx, 966
    mov ecx, [rbp-16]
    add ecx, 22
    call text_draw_texture
.no_plus:

    inc dword [rbp-12]
    jmp .row_loop
.rows_done:

    ; Geri dugmesi.
    mov rdi, [rbp-8]
    mov esi, 40
    mov edx, 40
    mov ecx, 56
    mov r8d, 220
    call SDL_SetRenderDrawColor wrt ..plt
    mov eax, 120
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, 600
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    movss xmm0, [rel set_f180]
    movss [rbp-24], xmm0
    movss xmm0, [rel set_f44]
    movss [rbp-20], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    mov rsi, [rel set_back_tex]
    test rsi, rsi
    jz .no_back
    mov rdi, [rbp-8]
    mov edx, 136
    mov ecx, 610
    call text_draw_texture
.no_back:

    ; Ipucu.
    mov rsi, [rel set_hint_tex]
    test rsi, rsi
    jz .done
    mov rdi, [rbp-8]
    mov edx, 120
    mov ecx, 660
    call text_draw_texture

.done:
    leave
    ret


; -----------------------------------------
; settings_apply_adjust
; EDI = action (0..5)
; -----------------------------------------
settings_apply_adjust:
    push rbp
    mov rbp, rsp

    mov eax, edi
    mov ecx, eax
    and ecx, 1                       ; 0 = eksi, 1 = arti
    shr eax, 1                       ; satir

    cmp eax, 0
    jne .row1
    mov edx, [rel settings_cps]
    test ecx, ecx
    jz .cps_minus
    add edx, 5
    cmp edx, 100
    jle .cps_store
    mov edx, 100
    jmp .cps_store
.cps_minus:
    sub edx, 5
    cmp edx, 10
    jge .cps_store
    mov edx, 10
.cps_store:
    mov [rel settings_cps], edx
    jmp .apply_done

.row1:
    cmp eax, 1
    jne .row2
    mov edx, [rel settings_auto_rate]
    test ecx, ecx
    jz .rate_minus
    add edx, 10
    cmp edx, 120
    jle .rate_store
    mov edx, 120
    jmp .rate_store
.rate_minus:
    sub edx, 10
    cmp edx, 20
    jge .rate_store
    mov edx, 20
.rate_store:
    mov [rel settings_auto_rate], edx
    jmp .apply_done

.row2:
    cmp eax, 2
    jne .row3
    mov edx, [rel settings_music_volume]
    test ecx, ecx
    jz .vol_minus
    add edx, 10
    cmp edx, 100
    jle .vol_store
    mov edx, 100
    jmp .vol_store
.vol_minus:
    sub edx, 10
    cmp edx, 0
    jge .vol_store
    xor edx, edx
.vol_store:
    mov [rel settings_music_volume], edx
    mov edi, edx
    call music_set_volume
    jmp .apply_done

.row3:
    call settings_toggle_fullscreen

.apply_done:
    call settings_save
    leave
    ret


; -----------------------------------------
; settings_toggle_fullscreen
; F11 ve ayarlar ayni yolu kullanir; deger kaydedilir.
; -----------------------------------------
settings_toggle_fullscreen:
    push rbp
    mov rbp, rsp

    xor dword [rel settings_fullscreen], 1
    mov edi, [rel settings_fullscreen]
    call window_set_fullscreen
    call settings_save
    leave
    ret


; -----------------------------------------
; settings_handle_event
; RDI = SDL_Event* -> EAX = 1
; -----------------------------------------
settings_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cmp dword [rel set_open], 0
    je .not_open
    mov [rbp-8], rdi
    test rdi, rdi
    jz .handled

    mov eax, [rdi]
    cmp eax, 0x300
    je .key
    cmp eax, 0x400
    je .motion
    cmp eax, 0x401
    je .click
    jmp .handled

.motion:
    mov eax, [rel set_hover]
    mov [rbp-12], eax
    cvttss2si ecx, dword [rdi+28]
    cvttss2si edx, dword [rdi+32]
    mov dword [rel set_hover], -1
    cmp ecx, 120
    jl .motion_end
    cmp ecx, 1160
    jg .motion_end
    xor eax, eax
.mrow:
    cmp eax, 4
    jae .motion_end
    mov r8d, eax
    imul r8d, r8d, 95
    add r8d, 160
    cmp edx, r8d
    jl .mnext
    add r8d, 75
    cmp edx, r8d
    jge .mnext
    mov [rel set_hover], eax
    jmp .motion_end
.mnext:
    inc eax
    jmp .mrow
.motion_end:
    mov eax, [rel set_hover]
    cmp eax, [rbp-12]
    je .handled
    cmp eax, -1
    je .handled
    call sfx_play_hover
    jmp .handled

.key:
    mov ecx, [rdi+28]
    cmp ecx, 0x1B
    je .key_close
    cmp ecx, 0x40000052
    je .k_up
    cmp ecx, 0x40000051
    je .k_down
    cmp ecx, 0x40000050
    je .k_left
    cmp ecx, 0x4000004F
    je .k_right
    cmp ecx, 0x0D
    je .k_enter
    cmp ecx, 0x20
    je .k_enter
    jmp .handled
.key_close:
    call settings_close
    jmp .handled

.k_up:
    mov eax, [rel set_hover]
    cmp eax, 0
    jg .ku_dec
    mov eax, 4
.ku_dec:
    dec eax
    jmp .k_move
.k_down:
    mov eax, [rel set_hover]
    inc eax
    and eax, 3
.k_move:
    mov [rel set_hover], eax
    call sfx_play_hover
    jmp .handled

.k_left:
    mov eax, [rel set_hover]
    test eax, eax
    jns .kl_have
    xor eax, eax
.kl_have:
    mov [rel set_hover], eax
    mov ecx, eax
    shl ecx, 1
    mov [rbp-12], ecx
    jmp .k_activate
.k_right:
    mov eax, [rel set_hover]
    test eax, eax
    jns .kr_have
    xor eax, eax
.kr_have:
    mov [rel set_hover], eax
    mov ecx, eax
    shl ecx, 1
    inc ecx
    mov [rbp-12], ecx
    jmp .k_activate
.k_enter:
    mov eax, [rel set_hover]
    test eax, eax
    jns .ke_have
    xor eax, eax
.ke_have:
    mov [rel set_hover], eax
    mov ecx, eax
    shl ecx, 1
    inc ecx
    mov [rbp-12], ecx
.k_activate:
    call sfx_play_select
    mov edi, [rbp-12]
    call settings_apply_adjust
    call settings_refresh_values
    jmp .handled

.click:
    cmp byte [rdi+24], 1
    je .left
    cmp byte [rdi+24], 3
    je .close_it
    jmp .handled
.close_it:
    call settings_close
    jmp .handled
.left:
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call settings_hit
    mov [rbp-12], eax
    cmp eax, -1
    je .handled
    cmp eax, 6
    je .close_it
    call sfx_play_select
    mov edi, [rbp-12]
    call settings_apply_adjust
    call settings_refresh_values
    jmp .handled

.handled:
    mov eax, 1
    leave
    ret
.not_open:
    xor eax, eax
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
