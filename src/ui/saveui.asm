default rel

; Kaydet / Yukle ekrani.
; Hizli menudeki Save/Load ve gecmis menusundeki Save Game/Load Game
; dugmeleri tarafindan acilir. 6 yuvali basit bir arayuz cizer.

section .rodata
    sui_font_path  db "assets/fonts/Aller_Rg.ttf", 0
    sui_bold_path  db "assets/fonts/RifficFree-Bold.ttf", 0
    sui_title_save db "Save Game", 0
    sui_title_load db "Load Game", 0
    sui_hint_save  db "Click a slot to save, or press ESC to return.", 0
    sui_hint_load  db "Click a slot to load, or press ESC to return.", 0
    sui_back_lbl   db "Back", 0
    sui_slot_pre   db "Slot ", 0
    sui_empty_lbl  db "Empty", 0

    sui_f1280 dd 1280.0
    sui_f720  dd 720.0
    sui_f520  dd 520.0
    sui_f126  dd 126.0
    sui_f180  dd 180.0
    sui_f44   dd 44.0

section .bss
    sui_open    resd 1
    sui_mode    resd 1
    sui_hover   resd 1
    sui_font    resq 1
    sui_bold    resq 1
    sui_title   resq 1
    sui_hint    resq 1
    sui_back    resq 1
    sui_sum     resq 6
    sui_tmp     resb 256
    sui_renderer_ptr resq 1
    sui_pending      resd 1

section .text
    global saveui_open
    global saveui_close
    global saveui_is_open
    global saveui_render
    global saveui_handle_event
    global saveui_has_pending
    global saveui_take_pending

    extern game_save_slot
    extern game_load_slot
    extern game_save_info
    extern game_get_renderer
    extern strlen

    extern text_load_font
    extern text_create_texture_wrapped
    extern text_draw_texture
    extern text_destroy_texture
    extern image_draw

    extern sfx_play_select
    extern sfx_play_hover

    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern SDL_RenderFillRect


; -----------------------------------------
; saveui_ensure_fonts
; -----------------------------------------
saveui_ensure_fonts:
    push rbp
    mov rbp, rsp

    cmp qword [rel sui_font], 0
    jne .have_body
    lea rdi, [rel sui_font_path]
    mov esi, 22
    call text_load_font
    mov [rel sui_font], rax
.have_body:
    cmp qword [rel sui_bold], 0
    jne .done
    lea rdi, [rel sui_bold_path]
    mov esi, 34
    call text_load_font
    mov [rel sui_bold], rax
.done:
    leave
    ret


; -----------------------------------------
; saveui_clear_textures
; -----------------------------------------
saveui_clear_textures:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rdi, [rel sui_title]
    call text_destroy_texture
    mov qword [rel sui_title], 0
    mov rdi, [rel sui_hint]
    call text_destroy_texture
    mov qword [rel sui_hint], 0
    mov rdi, [rel sui_back]
    call text_destroy_texture
    mov qword [rel sui_back], 0

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .done
    lea rcx, [rel sui_sum]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .next
    call text_destroy_texture
    lea rcx, [rel sui_sum]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; -----------------------------------------
; saveui_refresh
; Yuva ozet metinlerini dosyalardan yeniler.
; -----------------------------------------
saveui_refresh:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    ; Eski yuva texture'larini sil.
    mov dword [rbp-4], 0
.clr_loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .clr_done
    lea rcx, [rel sui_sum]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .clr_next
    call text_destroy_texture
    lea rcx, [rel sui_sum]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.clr_next:
    inc dword [rbp-4]
    jmp .clr_loop
.clr_done:

    mov dword [rbp-4], 0
.slot_loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .done
    mov [rbp-8], eax

    ; "Slot N\n"
    lea rdi, [rel sui_tmp]
    lea rsi, [rel sui_slot_pre]
.copy_pre:
    mov al, [rsi]
    test al, al
    jz .digit
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .copy_pre
.digit:
    mov eax, [rbp-8]
    add al, '1'
    mov [rdi], al
    inc rdi
    mov byte [rdi], 10
    inc rdi
    mov byte [rdi], 0

    ; Kayit bilgisi.
    mov edi, [rbp-8]
    lea rsi, [rel sui_tmp]
    call saveui_append_info
    test eax, eax
    jnz .have_info
    ; "Empty"
    lea rdi, [rel sui_tmp]
    call strlen wrt ..plt
    lea rdi, [rel sui_tmp]
    add rdi, rax
    lea rsi, [rel sui_empty_lbl]
