default rel

; DDLC isim girme ekrani (orijinal screens.rpy "name_input" + "input_caret").
;
; 1280x720 referans yerlesimi (orijinal ekran goruntusunden olculdu):
;   overlay : tam ekran beyaz %60              (gui/overlay/confirm.png)
;   frame   : (473,240) 334x240, 40px 9-slice  (gui/frame.png)
;   baslik  : Aller_Rg 24 siyah                @ (513, 280)
;   input   : Aller_Rg 24 beyaz + 2px #000000aa outline @ y=340
;   caret   : 2x25 #b59 @ y=342, 0.35sn lineer blink
;   OK      : RifficFree-Bold 24 outline2 (#b59 / hover #fac) @ (618,403)
;
; Orijinal davranis: sadece harf, en fazla 12 karakter; bos isimle OK/Enter
; etkisiz; OK/Enter ismi kaydedip oyunu baslatir.

%define NI_MAX 12

section .rodata
    ni_overlay_path db "assets/images/gui/overlay/confirm.png", 0
    ni_frame_path   db "assets/images/gui/frame.png", 0
    ni_aller_path   db "assets/fonts/Aller_Rg.ttf", 0
    ni_riffic_path  db "assets/fonts/RifficFree-Bold.ttf", 0
    ni_title        db "Please enter your name", 0
    ni_ok           db "OK", 0
    ni_name_file    db "playername", 0

    ; Frame ve yerlesim (float).
    ni_frame_x      dd 473.0
    ni_frame_y      dd 240.0
    ni_frame_w      dd 334.0
    ni_frame_h      dd 240.0
    ni_border       dd 40.0
    ni_scale1       dd 1.0
    ni_1280         dd 1280.0
    ni_720          dd 720.0
    ni_caret_y      dd 342.0
    ni_caret_h      dd 25.0
    ni_hit_x1       dd 614.0
    ni_hit_y1       dd 404.0
    ni_hit_x2       dd 665.0
    ni_hit_y2       dd 440.0

    ; Tamsayi yerlesim.
    ni_content_x    dd 513
    ni_content_w    dd 254
    ni_title_y      dd 280
    ni_input_y      dd 340
    ni_ok_x         dd 618
    ni_ok_y         dd 402

section .bss
    ni_renderer     resq 1
    ni_window       resq 1
    ni_overlay_tex  resq 1
    ni_frame_tex    resq 1
    ni_font_aller   resq 1
    ni_font_riffic  resq 1
    ni_title_tex    resq 1
    ni_title_w      resd 1
    ni_title_h      resd 1
    ni_ok_idle_tex  resq 1
    ni_ok_hover_tex resq 1
    ni_ok_w         resd 1
    ni_ok_h         resd 1
    ni_input_tex    resq 1
    ni_full_w       resd 1
    ni_prefix_w     resd 1
    ni_caret_pos    resd 1
    ni_active       resd 1
    ni_hover        resd 1
    ni_show_ms      resq 1
    ni_buf          resb 16
    ni_prefix_buf   resb 16
    ni_saved_name   resb 16

section .text

    global name_input_init
    global name_input_show
    global name_input_hide
    global name_input_is_active
    global name_input_render
    global name_input_handle_event
    global name_input_destroy
    global name_input_get_name
    global name_input_has_name

    extern image_load
    extern image_draw_f
    extern image_destroy

    extern text_load_font
    extern text_create_texture_wrapped
    extern text_create_texture_outline2
    extern text_draw_texture
    extern text_destroy_font
    extern text_destroy_texture

    extern TTF_SetFontOutline
    extern TTF_RenderText_Blended
    extern TTF_GetStringSize
    extern SDL_BlitSurface
    extern SDL_CreateTextureFromSurface
    extern SDL_DestroySurface
    extern SDL_GetTextureSize
    extern SDL_GetTicks
    extern SDL_GetMouseState
    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern SDL_RenderFillRect
    extern SDL_RenderTexture9Grid
    extern SDL_GetRenderWindow
    extern SDL_StartTextInput
    extern SDL_StopTextInput

    extern open
    extern read
    extern write
    extern close


; =========================================
; Yardimcilar
; =========================================

; RDI = string, EAX = uzunluk
ni_strlen:
    xor eax, eax
.loop:
    cmp byte [rdi + rax], 0
    je .done
    inc eax
    jmp .loop
.done:
    ret

; RDI = hedef, RSI = kaynak, EDX = en fazla karakter
; Hedefi her zaman NUL ile sonlandirir.
ni_strncpy:
    xor eax, eax
.loop:
    cmp eax, edx
    jae .done
    mov cl, [rsi + rax]
    test cl, cl
    jz .done
    mov [rdi + rax], cl
    inc eax
    jmp .loop
.done:
    mov byte [rdi + rax], 0
    ret


; =========================================
; name_input_init
; RDI = SDL_Renderer*
; EAX = basari durumu
; =========================================

name_input_init:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov [rel ni_renderer], rdi

    mov qword [rel ni_window], 0
    mov qword [rel ni_overlay_tex], 0
    mov qword [rel ni_frame_tex], 0
    mov qword [rel ni_font_aller], 0
    mov qword [rel ni_font_riffic], 0
    mov qword [rel ni_title_tex], 0
    mov qword [rel ni_ok_idle_tex], 0
    mov qword [rel ni_ok_hover_tex], 0
    mov qword [rel ni_input_tex], 0
    mov dword [rel ni_full_w], 0
    mov dword [rel ni_prefix_w], 0
    mov dword [rel ni_caret_pos], 0
    mov dword [rel ni_active], 0
    mov dword [rel ni_hover], 0
    mov qword [rel ni_show_ms], 0
    mov byte [rel ni_buf], 0
    mov byte [rel ni_prefix_buf], 0
    mov byte [rel ni_saved_name], 0

    ; Pencere (metin girisi icin).
    mov rdi, [rbp-8]
    call SDL_GetRenderWindow wrt ..plt
    mov [rel ni_window], rax

    ; Overlay.
    mov rdi, [rbp-8]
    lea rsi, [rel ni_overlay_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel ni_overlay_tex], rax

    ; Frame.
    mov rdi, [rbp-8]
    lea rsi, [rel ni_frame_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel ni_frame_tex], rax

    ; Fontlar.
    lea rdi, [rel ni_aller_path]
    mov esi, 24
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel ni_font_aller], rax

    lea rdi, [rel ni_riffic_path]
    mov esi, 24
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel ni_font_riffic], rax

    ; Baslik (siyah, outline yok).
    mov rdi, [rbp-8]
    mov rsi, [rel ni_font_aller]
    lea rdx, [rel ni_title]
    mov ecx, 0xFF000000
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .failed
    mov [rel ni_title_tex], rax
    mov rdi, rax
    lea rsi, [rel ni_title_w]
    lea rdx, [rel ni_title_h]
    call SDL_GetTextureSize wrt ..plt

    ; OK (idle + hover).
    mov rdi, [rbp-8]
    mov rsi, [rel ni_font_riffic]
    lea rdx, [rel ni_ok]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFF9955BB
    call text_create_texture_outline2
    test rax, rax
    jz .failed
    mov [rel ni_ok_idle_tex], rax

    mov rdi, [rbp-8]
    mov rsi, [rel ni_font_riffic]
    lea rdx, [rel ni_ok]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFFCCAAFF                ; hover outline: olculen (255,170,204)
    call text_create_texture_outline2
    test rax, rax
    jz .failed
    mov [rel ni_ok_hover_tex], rax
    mov rdi, rax
    lea rsi, [rel ni_ok_w]
    lea rdx, [rel ni_ok_h]
    call SDL_GetTextureSize wrt ..plt

    ; Kayitli isim (persistent.playername karsiligi).
    call ni_load_name

    mov eax, 1
    leave
    ret

