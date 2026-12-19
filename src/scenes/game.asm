default rel

; Oyun sahnesi ve basit senaryo calistirici.
; Ilk ornek: script-ch0.rpy prologunun basi.
;
; Senaryo girdileri 32 bayt:
;   dq tip, isim, metin, ifade
; tip: 0 = SAY, 1 = END, 2 = SHOW, 3 = HIDE
; ifade: sprite_exprs tablosundaki index (-1 = degistirme)

%define ENTRY_SIZE 32
%define ENTRY_SAY  0
%define ENTRY_END  1
%define ENTRY_SHOW 2
%define ENTRY_HIDE 3

; t11 transformu (transforms.rpy): yanchor 1.0, ypos 1.03, zoom 0.80.
; 960x960 sprite -> 768x768; x = 640 - 384; y = 720*1.03 - 768.
%define SPRITE_W 768.0
%define SPRITE_X 256.0
%define SPRITE_Y -26.4

section .rodata
    game_bg_path db "assets/images/bg/residential.png", 0

    name_sayori db "Sayori", 0
    name_mc     db "MC", 0

    line01 db "Heeeeeeeyyy!!", 0
    line02 db "I see an annoying girl running toward me from the distance, waving her arms in the air like she's totally oblivious to any attention she might draw to herself.", 0
    line03 db "That girl is Sayori, my neighbor and good friend since we were children.", 0
    line04 db "You know, the kind of friend you'd never see yourself making today, but it just kind of works out because you've known each other for so long?", 0
    line05 db "We used to walk to school together on days like this, but starting around high school she would oversleep more and more frequently, and I would get tired of waiting up.", 0
    line06 db "But if she's going to chase after me like this, I almost feel better off running away.", 0
    line07 db "However, I just sigh and idle in front of the crosswalk and let Sayori catch up to me.", 0
    line08 db "Haaahhh...haaahhh...", 0
    line09 db "I overslept again!", 0
    line10 db "But I caught you this time!", 0
    line11 db "Maybe, but only because I decided to stop and wait for you.", 0
    line12 db "Eeehhhhh, you say that like you were thinking about ignoring me!", 0
    line13 db "That's mean, [player]!", 0
    line14 db "Well, if people stare at you for acting weird then I don't want them to think we're a couple or something.", 0
    line15 db "Fine, fine.", 0
    line16 db "But you did wait for me, after all.", 0
    line17 db "I guess you don't have it in you to be mean even if you want to~", 0
    line18 db "Whatever you say, Sayori...", 0
    line19 db "Ehehe~", 0
    line20 db "We cross the street together and make our way to school.", 0

    ; dq tip, isim, metin, ifade
    ch0_script:
        dq ENTRY_SAY, name_sayori, line01, -1
        dq ENTRY_SAY, 0,           line02, -1
        dq ENTRY_SAY, 0,           line03, -1
        dq ENTRY_SAY, 0,           line04, -1
        dq ENTRY_SAY, 0,           line05, -1
        dq ENTRY_SAY, 0,           line06, -1
        dq ENTRY_SAY, 0,           line07, -1
        dq ENTRY_SHOW, 0,          0,     0   ; sayori 4p
        dq ENTRY_SAY, name_sayori, line08, -1
        dq ENTRY_SAY, name_sayori, line09, -1
        dq ENTRY_SAY, name_sayori, line10, -1
        dq ENTRY_SAY, name_mc,     line11, -1
        dq ENTRY_SAY, name_sayori, line12, 1   ; 5c
        dq ENTRY_SAY, name_sayori, line13, -1
        dq ENTRY_SAY, name_mc,     line14, -1
        dq ENTRY_SAY, name_sayori, line15, 2   ; 1a
        dq ENTRY_SAY, name_sayori, line16, -1
        dq ENTRY_SAY, name_sayori, line17, -1
        dq ENTRY_SAY, name_mc,     line18, -1
        dq ENTRY_SAY, name_sayori, line19, 3   ; 1q
        dq ENTRY_HIDE, 0,          0,     0
        dq ENTRY_SAY, 0,           line20, -1
        dq ENTRY_END, 0,           0,     0

    ; Sayori katman dosyalari (index ile).
    sf_1l db "assets/images/sayori/1l.png", 0
    sf_1r db "assets/images/sayori/1r.png", 0
    sf_2l db "assets/images/sayori/2l.png", 0
    sf_2r db "assets/images/sayori/2r.png", 0
    sf_3c db "assets/images/sayori/3c.png", 0
    sf_a  db "assets/images/sayori/a.png", 0
    sf_c  db "assets/images/sayori/c.png", 0
    sf_g  db "assets/images/sayori/g.png", 0
    sf_h  db "assets/images/sayori/h.png", 0
    sf_j  db "assets/images/sayori/j.png", 0
    sf_p  db "assets/images/sayori/p.png", 0
    sf_q  db "assets/images/sayori/q.png", 0
    sf_r  db "assets/images/sayori/r.png", 0

    sprite_files:
        dq sf_1l, sf_1r, sf_2l, sf_2r, sf_3c
        dq sf_a, sf_c, sf_g, sf_h, sf_j, sf_p, sf_q, sf_r

    ; Ifade -> 3 katman indexi (-1 = bos). 24 baytlik girdiler.
    ;   0: 4p  1: 5c  2: 1a  3: 1q  4: 3a
    ;   5: 4h  6: 4j  7: 4g  8: 1h  9: 4r
    sprite_exprs:
        dq 2, 3, 10
        dq 4, -1, -1
        dq 0, 1, 5
        dq 0, 1, 11
        dq 2, 1, 5
        dq 2, 3, 8
        dq 2, 3, 9
        dq 2, 3, 7
        dq 0, 1, 8
        dq 2, 3, 12

    f_half_g    dd 0.5
    f_255_g     dd 255.0
    f_500_g     dd 500.0
    f_sprite_x  dd SPRITE_X
    f_sprite_y  dd SPRITE_Y
    f_sprite_w  dd SPRITE_W
    f_sprite_h  dd SPRITE_W

    SPRITE_FILE_COUNT equ 13

