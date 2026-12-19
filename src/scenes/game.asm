default rel

; Oyun sahnesi ve basit senaryo calistiricisi.
; Ilk ornek: script-ch0.rpy prologunun basi.

%define ENTRY_SIZE 24
%define ENTRY_SAY  0
%define ENTRY_END  1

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

    ; dq tip, isim, metin
    ch0_script:
        dq ENTRY_SAY, name_sayori, line01
        dq ENTRY_SAY, 0,           line02
        dq ENTRY_SAY, 0,           line03
        dq ENTRY_SAY, 0,           line04
        dq ENTRY_SAY, 0,           line05
        dq ENTRY_SAY, 0,           line06
        dq ENTRY_SAY, 0,           line07
        dq ENTRY_SAY, name_sayori, line08
        dq ENTRY_SAY, name_sayori, line09
        dq ENTRY_SAY, name_sayori, line10
        dq ENTRY_SAY, name_mc,     line11
        dq ENTRY_END, 0,           0

    f_half_g dd 0.5
    f_255_g  dd 255.0
    f_500_g  dd 500.0

section .bss
    game_renderer   resq 1
    game_script_pos resq 1
    game_bg_tex     resq 1
    game_start_ms   resq 1
    game_active     resd 1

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
; Senaryodaki sonraki satiri gosterir.
; -----------------------------------------

game_next_line:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rax, [rel game_script_pos]
    test rax, rax
    jz .end
    cmp qword [rax], ENTRY_END
    je .end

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
    mov rsi, [rax+16]                 ; metin

    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax

    mov dword [rel game_active], 1
    call dialogue_show

    leave
    ret

.end:
    mov dword [rel game_active], 0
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

    call dialogue_hide

    mov rdi, [rel game_bg_tex]
    call image_destroy
    mov qword [rel game_bg_tex], 0

    mov dword [rel game_active], 0
    mov qword [rel game_script_pos], 0
    mov qword [rel game_start_ms], 0
    mov qword [rel game_renderer], 0

    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