.failed:
    call name_input_destroy
    xor eax, eax
    leave
    ret


; =========================================
; name_input_show
; =========================================

name_input_show:
    push rbp
    mov rbp, rsp

    mov dword [rel ni_active], 1
    mov dword [rel ni_caret_pos], 0
    mov byte [rel ni_buf], 0

    call SDL_GetTicks wrt ..plt
    mov [rel ni_show_ms], rax

    mov rdi, [rel ni_window]
    test rdi, rdi
    jz .no_text_input
    call SDL_StartTextInput wrt ..plt
.no_text_input:
    call ni_update_texture

    leave
    ret


; =========================================
; name_input_hide
; =========================================

name_input_hide:
    push rbp
    mov rbp, rsp

    mov dword [rel ni_active], 0

    mov rdi, [rel ni_window]
    test rdi, rdi
    jz .done
    call SDL_StopTextInput wrt ..plt
.done:
    leave
    ret


; =========================================
; name_input_is_active
; EAX = 1/0
; =========================================

name_input_is_active:
    mov eax, [rel ni_active]
    ret


; =========================================
; name_input_has_name
; EAX = 1 ise kayitli isim var
; =========================================

name_input_has_name:
    movzx eax, byte [rel ni_saved_name]
    test eax, eax
    jz .no
    mov eax, 1
    ret