.copy_empty:
    mov al, [rsi]
    test al, al
    jz .copy_empty_done
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .copy_empty
.copy_empty_done:
    mov byte [rdi], 0
.have_info:

    mov rdi, [rel sui_renderer_ptr]
    test rdi, rdi
    jz .done
    mov rsi, [rel sui_font]
    test rsi, rsi
    jz .done
    lea rdx, [rel sui_tmp]
    mov ecx, 0xFFFFFFFF
    mov r8d, 470
    call text_create_texture_wrapped
    mov ecx, [rbp-8]
    lea r11, [rel sui_sum]
    mov [r11 + rcx*8], rax

    inc dword [rbp-4]
    jmp .slot_loop
.done:
    leave
    ret


; -----------------------------------------
; saveui_append_info
; EDI = slot, RSI = hedef tampon
; Baslik satirinin sonuna (NUL'un oldugu yere) kayit bilgisini ekler.
; EAX = 1 ise kayit var.
; -----------------------------------------
saveui_append_info:
    push rbp
    mov rbp, rsp
    sub rsp, 224

    mov [rbp-4], edi
    mov [rbp-16], rsi

    ; Metnin sonunu bul.
    mov rdi, rsi
    call strlen wrt ..plt
    mov rdx, [rbp-16]
    add rdx, rax
    mov [rbp-24], rdx            ; yazim yeri

    mov edi, [rbp-4]
    lea rsi, [rbp-200]           ; 160 baytlik gecici tampon
    call game_save_info
    test eax, eax
    jz .none

    mov rdi, [rbp-24]
    lea rsi, [rbp-200]
.cp:
    mov al, [rsi]
    test al, al
    jz .cp_done
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp
.cp_done:
    mov byte [rdi], 0
    mov eax, 1
    leave
    ret
.none:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; saveui_open
; EDI = 0 kaydet, 1 yukle
; -----------------------------------------
saveui_open:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    cmp dword [rel sui_open], 0
    je .not_open
    call saveui_close
.not_open:
    call saveui_ensure_fonts
    mov rax, [rel sui_renderer_ptr]
    test rax, rax
    jnz .have_renderer
    call game_get_renderer
    mov [rel sui_renderer_ptr], rax
.have_renderer:
    mov dword [rel sui_open], 1
    mov eax, [rbp-4]
    mov [rel sui_mode], eax
    mov dword [rel sui_hover], -1

    ; Baslik.
    mov eax, [rbp-4]
    test eax, eax
    jz .title_save
    lea rdx, [rel sui_title_load]
    lea rax, [rel sui_hint_load]
    jmp .title_go
.title_save:
    lea rdx, [rel sui_title_save]
    lea rax, [rel sui_hint_save]
.title_go:
    mov [rbp-16], rax
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_bold]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel sui_title], rax

    ; Ipuclari.
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_font]
    mov rdx, [rbp-16]
    mov ecx, 0xFFCCCCDD
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel sui_hint], rax

    ; Geri etiketi.
    mov rdi, [rel sui_renderer_ptr]
    mov rsi, [rel sui_font]
    lea rdx, [rel sui_back_lbl]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel sui_back], rax

    call saveui_refresh
    mov eax, 1
    leave
    ret


; -----------------------------------------
; saveui_close
; -----------------------------------------
saveui_close:
    push rbp
    mov rbp, rsp

    call saveui_clear_textures
    mov dword [rel sui_open], 0
    mov dword [rel sui_hover], -1
    leave
    ret


; -----------------------------------------
; saveui_is_open -> EAX
; -----------------------------------------
saveui_is_open:
    mov eax, [rel sui_open]
    ret


; -----------------------------------------
; saveui_hit
; EDI = x, ESI = y -> EAX = 0..5 yuva, 6 geri, -1 yok
; -----------------------------------------
saveui_hit:
    push rbp
    mov rbp, rsp
    sub rsp, 16
    mov [rbp-4], edi
    mov [rbp-8], esi

    xor eax, eax
.slot_loop:
    cmp eax, 6
    jae .back
    mov ecx, eax
    and ecx, 1                   ; sutun
    mov edx, eax
    shr edx, 1                   ; satir
    imul ecx, ecx, 540
    add ecx, 110                 ; x
    imul edx, edx, 150
    add edx, 150                 ; y

    mov r8d, [rbp-4]
    cmp r8d, ecx
    jl .next
    add ecx, 520
    cmp r8d, ecx
    jge .next
    mov r8d, [rbp-8]
    cmp r8d, edx
    jl .next
    add edx, 126
    cmp r8d, edx
    jge .next
    leave
    ret