section .bss
    game_renderer   resq 1
    game_script_pos resq 1
    game_bg_tex     resq 1
    game_start_ms   resq 1
    game_active     resd 1

    game_sprite_visible resd 1
    game_sprite_expr    resd 1
    sprite_texs         resq SPRITE_FILE_COUNT

section .text

    global game_init
    global game_render
    global game_handle_event
    global game_destroy

    extern dialogue_show
    extern dialogue_hide
    extern dialogue_set_quick_menu
    extern dialogue_render
    extern dialogue_handle_event
    extern dialogue_destroy

    extern image_load
    extern image_draw
    extern image_draw_f
    extern image_destroy

    extern name_input_get_name

    extern SDL_GetTicks
    extern SDL_SetTextureAlphaMod


; -----------------------------------------
; game_init
; RDI = SDL_Renderer*
; EAX = basari durumu
; -----------------------------------------

game_init:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov [rel game_renderer], rdi

    mov qword [rel game_bg_tex], 0
    mov dword [rel game_active], 0
    mov dword [rel game_sprite_visible], 0
    mov dword [rel game_sprite_expr], -1

    xor eax, eax
.tex_loop:
    cmp eax, SPRITE_FILE_COUNT
    jae .tex_done
    lea rcx, [rel sprite_texs]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .tex_loop
.tex_done:

    ; Diyalog arayuzu (app.asm baslatir), hizli menuyu ac.
    mov edi, 1
    call dialogue_set_quick_menu

    ; Arka plan.
    mov rdi, [rbp-8]
    lea rsi, [rel game_bg_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel game_bg_tex], rax

    ; Senaryo baslangici.
    lea rax, [rel ch0_script]
    mov [rel game_script_pos], rax

    call SDL_GetTicks wrt ..plt
    mov [rel game_start_ms], rax

    ; Ilk satiri goster.
    call game_next_line

    mov eax, 1
    leave
    ret

.failed:
    call game_destroy

    xor eax, eax
    leave
    ret


; -----------------------------------------
; game_next_line
; Senaryodaki sonraki SAY satirini gosterir;
; SHOW/HIDE girdilerini isler.
; -----------------------------------------

game_next_line:
    push rbp
    mov rbp, rsp
    sub rsp, 32

.next:
    mov rax, [rel game_script_pos]
    test rax, rax
    jz .end
    mov rcx, [rax]
    cmp rcx, ENTRY_END
    je .end
    cmp rcx, ENTRY_SHOW
    je .show
    cmp rcx, ENTRY_HIDE
    je .hide

    ; SAY
    mov [rbp-8], rax                  ; entry

    mov rdi, [rax+8]                  ; isim
    ; Oyuncu satirlarinda [player] yerine girilen isim kullanilir.
    lea rcx, [rel name_mc]
    cmp rdi, rcx
    jne .name_ready
    call name_input_get_name
    cmp byte [rax], 0
    je .name_fallback
    mov rdi, rax
    jmp .name_ready
.name_fallback:
    lea rdi, [rel name_mc]
.name_ready:
    mov rax, [rbp-8]

    ; Satirda ifade degisikligi var mi?
    mov rcx, [rax+24]
    cmp rcx, -1
    je .no_expr
    mov [rbp-16], rdi
    mov edi, ecx
    call game_set_expression
    mov rdi, [rbp-16]
.no_expr:
    mov rax, [rbp-8]
    mov rsi, [rax+16]                 ; metin

    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax

    mov dword [rel game_active], 1
    call dialogue_show

    leave
    ret

.show:
    mov rdi, [rax+24]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    call game_set_expression
    jmp .next