.no:
    xor eax, eax
    ret


; =========================================
; name_input_get_name
; RAX = kayitli isim (NUL sonlu)
; =========================================

name_input_get_name:
    lea rax, [rel ni_saved_name]
    ret


; =========================================
; name_input_render
; RDI = SDL_Renderer*
; =========================================

name_input_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    cmp dword [rel ni_active], 0
    je .done
    mov [rbp-8], rdi

    call ni_update_hover

    ; Blend modu.
    mov rdi, [rbp-8]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt

    ; Yari saydam beyaz overlay.
    mov rdi, [rbp-8]
    mov rsi, [rel ni_overlay_tex]
    xorps xmm0, xmm0
    xorps xmm1, xmm1
    movss xmm2, [rel ni_1280]
    movss xmm3, [rel ni_720]
    call image_draw_f

    ; Frame (9-slice).
    movss xmm0, [rel ni_frame_x]
    movss [rbp-32], xmm0
    movss xmm0, [rel ni_frame_y]
    movss [rbp-28], xmm0
    movss xmm0, [rel ni_frame_w]
    movss [rbp-24], xmm0
    movss xmm0, [rel ni_frame_h]
    movss [rbp-20], xmm0

    mov rdi, [rbp-8]
    mov rsi, [rel ni_frame_tex]
    xor edx, edx
    lea rcx, [rbp-32]
    movss xmm0, [rel ni_border]
    movss xmm1, [rel ni_border]
    movss xmm2, [rel ni_border]
    movss xmm3, [rel ni_border]
    movss xmm4, [rel ni_scale1]
    call SDL_RenderTexture9Grid wrt ..plt

    ; Baslik.
    mov rdi, [rbp-8]
    mov rsi, [rel ni_title_tex]
    mov edx, [rel ni_content_x]
    mov ecx, [rel ni_title_y]
    call text_draw_texture

    ; Input satirinin sol kenari: icerik alaninda ortala.
    mov eax, [rel ni_content_w]
    sub eax, [rel ni_full_w]
    sub eax, 2
    ; Isim icerik genisliginden buyukse fark negatiftir; isaretsiz
    ; kaydirma dev bir deger uretmesin diye sifira kelepcele.
    jns .center_shift
    xor eax, eax
    jmp .center_ready
.center_shift:
    shr eax, 1