.next:
    inc eax
    jmp .slot_loop

.back:
    mov eax, [rbp-4]
    cmp eax, 90
    jl .none
    cmp eax, 300
    jge .none
    mov eax, [rbp-8]
    cmp eax, 630
    jl .none
    cmp eax, 700
    jge .none
    mov eax, 6
    leave
    ret
.none:
    mov eax, -1
    leave
    ret


; -----------------------------------------
; saveui_render
; RDI = renderer
; -----------------------------------------
saveui_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi
    mov [rel sui_renderer_ptr], rdi
    cmp dword [rel sui_open], 0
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
    movss xmm0, [rel sui_f1280]
    movss [rbp-24], xmm0
    movss xmm0, [rel sui_f720]
    movss [rbp-20], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Yuva panelleri.
    mov dword [rbp-12], 0
.slot_loop:
    mov eax, [rbp-12]
    cmp eax, 6
    jae .slots_done
    mov ecx, eax
    and ecx, 1
    mov edx, eax
    shr edx, 1
    imul ecx, ecx, 540
    add ecx, 110
    imul edx, edx, 150
    add edx, 150
    mov [rbp-16], ecx           ; x
    mov [rbp-20], edx           ; y

    cvtsi2ss xmm0, ecx
    movss [rbp-32], xmm0
    cvtsi2ss xmm0, edx
    movss [rbp-28], xmm0
    movss xmm0, [rel sui_f520]
    movss [rbp-24], xmm0
    movss xmm0, [rel sui_f126]
    movss [rbp-20], xmm0

    ; Hover rengi.
    mov rdi, [rbp-8]
    mov eax, [rbp-12]
    cmp eax, [rel sui_hover]
    jne .normal_col
    mov esi, 92
    mov edx, 72
    mov ecx, 116
    mov r8d, 245
    jmp .fill_slot
.normal_col:
    mov esi, 42
    mov edx, 42
    mov ecx, 56
    mov r8d, 235
.fill_slot:
    call SDL_SetRenderDrawColor wrt ..plt
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Yuva metni.
    mov eax, [rbp-12]
    lea r11, [rel sui_sum]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .slot_next
    mov rdi, [rbp-8]
    mov edx, [rbp-16]
    add edx, 16
    mov ecx, [rbp-18]           ; not used
    mov ecx, [rbp-20]           ; overwritten below
    ; y koordinatini yeniden hesapla
    mov eax, [rbp-12]
    mov ecx, eax
    shr ecx, 1
    imul ecx, ecx, 150
    add ecx, 150
    add ecx, 12
    call text_draw_texture

.slot_next:
    inc dword [rbp-12]
    jmp .slot_loop
.slots_done:

    ; Baslik.
    mov rsi, [rel sui_title]
    test rsi, rsi
    jz .no_title
    mov rdi, [rbp-8]
    mov edx, 110
    mov ecx, 62
    call text_draw_texture
.no_title:

    ; Ipucu.
    mov rsi, [rel sui_hint]
    test rsi, rsi
    jz .no_hint
    mov rdi, [rbp-8]
    mov edx, 110
    mov ecx, 686
    call text_draw_texture
.no_hint:

    ; Geri dugmesi.
    mov rdi, [rbp-8]
    mov esi, 40
    mov edx, 40
    mov ecx, 56
    mov r8d, 220
    call SDL_SetRenderDrawColor wrt ..plt
    mov dword [rbp-32], 90
    mov dword [rbp-28], 640
    movss xmm0, [rel sui_f180]
    movss [rbp-24], xmm0
    movss xmm0, [rel sui_f44]
    movss [rbp-20], xmm0
    ; int -> float duzeltmesi
    mov eax, 90
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, 640
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    mov rsi, [rel sui_back]
    test rsi, rsi
    jz .done
    mov rdi, [rbp-8]
    mov edx, 104
    mov ecx, 650
    call text_draw_texture

.done:
    leave
    ret


; -----------------------------------------
; saveui_has_pending / saveui_take_pending
; Ana menuden yukleme secildiginde yuva+1 degeri tutulur.
; -----------------------------------------
saveui_has_pending:
    mov eax, [rel sui_pending]
    ret

saveui_take_pending:
    mov eax, [rel sui_pending]
    mov dword [rel sui_pending], 0
    ret


; -----------------------------------------
; saveui_handle_key
; RDI = SDL_Event* (tus basimi)
; -----------------------------------------
saveui_handle_key:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov ecx, [rdi+28]
    cmp ecx, 0x1B
    jne near .nav
    call saveui_close
    leave
    ret