.hide:
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    mov dword [rel game_sprite_visible], 0
    jmp .next

.end:
    mov dword [rel game_active], 0
    leave
    ret


; -----------------------------------------
; game_set_expression
; EDI = ifade index
; Sprite'i gorunur yapar; katman texture'lari
; gerektiginde yuklenir (onbellek).
; -----------------------------------------

game_set_expression:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov dword [rel game_sprite_visible], 1

    cmp edi, [rel game_sprite_expr]
    je .done
    mov [rel game_sprite_expr], edi

    mov ecx, edi
    imul ecx, 24
    lea rax, [rel sprite_exprs]
    add rax, rcx
    mov [rbp-16], rax

    mov dword [rbp-8], 0
.layer_loop:
    mov eax, [rbp-8]
    cmp eax, 3
    jae .done

    mov rdx, [rbp-16]
    mov rdi, [rdx + rax*8]            ; katman indexi
    cmp rdi, -1
    je .next

    lea rdx, [rel sprite_texs]
    mov rcx, [rdx + rdi*8]
    test rcx, rcx
    jnz .next                        ; zaten yuklu

    lea rdx, [rel sprite_files]
    mov rsi, [rdx + rdi*8]
    mov rdi, [rel game_renderer]
    call image_load
    test rax, rax
    jz .next

    mov ecx, [rbp-8]
    mov rdx, [rbp-16]
    mov rdi, [rdx + rcx*8]
    lea rdx, [rel sprite_texs]
    mov [rdx + rdi*8], rax

.next:
    inc dword [rbp-8]
    jmp .layer_loop

.done:
    leave
    ret


; -----------------------------------------
; game_render
; RDI = SDL_Renderer*
; EAX = basari durumu
; -----------------------------------------

game_render:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi

    ; Arka plani 0.5sn'de belirterek ciz.
    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_start_ms]

    cmp eax, 500
    jbe .bg_compute
    mov eax, 500
.bg_compute:
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_500_g]
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    mov rdi, [rel game_bg_tex]
    call SDL_SetTextureAlphaMod wrt ..plt

.bg_full:
    mov rdi, [rbp-8]
    mov rsi, [rel game_bg_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    ; Sayori sprite (katmanlar sirayla).
    cmp dword [rel game_sprite_visible], 0
    je .no_sprite

    mov dword [rbp-12], 0
.spr_loop:
    mov eax, [rbp-12]
    cmp eax, 3
    jae .no_sprite

    mov ecx, [rel game_sprite_expr]
    imul ecx, 24
    lea rdx, [rel sprite_exprs]
    add rdx, rcx
    mov rdi, [rdx + rax*8]
    cmp rdi, -1
    je .spr_next

    lea rdx, [rel sprite_texs]
    mov rsi, [rdx + rdi*8]
    test rsi, rsi
    jz .spr_next

    mov rdi, [rbp-8]
    movss xmm0, [rel f_sprite_x]
    movss xmm1, [rel f_sprite_y]
    movss xmm2, [rel f_sprite_w]
    movss xmm3, [rel f_sprite_h]
    call image_draw_f

.spr_next:
    inc dword [rbp-12]
    jmp .spr_loop
.no_sprite:

    ; Diyalog.
    mov rdi, [rbp-8]
    call dialogue_render

    mov eax, 1
    leave
    ret


; -----------------------------------------
; game_handle_event
; RDI = SDL_Event*
; EAX = 0 (cikis istegi yok)
; -----------------------------------------

game_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    ; ESC: ana menuye don (EAX = 2).
    mov eax, [rdi]
    cmp eax, 0x300
    jne .dialogue
    cmp dword [rdi+28], 0x1B
    jne .dialogue
    mov eax, 2
    leave
    ret

.dialogue:
    cmp dword [rel game_active], 0
    je .no

    mov [rbp-8], rdi
    call dialogue_handle_event

    test eax, eax
    jz .no

    call game_next_line

.no:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; game_destroy
; -----------------------------------------

game_destroy:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    call dialogue_hide

    mov rdi, [rel game_bg_tex]
    call image_destroy
    mov qword [rel game_bg_tex], 0

    ; Sprite katmanlari.
    mov dword [rbp-4], 0
.spr_loop:
    mov eax, [rbp-4]
    cmp eax, SPRITE_FILE_COUNT
    jae .spr_done

    lea rcx, [rel sprite_texs]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .spr_next
    call image_destroy
    lea rcx, [rel sprite_texs]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.spr_next:
    inc dword [rbp-4]
    jmp .spr_loop
.spr_done:

    mov dword [rel game_active], 0
    mov dword [rel game_sprite_visible], 0
    mov dword [rel game_sprite_expr], -1
    mov qword [rel game_script_pos], 0
    mov qword [rel game_start_ms], 0
    mov qword [rel game_renderer], 0

    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