.center_ready:
    add eax, [rel ni_content_x]
    ; Orijinalde bos input'ta zero-width space nedeniyle caret 1px sola
    ; dusuyor (referans: x=638..639).
    cmp dword [rel ni_full_w], 0
    jne .no_empty_shift
    dec eax
.no_empty_shift:
    mov [rbp-52], eax

    ; Input metni (outline texture'inin 2px sol bosluğu telafi edilir).
    mov rdi, [rbp-8]
    mov rsi, [rel ni_input_tex]
    mov edx, [rbp-52]
    sub edx, 2
    mov ecx, [rel ni_input_y]
    call text_draw_texture

    ; Caret: 0.35sn lineer 1->0, 0.35sn lineer 0->1 dongusu.
    call SDL_GetTicks wrt ..plt
    sub rax, [rel ni_show_ms]
    xor edx, edx
    mov ecx, 700
    div ecx
    mov eax, edx
    cmp eax, 350
    jae .fade_in
    imul eax, 255
    xor edx, edx
    mov ecx, 350
    div ecx
    mov ecx, 255
    sub ecx, eax
    jmp .alpha_ready
.fade_in:
    sub eax, 350
    imul eax, 255
    xor edx, edx
    mov ecx, 350
    div ecx
    mov ecx, eax
.alpha_ready:
    mov [rbp-56], ecx

    mov rdi, [rbp-8]
    mov esi, 187
    mov edx, 85
    mov r8d, [rbp-56]
    mov ecx, 153
    call SDL_SetRenderDrawColor wrt ..plt

    mov eax, [rbp-52]
    add eax, [rel ni_prefix_w]
    cvtsi2ss xmm0, eax
    movss [rbp-48], xmm0
    movss xmm0, [rel ni_caret_y]
    movss [rbp-44], xmm0
    mov dword [rbp-40], 0x40000000   ; 2.0f
    movss xmm0, [rel ni_caret_h]
    movss [rbp-36], xmm0

    mov rdi, [rbp-8]
    lea rsi, [rbp-48]
    call SDL_RenderFillRect wrt ..plt

    ; OK butonu (hover rengi fare konumuna gore).
    lea rax, [rel ni_ok_idle_tex]
    cmp dword [rel ni_hover], 0
    je .ok_draw
    lea rax, [rel ni_ok_hover_tex]
.ok_draw:
    mov rsi, [rax]
    mov rdi, [rbp-8]
    mov edx, [rel ni_ok_x]
    mov ecx, [rel ni_ok_y]
    call text_draw_texture

.done:
    leave
    ret


; =========================================
; name_input_handle_event
; RDI = SDL_Event*
; EAX = 0 devam, 1 cikis, 2 oyunu baslat
; =========================================

name_input_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov eax, [rdi]

    cmp eax, 0x300                     ; SDL_EVENT_KEY_DOWN
    je .key
    cmp eax, 0x303                     ; SDL_EVENT_TEXT_INPUT
    je .text
    cmp eax, 0x401                     ; SDL_EVENT_MOUSE_BUTTON_DOWN
    je .click
.no:
    xor eax, eax
    leave
    ret

.key:
    mov rdi, [rbp-8]
    mov eax, [rdi+28]                  ; SDL_KeyboardEvent.key
    cmp eax, 0x1B                     ; ESC: mevcut cikis davranisi korunur
    je .quit
    cmp eax, 0x0D                     ; Return
    je .ok
    cmp eax, 0x40000058                ; KP Enter
    je .ok
    cmp eax, 0x08                     ; Backspace
    je .backspace
    cmp eax, 0x7F                     ; Delete
    je .delete
    cmp eax, 0x40000050                ; Left
    je .left
    cmp eax, 0x4000004F                ; Right
    je .right
    cmp eax, 0x4000004A                ; Home
    je .home
    cmp eax, 0x4000004D                ; End
    je .end
    jmp .no

.quit:
    mov eax, 1
    leave
    ret

.ok:
    call ni_confirm
    leave
    ret

.backspace:
    call ni_backspace
    jmp .no
.delete:
    call ni_delete
    jmp .no
.left:
    call ni_move_left
    jmp .no
.right:
    call ni_move_right
    jmp .no
.home:
    mov dword [rel ni_caret_pos], 0
    call ni_update_texture
    jmp .no
.end:
    lea rdi, [rel ni_buf]
    call ni_strlen
    mov [rel ni_caret_pos], eax
    call ni_update_texture
    jmp .no

.text:
    mov rdi, [rbp-8]
    mov rax, [rdi+24]                  ; SDL_TextInputEvent.text
    test rax, rax
    jz .no
    mov [rbp-16], rax
    mov dword [rbp-20], 0
.tloop:
    mov eax, [rbp-20]
    mov rcx, [rbp-16]
    movzx edi, byte [rcx + rax]
    test edi, edi
    jz .no

    cmp edi, 0x80
    jae .tmulti

    ; ASCII: sadece A-Z / a-z.
    cmp edi, 'A'
    jb .tlow
    cmp edi, 'Z'
    jbe .tsingle
.tlow:
    cmp edi, 'a'
    jb .tnext1
    cmp edi, 'z'
    ja .tnext1
.tsingle:
    call ni_insert_char
.tnext1:
    inc dword [rbp-20]
    jmp .tloop

.tmulti:
    ; UTF-8 dizi uzunlugu (2..4 bayt).
    mov esi, 2
    cmp edi, 0xC0
    jb .tnext1                         ; gecersiz devam baytı
    cmp edi, 0xE0
    jb .thave_len
    mov esi, 3
    cmp edi, 0xF0
    jb .thave_len
    mov esi, 4
    cmp edi, 0xF8
    jb .thave_len
    jmp .tnext1
.thave_len:
    mov [rbp-24], esi                  ; uzunluk
    ; Dizinin tamami mevcut ve devam baytlari gecerli mi?
    xor edx, edx
.tcheck:
    cmp edx, [rbp-24]
    jae .tinsert
    mov eax, [rbp-20]
    add eax, edx
    mov rcx, [rbp-16]
    movzx ecx, byte [rcx + rax]
    test ecx, ecx
    jz .tnext1
    test edx, edx
    jz .tcheck_ok
    and ecx, 0xC0
    cmp ecx, 0x80
    jne .tnext1
.tcheck_ok:
    inc edx
    jmp .tcheck
.tinsert:
    mov eax, [rbp-20]
    mov rcx, [rbp-16]
    lea rsi, [rcx + rax]
    mov edi, [rbp-24]
    call ni_insert_utf8
    mov eax, [rbp-24]
    add [rbp-20], eax
    jmp .tloop

.click:
    mov rdi, [rbp-8]
    cmp byte [rdi+24], 1              ; sol tus
    jne .no
    movss xmm0, [rdi+28]              ; x
    movss xmm1, [rdi+32]              ; y
    comiss xmm0, [rel ni_hit_x1]
    jb .no
    comiss xmm0, [rel ni_hit_x2]
    ja .no
    comiss xmm1, [rel ni_hit_y1]
    jb .no
    comiss xmm1, [rel ni_hit_y2]
    ja .no
    call ni_confirm
    leave
    ret


; =========================================
; ni_confirm
; Bos isimle etkisiz; dolu isimde kaydedip ekrani kapatir.
; EAX = 2 basarili, 0 degil
; =========================================

ni_confirm:
    push rbp
    mov rbp, rsp

    lea rdi, [rel ni_buf]
    call ni_strlen
    test eax, eax
    jz .no

    call ni_save_name
    call name_input_hide
    mov eax, 2
    leave
    ret
.no:
    xor eax, eax
    leave
    ret


; =========================================
; Metin duzenleme
; =========================================

; EDI = uzunluk, RSI = UTF-8 bayt dizisi
ni_insert_utf8:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-16], rsi
    lea rdi, [rel ni_buf]
    call ni_strlen
    add eax, [rbp-4]
    cmp eax, NI_MAX
    ja .done

    mov dword [rbp-20], 0