.nav:
    cmp ecx, 0x40000052
    je near .up
    cmp ecx, 0x40000051
    je near .down
    cmp ecx, 0x40000050
    je near .left
    cmp ecx, 0x4000004F
    je near .right
    cmp ecx, 0x0D
    je near .enter
    cmp ecx, 0x20
    je near .enter
    leave
    ret

.up:
    mov eax, [rel sui_hover]
    cmp eax, 2
    jl near .set_zero
    sub eax, 2
    jmp near .set
.down:
    mov eax, [rel sui_hover]
    cmp eax, 4
    jge near .set_clamp4
    add eax, 2
    jmp near .set
.left:
    mov eax, [rel sui_hover]
    test eax, eax
    js near .set_zero
    test eax, 1
    jz near .set
    dec eax
    jmp near .set
.right:
    mov eax, [rel sui_hover]
    test eax, eax
    js near .set_zero
    test eax, 1
    jnz .set
    inc eax
    jmp near .set
.set_zero:
    xor eax, eax
    jmp near .set
.set_clamp4:
    mov eax, 4
.set:
    mov [rel sui_hover], eax
    call sfx_play_hover
    leave
    ret

.enter:
    mov eax, [rel sui_hover]
    test eax, eax
    jns near .have_sel
    xor eax, eax
.have_sel:
    mov [rel sui_hover], eax
    mov [rbp-12], eax
    call sfx_play_select

    cmp dword [rel sui_mode], 0
    jne near .do_load
    mov edi, [rbp-12]
    call game_save_slot
    call saveui_refresh
    leave
    ret
.do_load:
    cmp dword [rel sui_mode], 2
    je near .menu_load
    mov edi, [rbp-12]
    call game_load_slot
    test eax, eax
    jz near .done
    call saveui_close
    leave
    ret
.menu_load:
    mov edi, [rbp-12]
    lea rsi, [rel sui_tmp]
    call game_save_info
    test eax, eax
    jz near .done
    mov eax, [rbp-12]
    inc eax
    mov [rel sui_pending], eax
    call saveui_close
.done:
    leave
    ret


; -----------------------------------------
; saveui_handle_event
; RDI = SDL_Event* -> EAX = 1 (tuketildi)
; -----------------------------------------
saveui_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cmp dword [rel sui_open], 0
    je near .not_open
    mov [rbp-8], rdi

    test rdi, rdi
    jz near .handled

    mov eax, [rdi]
    cmp eax, 0x400               ; fare hareketi
    je near .motion
    cmp eax, 0x300               ; tus basimi
    je near .key
    cmp eax, 0x401               ; fare basimi
    je near .click
    jmp near .handled

.motion:
    cvttss2si edi, dword [rdi+28]
    cvttss2si esi, dword [rdi+32]
    call saveui_hit
    cmp eax, [rel sui_hover]
    je near .handled
    mov [rel sui_hover], eax
    cmp eax, -1
    je near .handled
    call sfx_play_hover
    jmp near .handled

.key:
    mov rdi, [rbp-8]
    call saveui_handle_key
    jmp near .handled

.click:
    cmp byte [rdi+24], 1
    je near .left
    cmp byte [rdi+24], 3         ; sag tus
    je near .close_it
    jmp near .handled
.close_it:
    call saveui_close
    jmp near .handled
.left:
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call saveui_hit
    mov [rbp-12], eax
    cmp eax, -1
    je near .handled
    cmp eax, 6
    je near .close_it
    call sfx_play_select

    cmp dword [rel sui_mode], 0
    jne near .do_load
    mov edi, [rbp-12]
    call game_save_slot
    call saveui_refresh
    jmp near .handled
.do_load:
    cmp dword [rel sui_mode], 2       ; ana menuden yukleme
    je near .menu_load
    mov edi, [rbp-12]
    call game_load_slot
    test eax, eax
    jz near .handled
    call saveui_close
    jmp near .handled

.menu_load:
    ; Bos yuvaya tiklanirsa bir sey yapma.
    mov edi, [rbp-12]
    lea rsi, [rel sui_tmp]
    call game_save_info
    test eax, eax
    jz near .handled
    mov eax, [rbp-12]
    inc eax
    mov [rel sui_pending], eax
    call saveui_close
    jmp near .handled

.handled:
    mov eax, 1
    leave
    ret
.not_open:
    xor eax, eax
    leave
    ret

section .note.GNU-stack noalloc noexec nowrite progbits