.loop:
    mov ecx, [rbp-20]
    cmp ecx, [rbp-4]
    jae .done
    mov rsi, [rbp-16]
    movzx edi, byte [rsi + rcx]
    call ni_insert_char
    inc dword [rbp-20]
    jmp .loop
.done:
    leave
    ret


; EDI = eklenecek bayt (A-Z/a-z)
ni_insert_char:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi

    lea rdi, [rel ni_buf]
    call ni_strlen
    cmp eax, NI_MAX
    jae .done
    mov [rbp-8], eax                  ; len

    ; [caret .. len-1] -> bir sag kaydir.
    lea rdi, [rel ni_buf]
    mov ecx, eax
.shift:
    cmp ecx, [rel ni_caret_pos]
    jle .place
    mov dl, [rdi + rcx - 1]
    mov [rdi + rcx], dl
    dec ecx
    jmp .shift
.place:
    mov eax, [rbp-8]
    lea rdi, [rel ni_buf]
    mov byte [rdi + rax + 1], 0
    mov eax, [rel ni_caret_pos]
    mov edx, [rbp-4]
    mov [rdi + rax], dl
    inc dword [rel ni_caret_pos]

    call ni_update_texture

.done:
    leave
    ret

ni_backspace:
    push rbp
    mov rbp, rsp

    mov eax, [rel ni_caret_pos]
    test eax, eax
    jz .done

    lea rdi, [rel ni_buf]
    dec eax                          ; silinecek son bayt
.cont_loop:
    test eax, eax
    jz .found
    mov dl, [rdi + rax]
    and dl, 0xC0
    cmp dl, 0x80
    jne .found
    dec eax
    jmp .cont_loop
.found:
    mov r8d, eax                     ; codepoint basi
    mov ecx, [rel ni_caret_pos]
.shift:
    mov dl, [rdi + rcx]
    mov [rdi + rax], dl
    test dl, dl
    jz .shift_done
    inc ecx
    inc eax
    jmp .shift
.shift_done:
    mov [rel ni_caret_pos], r8d
    call ni_update_texture

.done:
    leave
    ret

ni_delete:
    push rbp
    mov rbp, rsp

    mov eax, [rel ni_caret_pos]
    lea rdi, [rel ni_buf]
    cmp byte [rdi + rax], 0
    je .done

    mov ecx, eax
    inc ecx                          ; codepoint sonu
.del_cont:
    mov dl, [rdi + rcx]
    mov r8b, dl
    and r8b, 0xC0
    cmp r8b, 0x80
    jne .shift
    inc ecx
    jmp .del_cont
.shift:
    mov dl, [rdi + rcx]
    mov [rdi + rax], dl
    test dl, dl
    jz .shift_done
    inc ecx
    inc eax
    jmp .shift
.shift_done:
    call ni_update_texture

.done:
    leave
    ret

ni_move_left:
    push rbp
    mov rbp, rsp
    mov eax, [rel ni_caret_pos]
    test eax, eax
    jz .done
    lea rdi, [rel ni_buf]
    dec eax
.ml_cont:
    test eax, eax
    jz .ml_set
    mov dl, [rdi + rax]
    and dl, 0xC0
    cmp dl, 0x80
    jne .ml_set
    dec eax
    jmp .ml_cont
.ml_set:
    mov [rel ni_caret_pos], eax
    call ni_update_texture
.done:
    leave
    ret

ni_move_right:
    push rbp
    mov rbp, rsp
    mov eax, [rel ni_caret_pos]
    lea rdi, [rel ni_buf]
    cmp byte [rdi + rax], 0
    je .done
    inc eax
.mr_cont:
    mov dl, [rdi + rax]
    mov r8b, dl
    and r8b, 0xC0
    cmp r8b, 0x80
    jne .mr_set
    inc eax
    jmp .mr_cont
.mr_set:
    mov [rel ni_caret_pos], eax
    call ni_update_texture
.done:
    leave
    ret


; =========================================
; ni_update_texture
; ni_buf icin outline'li metin texture'i ve genislikleri gunceller.
; =========================================

ni_update_texture:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov rdi, [rel ni_input_tex]
    call text_destroy_texture
    mov qword [rel ni_input_tex], 0
    mov dword [rel ni_full_w], 0
    mov dword [rel ni_prefix_w], 0

    lea rdi, [rel ni_buf]
    call ni_strlen
    test eax, eax
    jz .done

    ; Tam metin genisligi.
    mov rdi, [rel ni_font_aller]
    lea rsi, [rel ni_buf]
    xor edx, edx
    lea rcx, [rel ni_full_w]
    lea r8, [rbp-12]
    call TTF_GetStringSize wrt ..plt

    ; Caret oncesi genislik.
    lea rdi, [rel ni_prefix_buf]
    lea rsi, [rel ni_buf]
    mov edx, [rel ni_caret_pos]
    call ni_strncpy

    mov rdi, [rel ni_font_aller]
    lea rsi, [rel ni_prefix_buf]
    xor edx, edx
    lea rcx, [rel ni_prefix_w]
    lea r8, [rbp-12]
    call TTF_GetStringSize wrt ..plt

    ; 2px outline katmani (#000000aa).
    mov rdi, [rel ni_font_aller]
    mov esi, 2
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rel ni_font_aller]
    lea rsi, [rel ni_buf]
    xor edx, edx
    mov ecx, 0xAA000000
    call TTF_RenderText_Blended wrt ..plt
    test rax, rax
    jz .reset_outline
    mov [rbp-24], rax

    ; Beyaz dolgu katmani.
    mov rdi, [rel ni_font_aller]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt

    mov rdi, [rel ni_font_aller]
    lea rsi, [rel ni_buf]
    xor edx, edx
    mov ecx, 0xFFFFFFFF
    call TTF_RenderText_Blended wrt ..plt
    test rax, rax
    jz .fail_fill
    mov [rbp-32], rax

    ; Dolguyu (2,2) ile outline uzerine bindir.
    mov dword [rbp-48], 2
    mov dword [rbp-44], 2
    mov dword [rbp-40], 0
    mov dword [rbp-36], 0

    mov rdi, [rbp-32]
    xor esi, esi
    mov rdx, [rbp-24]
    lea rcx, [rbp-48]
    call SDL_BlitSurface wrt ..plt

    mov rdi, [rel ni_renderer]
    mov rsi, [rbp-24]
    call SDL_CreateTextureFromSurface wrt ..plt
    mov [rel ni_input_tex], rax

    mov rdi, [rbp-32]
    call SDL_DestroySurface wrt ..plt

.fail_fill:
    mov rdi, [rbp-24]
    call SDL_DestroySurface wrt ..plt
    jmp .done

.reset_outline:
    mov rdi, [rel ni_font_aller]
    xor esi, esi
    call TTF_SetFontOutline wrt ..plt

.done:
    leave
    ret


; =========================================
; ni_update_hover
; OK butonunun uzerinde mi?
; =========================================

ni_update_hover:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    lea rdi, [rbp-4]
    lea rsi, [rbp-8]
    call SDL_GetMouseState wrt ..plt

    mov dword [rel ni_hover], 0

    movss xmm0, [rbp-4]
    comiss xmm0, [rel ni_hit_x1]
    jb .done
    comiss xmm0, [rel ni_hit_x2]
    ja .done
    movss xmm0, [rbp-8]
    comiss xmm0, [rel ni_hit_y1]
    jb .done
    comiss xmm0, [rel ni_hit_y2]
    ja .done
    mov dword [rel ni_hover], 1

.done:
    leave
    ret


; =========================================
; Isim kaliciligi (orijinal persistent.playername)
; =========================================

; playername dosyasini okur -> ni_saved_name
ni_load_name:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov byte [rel ni_saved_name], 0

    lea rdi, [rel ni_name_file]
    xor esi, esi                     ; O_RDONLY
    xor eax, eax
    call open wrt ..plt
    test eax, eax
    js .done
    mov [rbp-4], eax

    mov edi, eax
    lea rsi, [rel ni_saved_name]
    mov edx, NI_MAX
    call read wrt ..plt
    cmp rax, 0
    jle .close

    lea rdi, [rel ni_saved_name]
    mov byte [rdi + rax], 0

    ; Sadece harfler: ilk gecersiz baytta kes.
    xor ecx, ecx
.sanitize:
    mov dl, [rdi + rcx]
    test dl, dl
    jz .close
    cmp dl, 'A'
    jb .low
    cmp dl, 'Z'
    jbe .ok
.low:
    cmp dl, 'a'
    jb .trunc
    cmp dl, 'z'
    jbe .ok
    jmp .trunc
.ok:
    inc ecx
    jmp .sanitize
.trunc:
    mov byte [rdi + rcx], 0

.close:
    mov edi, [rbp-4]
    call close wrt ..plt
.done:
    leave
    ret

; ni_buf -> playername dosyasina yazar ve ni_saved_name'i gunceller.
ni_save_name:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    ; Ismi once bellekte guncelle: dosya yazilamasa da oturum
    ; dogru isimle devam eder.
    lea rdi, [rel ni_saved_name]
    lea rsi, [rel ni_buf]
    mov edx, NI_MAX + 1
    call ni_strncpy

    lea rdi, [rel ni_name_file]
    mov esi, 577                    ; O_WRONLY|O_CREAT|O_TRUNC
    mov edx, 420                    ; 0644
    xor eax, eax
    call open wrt ..plt
    test eax, eax
    js .done
    mov [rbp-4], eax

    lea rdi, [rel ni_buf]
    call ni_strlen
    mov edx, eax

    mov edi, [rbp-4]
    lea rsi, [rel ni_buf]
    call write wrt ..plt

    mov edi, [rbp-4]
    call close wrt ..plt

.done:
    leave
    ret


; =========================================
; name_input_destroy
; =========================================

name_input_destroy:
    push rbp
    mov rbp, rsp

    ; Metin girisi acik kaldiysa kapat.
    mov rdi, [rel ni_window]
    test rdi, rdi
    jz .no_window
    call SDL_StopTextInput wrt ..plt
.no_window:

    mov rdi, [rel ni_input_tex]
    call text_destroy_texture
    mov qword [rel ni_input_tex], 0

    mov rdi, [rel ni_title_tex]
    call text_destroy_texture
    mov qword [rel ni_title_tex], 0

    mov rdi, [rel ni_ok_idle_tex]
    call text_destroy_texture
    mov qword [rel ni_ok_idle_tex], 0

    mov rdi, [rel ni_ok_hover_tex]
    call text_destroy_texture
    mov qword [rel ni_ok_hover_tex], 0

    mov rdi, [rel ni_overlay_tex]
    call image_destroy
    mov qword [rel ni_overlay_tex], 0

    mov rdi, [rel ni_frame_tex]
    call image_destroy
    mov qword [rel ni_frame_tex], 0

    mov rdi, [rel ni_font_aller]
    call text_destroy_font
    mov qword [rel ni_font_aller], 0

    mov rdi, [rel ni_font_riffic]
    call text_destroy_font
    mov qword [rel ni_font_riffic], 0

    mov dword [rel ni_active], 0
    mov dword [rel ni_hover], 0
    mov qword [rel ni_renderer], 0
    mov qword [rel ni_window], 0

    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
