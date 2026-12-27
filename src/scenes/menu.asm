default rel

; DDLC ana menu ekraninin SDL3 karsiligi
; (screens.rpy main_menu + splash.rpy ATL transform'lari).
;
; Animasyonlar:
;   menu_bg_move  : xoffset/yoffset 3sn'de -100 (dongu), 0.65sn sonra
;                   ease_cubic 2.5sn ile ypos -500
;   menu_art_move : her karakter icin (z, x, z2); 1.0sn sonra 1.75sn'de
;                   yoffset -> 0, 1.75sn sonra 1.5sn'de zoom -> z2, xoffset -> 0 (ease)
;   menu_logo_move: 1.925sn sonra 1.5sn easein_bounce ile yoffset -300 -> 0
;   menu_nav_move : 1.5sn sonra 1sn easein_quint ile xoffset -500 -> 0
;   menu_fadeout  : 0.75sn easeout ile beyaz perde 1 -> 0,
;                   2.481sn'de 0.4'ten 0.5sn lineer 0'a

%define NAV_X        80
%define NAV_SPACING  6
%define NAV_COUNT    5
%define NAV_FONT_SIZE 24

section .rodata
    menu_bg_path   db "assets/images/gui/menu_bg.png", 0
    art_y_path     db "assets/images/gui/menu_art_y.png", 0
    art_n_path     db "assets/images/gui/menu_art_n.png", 0
    art_s_path     db "assets/images/gui/menu_art_s.png", 0
    art_m_path     db "assets/images/gui/menu_art_m.png", 0
    menu_logo_path db "assets/images/gui/logo.png", 0
    menu_nav_path  db "assets/images/gui/main_menu_overlay.png", 0
    menu_font_path db "assets/fonts/RifficFree-Bold.ttf", 0

    nav_new_game   db "New Game", 0
    nav_load_game  db "Load Game", 0
    nav_settings   db "Settings", 0
    nav_help       db "Help", 0
    nav_quit       db "Quit", 0

    nav_labels:
        dq nav_new_game, nav_load_game, nav_settings, nav_help, nav_quit

    art_paths:
        dq art_y_path, art_n_path, art_s_path, art_m_path

    ; menu_art_move parametreleri: xcenter, ycenter, z, z2
    art_params:
        dd 600.0,  335.0,  0.54, 0.60
        dd 750.0,  385.0,  0.58, 0.58
        dd 510.0,  500.0,  0.68, 0.68
        dd 1000.0, 640.0,  1.00, 1.00

    f_half      dd 0.5
    f_one       dd 1.0
    f_two       dd 2.0
    f_pi        dd 3.14159265
    f_025       dd 0.25
    f_0125      dd 0.125
    f_120       dd 120.0
    f_240       dd 240.0
    f_100       dd 100.0
    f_300       dd 300.0
    f_500       dd 500.0
    f_650       dd 650.0
    f_720       dd 720.0
    f_740       dd 740.0
    f_750       dd 750.0
    f_1000      dd 1000.0
    f_1200      dd 1200.0
    f_1280      dd 1280.0
    f_1320      dd 1320.0
    f_1380      dd 1380.0
    f_1500      dd 1500.0
    f_1750      dd 1750.0
    f_1925      dd 1925.0
    f_2481      dd 2481.0
    f_2500      dd 2500.0
    f_2750      dd 2750.0
    f_2981      dd 2981.0
    f_3000      dd 3000.0
    f_3250      dd 3250.0
    f_3425      dd 3425.0
    f_255       dd 255.0
    f_512       dd 512.0
    f_neg300    dd -300.0
    f_neg500    dd -500.0
    f_060       dd 0.60
    f_075       dd 0.75
    f_080       dd 0.80
    f_040       dd 0.40
    f_008       dd 8.0
    f_024       dd 24.0
    f_spacing6  dd 6.0
    f_p275      dd 2.75
    f_75625     dd 7.5625
    f_onehalf   dd 1.5
    f_25        dd 2.5
    f_225       dd 2.25
    f_2625      dd 2.625

section .bss
    menu_renderer   resq 1
    menu_start_ms   resq 1
    menu_now        resd 1
    menu_hover      resd 1
    menu_kb_mode    resd 1

    menu_bg_tex     resq 1
    menu_logo_tex   resq 1
    menu_nav_tex    resq 1
    menu_font       resq 1

    art_textures    resq 4
    art_widths      resd 4
    art_heights     resd 4

    nav_idle_tex    resq 5
    nav_hover_tex   resq 5
    nav_widths      resd 5
    nav_heights     resd 5
    nav_ypos        resd 5

section .text

    global menu_init
    global menu_render
    global menu_handle_event
    global menu_get_hover
    global menu_destroy

    extern image_load
    extern image_draw
    extern image_draw_f
    extern image_destroy

    extern text_load_font
    extern text_create_texture_outline2
    extern text_draw_texture
    extern text_destroy_font
    extern text_destroy_texture

    extern name_input_init
    extern name_input_show
    extern name_input_is_active
    extern name_input_render
    extern name_input_handle_event
    extern name_input_has_name
    extern name_input_destroy
    extern settings_is_open
    extern settings_handle_event
    extern settings_render
    extern settings_open
    extern saveui_is_open
    extern saveui_handle_event
    extern saveui_open
    extern saveui_has_pending
    extern saveui_render
    extern helppanel_is_open
    extern helppanel_handle_event
    extern helppanel_render
    extern helppanel_open
    extern sfx_play_hover
    extern sfx_play_select

    extern SDL_GetTicks
    extern SDL_GetMouseState
    extern SDL_GetTextureSize
    extern SDL_SetTextureScaleMode
    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern SDL_RenderFillRect
    extern cosf


; =========================================
; menu_init
; RDI = SDL_Renderer*
; EAX = basari durumu
; =========================================

menu_init:
    push rbp
    mov rbp, rsp
    sub rsp, 96

    mov [rbp-8], rdi
    mov [rel menu_renderer], rdi

    ; Durumu sifirla.
    mov qword [rel menu_bg_tex], 0
    mov qword [rel menu_logo_tex], 0
    mov qword [rel menu_nav_tex], 0
    mov qword [rel menu_font], 0
    mov dword [rel menu_hover], -1
    mov dword [rel menu_kb_mode], 0

    xor eax, eax
.zloop:
    cmp eax, 4
    jae .zdone
    lea rcx, [rel art_textures]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .zloop
.zdone:
    xor eax, eax
.nzloop:
    cmp eax, NAV_COUNT
    jae .nzdone
    lea rcx, [rel nav_idle_tex]
    mov qword [rcx + rax*8], 0
    lea rcx, [rel nav_hover_tex]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .nzloop
.nzdone:

    ; Yerlesim dizilerini sifirla (SDL_GetTextureSize hata verirse cop kalmasin).
    lea rdi, [rel art_widths]
    xor eax, eax
    mov ecx, 4
    rep stosd
    lea rdi, [rel art_heights]
    mov ecx, 4
    rep stosd
    lea rdi, [rel nav_widths]
    mov ecx, NAV_COUNT
    rep stosd
    lea rdi, [rel nav_heights]
    mov ecx, NAV_COUNT
    rep stosd
    lea rdi, [rel nav_ypos]
    mov ecx, NAV_COUNT
    rep stosd

    ; Blend modu.
    mov rdi, [rbp-8]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    test eax, eax
    jz .failed

    ; Arka plan, logo, panel.
    mov rdi, [rbp-8]
    lea rsi, [rel menu_bg_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel menu_bg_tex], rax

    mov rdi, [rbp-8]
    lea rsi, [rel menu_logo_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel menu_logo_tex], rax
    mov rdi, rax
    mov esi, 1                        ; SDL_SCALEMODE_LINEAR (subpixel olcekleme)
    call SDL_SetTextureScaleMode wrt ..plt

    mov rdi, [rbp-8]
    lea rsi, [rel menu_nav_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel menu_nav_tex], rax

    ; Karakter gorselleri.
    mov dword [rbp-12], 0
.art_loop:
    mov eax, [rbp-12]
    cmp eax, 4
    jae .art_done

    lea rcx, [rel art_paths]
    mov rsi, [rcx + rax*8]
    mov rdi, [rbp-8]
    call image_load

    test rax, rax
    jz .failed

    mov ecx, [rbp-12]
    lea rdx, [rel art_textures]
    mov [rdx + rcx*8], rax

    ; Yumusak olcekleme (animasyon titremesini onler).
    mov rdi, rax
    mov esi, 1                        ; SDL_SCALEMODE_LINEAR
    call SDL_SetTextureScaleMode wrt ..plt

    mov ecx, [rbp-12]
    lea rdx, [rel art_textures]
    mov rdi, [rdx + rcx*8]
    lea rdx, [rel art_widths]
    lea rsi, [rdx + rcx*4]
    lea rdx, [rel art_heights]
    lea rdx, [rdx + rcx*4]
    call SDL_GetTextureSize wrt ..plt
    test eax, eax
    jz .failed

    inc dword [rbp-12]
    jmp .art_loop
.art_done:

    ; Font.
    lea rdi, [rel menu_font_path]
    mov esi, NAV_FONT_SIZE
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel menu_font], rax

    ; Navigasyon metinleri (idle + hover).
    mov dword [rbp-12], 0
.nav_loop:
    mov eax, [rbp-12]
    cmp eax, NAV_COUNT
    jae .nav_done

    ; idle
    lea rcx, [rel nav_labels]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel menu_font]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFF9955BB
    call text_create_texture_outline2

    test rax, rax
    jz .failed

    mov ecx, [rbp-12]
    lea rdx, [rel nav_idle_tex]
    mov [rdx + rcx*8], rax

    mov rdi, rax
    lea rdx, [rel nav_widths]
    lea rsi, [rdx + rcx*4]
    lea rdx, [rel nav_heights]
    lea rdx, [rdx + rcx*4]
    call SDL_GetTextureSize wrt ..plt
    test eax, eax
    jz .failed

    ; hover
    mov eax, [rbp-12]
    lea rcx, [rel nav_labels]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel menu_font]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFFCCAAFF
    call text_create_texture_outline2

    test rax, rax
    jz .failed

    mov ecx, [rbp-12]
    lea rdx, [rel nav_hover_tex]
    mov [rdx + rcx*8], rax

    inc dword [rbp-12]
    jmp .nav_loop
.nav_done:

    ; Buton y konumlari: vbox yalign 0.8, spacing 6.
    ; vbox_h = toplam(h + 8) + 4*6;  y_start = 0.8 * (720 - vbox_h)
    xorps xmm0, xmm0
    xor edx, edx
.vh_loop:
    cmp edx, NAV_COUNT
    jae .vh_done
    lea rax, [rel nav_heights]
    addss xmm0, [rax + rdx*4]
    addss xmm0, [rel f_008]
    inc edx
    jmp .vh_loop
.vh_done:
    addss xmm0, [rel f_024]
    movss xmm1, [rel f_720]
    subss xmm1, xmm0
    mulss xmm1, [rel f_080]

    xor edx, edx
.y_loop:
    cmp edx, NAV_COUNT
    jae .y_done
    lea rax, [rel nav_ypos]
    movss [rax + rdx*4], xmm1
    lea rax, [rel nav_heights]
    addss xmm1, [rax + rdx*4]
    addss xmm1, [rel f_008]
    addss xmm1, [rel f_spacing6]
    inc edx
    jmp .y_loop
.y_done:

    ; Isim girme ekrani (modal) altyapisi.
    mov rdi, [rbp-8]
    call name_input_init
    test eax, eax
    jz .failed

    call SDL_GetTicks wrt ..plt
    mov [rel menu_start_ms], rax

    mov eax, 1
    leave
    ret

.failed:
    call menu_destroy

    xor eax, eax
    leave
    ret


; =========================================
; menu_render
; RDI = SDL_Renderer*
; =========================================

menu_render:
    push rbp
    mov rbp, rsp

    call SDL_GetTicks wrt ..plt
    sub rax, [rel menu_start_ms]
    mov [rel menu_now], eax

    cmp dword [rel menu_kb_mode], 0
    jne .hover_ready
    call menu_update_hover
.hover_ready:

    call menu_draw_bg

    xor edi, edi
    call menu_draw_art
    mov edi, 1
    call menu_draw_art

    call menu_draw_nav
    call menu_draw_buttons
    call menu_draw_logo

    mov edi, 2
    call menu_draw_art
    mov edi, 3
    call menu_draw_art

    call menu_draw_fade

    ; Isim girme ekrani aciksa ustune ciz.
    call name_input_is_active
    test eax, eax
    jz .no_modal
    mov rdi, [rel menu_renderer]
    call name_input_render
.no_modal:

    ; Kaydet/Yukle ekrani.
    mov rdi, [rel menu_renderer]
    call saveui_render

    ; Ayarlar ekrani.
    mov rdi, [rel menu_renderer]
    call settings_render

    ; Yardim ekrani en ustte.
    mov rdi, [rel menu_renderer]
    call helppanel_render

    mov eax, 1
    leave
    ret


; =========================================
; menu_handle_event
; RDI = SDL_Event*
; EAX = 1 ise uygulamadan cikilacak
; =========================================

menu_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], rdi

    ; Yardim ekrani acikken tum olaylar oraya.
    call helppanel_is_open
    test eax, eax
    jz .help_closed
    mov rdi, [rbp-8]
    call helppanel_handle_event
    xor eax, eax
    leave
    ret
.help_closed:

    ; Ayarlar ekrani acikken tum olaylar oraya.
    call settings_is_open
    test eax, eax
    jz .settings_closed
    mov rdi, [rbp-8]
    call settings_handle_event
    xor eax, eax
    leave
    ret
.settings_closed:

    ; Kaydet/Yukle ekrani acikken tum olaylar oraya.
    call saveui_is_open
    test eax, eax
    jz .saveui_closed
    mov rdi, [rbp-8]
    call saveui_handle_event
    call saveui_has_pending
    test eax, eax
    jz .saveui_consume
    mov eax, 3                        ; oyunu baslat ve kaydi yukle
    leave
    ret
.saveui_consume:
    xor eax, eax
    leave
    ret
.saveui_closed:

    ; Isim girme ekrani modal: tum olaylar once oraya.
    call name_input_is_active
    test eax, eax
    jz .normal

    mov rdi, [rbp-8]
    call name_input_handle_event
    leave
    ret

.normal:
    mov rdi, [rbp-8]
    mov eax, [rdi]

    ; Klavye tuslari.
    cmp eax, 0x300
    jne .mouse
    mov ecx, [rdi+28]
    cmp ecx, 0x1B                    ; ESC
    jne .key_nav
    mov eax, 1
    leave
    ret

.key_nav:
    mov dword [rel menu_kb_mode], 1
    cmp ecx, 0x40000052               ; yukari
    je .key_up
    cmp ecx, 0x40000051               ; asagi
    je .key_down
    cmp ecx, 0x0D                     ; Enter
    je .key_enter
    cmp ecx, 0x20                     ; Space
    je .key_enter
    xor eax, eax
    leave
    ret

.key_up:
    mov eax, [rel menu_hover]
    cmp eax, -1
    jne .ku_dec
    xor eax, eax
    jmp .ku_set
.ku_dec:
    dec eax
    cmp eax, 0
    jge .ku_set
    mov eax, NAV_COUNT - 1
.ku_set:
    mov [rel menu_hover], eax
    call sfx_play_hover
    xor eax, eax
    leave
    ret

.key_down:
    mov eax, [rel menu_hover]
    cmp eax, -1
    jne .kd_inc
    mov eax, 0
    jmp .kd_set
.kd_inc:
    inc eax
    cmp eax, NAV_COUNT
    jl .kd_set
    xor eax, eax
.kd_set:
    mov [rel menu_hover], eax
    call sfx_play_hover
    xor eax, eax
    leave
    ret

.key_enter:
    mov eax, [rel menu_hover]
    cmp eax, -1
    jne .ke_have
    xor eax, eax
.ke_have:
    mov [rel menu_hover], eax
    call sfx_play_select
    mov eax, [rel menu_hover]
    cmp eax, 4
    jne .ke_not_quit
    mov eax, 1
    leave
    ret
.ke_not_quit:
    cmp eax, 2
    jne .ke_not_settings
    call settings_open
    xor eax, eax
    leave
    ret
.ke_not_settings:
    cmp eax, 1
    jne .ke_not_load
    mov edi, 2
    call saveui_open
    xor eax, eax
    leave
    ret
.ke_not_load:
    cmp eax, 3
    jne .ke_new
    call helppanel_open
    xor eax, eax
    leave
    ret
.ke_new:
    call name_input_has_name
    test eax, eax
    jnz .ke_start
    call name_input_show
    xor eax, eax
    leave
    ret
.ke_start:
    mov eax, 2
    leave
    ret

.mouse:
    cmp eax, 0x400                    ; fare hareketi -> klavye modundan cik
    jne .mouse_click
    mov dword [rel menu_kb_mode], 0
    xor eax, eax
    leave
    ret
.mouse_click:
    cmp eax, 0x401
    jne .no
    cmp byte [rdi+24], 1
    jne .no

    mov dword [rel menu_kb_mode], 0
    ; Tiklama anindaki gercek fare konumuna gore hover'i tazele.
    call menu_update_hover

    mov eax, [rel menu_hover]
    cmp eax, -1
    je .no
    mov [rbp-12], eax
    call sfx_play_select
    mov eax, [rbp-12]

    cmp eax, 4                        ; "Quit"
    jne .not_quit
    mov eax, 1
    leave
    ret

.not_quit:
    cmp eax, 2                        ; "Settings"
    jne .not_settings
    call settings_open
    xor eax, eax
    leave
    ret

.not_settings:
    cmp eax, 1                        ; "Load Game"
    jne .not_load
    mov edi, 2                        ; menu yukleme modu
    call saveui_open
    xor eax, eax
    leave
    ret

.not_load:
    cmp eax, 3                        ; "Help"
    jne .not_help
    call helppanel_open
    xor eax, eax
    leave
    ret

.not_help:
    cmp eax, 0                        ; "New Game"
    jne .no

    ; Orijinal davranis: isim varsa dogrudan basla, yoksa isim sor.
    call name_input_has_name
    test eax, eax
    jnz .start_game
    call name_input_show
    xor eax, eax
    leave
    ret

.start_game:
    mov eax, 2                        ; oyunu baslat
    leave
    ret

.no:
    xor eax, eax
    leave
    ret


; =========================================
; menu_get_hover
; EAX = hover edilen buton index (-1 = yok)
; =========================================

menu_get_hover:
    mov eax, [rel menu_hover]
    ret


; =========================================
; menu_update_hover
; Fare konumuna gore hover edilen butonu bulur.
; =========================================

menu_update_hover:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov eax, [rel menu_hover]
    mov [rbp-12], eax                 ; eski hover

    lea rdi, [rbp-4]
    lea rsi, [rbp-8]
    call SDL_GetMouseState wrt ..plt

    mov dword [rel menu_hover], -1

    cvttss2si ecx, dword [rbp-4]       ; mx
    cvttss2si r8d, dword [rbp-8]       ; my

    xor edx, edx
.loop:
    cmp edx, NAV_COUNT
    jae .done

    ; y araligi
    lea rax, [rel nav_ypos]
    cvttss2si edi, dword [rax + rdx*4]
    cmp r8d, edi
    jb .next
    lea rax, [rel nav_heights]
    cvttss2si esi, dword [rax + rdx*4]
    add esi, edi
    add esi, 8
    cmp r8d, esi
    ja .next

    ; x araligi
    cmp ecx, NAV_X
    jb .next
    lea rax, [rel nav_widths]
    cvttss2si esi, dword [rax + rdx*4]
    add esi, NAV_X + 8
    cmp ecx, esi
    ja .next

    mov [rel menu_hover], edx
    jmp .done

.next:
    inc edx
    jmp .loop
.done:
    mov eax, [rel menu_hover]
    cmp eax, [rbp-12]
    je .no_sound
    cmp eax, -1
    je .no_sound
    call sfx_play_hover
.no_sound:
    leave
    ret


; =========================================
; menu_draw_tex
; RDI = renderer, RSI = texture
; XMM0 = x, XMM1 = y, XMM2 = w, XMM3 = h
; Ren'Py "subpixel True" gibi yuvarlamadan cizer.
; =========================================

menu_draw_tex:
    push rbp
    mov rbp, rsp

    call image_draw_f

    leave
    ret


; =========================================
; menu_fill_white
; RDI = renderer, ESI = alfa
; =========================================

menu_fill_white:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi

    mov edx, 255
    mov ecx, 255
    mov r8d, esi
    mov esi, 255
    call SDL_SetRenderDrawColor wrt ..plt

    ; SDL_FRect: 0, 0, 1280, 720
    mov dword [rbp-32], 0
    mov dword [rbp-28], 0
    mov dword [rbp-24], 0x44A00000
    mov dword [rbp-20], 0x44340000

    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    leave
    ret


; =========================================
; Warper'lar (renpy/common/000atl.rpy)
; XMM0 = t (0..1) -> XMM0 = egimli deger
; =========================================

; ease: 0.5 - cos(pi * t) / 2
warp_ease:
    push rbp
    mov rbp, rsp
    mulss xmm0, [rel f_pi]
    call cosf wrt ..plt
    mulss xmm0, [rel f_half]
    movss xmm1, [rel f_half]
    subss xmm1, xmm0
    movss xmm0, xmm1
    leave
    ret

; ease_cubic
warp_ease_cubic:
    movss xmm1, [rel f_half]
    comiss xmm0, xmm1
    jae .upper
    ; (2t)^3 / 2
    movss xmm1, [rel f_two]
    mulss xmm1, xmm0
    movss xmm2, xmm1
    mulss xmm1, xmm2
    mulss xmm1, xmm2
    mulss xmm1, [rel f_half]
    movss xmm0, xmm1
    ret
.upper:
    ; 1 - (2(1-t))^3 / 2
    movss xmm1, [rel f_one]
    subss xmm1, xmm0
    mulss xmm1, [rel f_two]
    movss xmm2, xmm1
    mulss xmm1, xmm2
    mulss xmm1, xmm2
    mulss xmm1, [rel f_half]
    movss xmm0, [rel f_one]
    subss xmm0, xmm1
    ret

; easein_quint: 1 - (1-t)^5
warp_easein_quint:
    movss xmm1, [rel f_one]
    subss xmm1, xmm0
    movss xmm2, xmm1
    mulss xmm1, xmm2
    mulss xmm1, xmm2
    mulss xmm1, xmm2
    mulss xmm1, xmm2
    movss xmm0, [rel f_one]
    subss xmm0, xmm1
    ret

; easein_bounce (p = 2.75)
warp_easein_bounce:
    movss xmm1, [rel f_one]
    divss xmm1, [rel f_p275]
    comiss xmm0, xmm1
    jae .b2
    ; s * t * t
    movss xmm1, [rel f_75625]
    mulss xmm1, xmm0
    mulss xmm1, xmm0
    movss xmm0, xmm1
    ret
.b2:
    movss xmm1, [rel f_two]
    divss xmm1, [rel f_p275]
    comiss xmm0, xmm1
    jae .b3
    ; 1 + s * ((t - 1.5/p)^2 - (0.5/p)^2)
    movss xmm1, [rel f_onehalf]
    divss xmm1, [rel f_p275]
    movss xmm2, xmm0
    subss xmm2, xmm1
    mulss xmm2, xmm2
    movss xmm3, [rel f_half]
    divss xmm3, [rel f_p275]
    mulss xmm3, xmm3
    subss xmm2, xmm3
    mulss xmm2, [rel f_75625]
    addss xmm2, [rel f_one]
    movss xmm0, xmm2
    ret
.b3:
    movss xmm1, [rel f_25]
    divss xmm1, [rel f_p275]
    comiss xmm0, xmm1
    jae .b4
    ; 1 + s * ((t - 2.25/p)^2 - (0.25/p)^2)
    movss xmm1, [rel f_225]
    divss xmm1, [rel f_p275]
    movss xmm2, xmm0
    subss xmm2, xmm1
    mulss xmm2, xmm2
    movss xmm3, [rel f_025]
    divss xmm3, [rel f_p275]
    mulss xmm3, xmm3
    subss xmm2, xmm3
    mulss xmm2, [rel f_75625]
    addss xmm2, [rel f_one]
    movss xmm0, xmm2
    ret
.b4:
    ; 1 + s * ((t - 2.625/p)^2 - (0.125/p)^2)
    movss xmm1, [rel f_2625]
    divss xmm1, [rel f_p275]
    movss xmm2, xmm0
    subss xmm2, xmm1
    mulss xmm2, xmm2
    movss xmm3, [rel f_0125]
    divss xmm3, [rel f_p275]
    mulss xmm3, xmm3
    subss xmm2, xmm3
    mulss xmm2, [rel f_75625]
    addss xmm2, [rel f_one]
    movss xmm0, xmm2
    ret


; =========================================
; menu_draw_bg
; =========================================

menu_draw_bg:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    ; c = (t % 3000) / 3000 * 100
    mov eax, [rel menu_now]
    xor edx, edx
    mov ecx, 3000
    div ecx
    cvtsi2ss xmm0, edx
    divss xmm0, [rel f_3000]
    mulss xmm0, [rel f_100]
    movss [rbp-12], xmm0              ; c

    ; ypos
    cvtsi2ss xmm0, dword [rel menu_now]
    comiss xmm0, [rel f_650]
    jb .bg_no_y
    subss xmm0, [rel f_650]
    divss xmm0, [rel f_2500]
    comiss xmm0, [rel f_one]
    jbe .bg_clamped
    movss xmm0, [rel f_one]
.bg_clamped:
    call warp_ease_cubic
    mulss xmm0, [rel f_neg500]
    jmp .bg_y_ready
.bg_no_y:
    xorps xmm0, xmm0
.bg_y_ready:
    movss [rbp-16], xmm0              ; ypos

    ; x = yoff = -c ; y = ypos - c
    movss xmm0, [rbp-12]              ; c
    xorps xmm1, xmm1
    subss xmm1, xmm0                 ; -c
    movss xmm0, xmm1                 ; x
    addss xmm1, [rbp-16]              ; y
    movss xmm2, [rel f_1380]
    movss xmm3, [rel f_1320]

    mov rdi, [rel menu_renderer]
    mov rsi, [rel menu_bg_tex]
    call menu_draw_tex

    leave
    ret


; =========================================
; menu_draw_art
; EDI = karakter index (0..3)
; =========================================

menu_draw_art:
    push rbp
    mov rbp, rsp
    sub rsp, 96

    mov [rbp-4], edi

    ; Parametreler.
    lea rax, [rel art_params]
    mov ecx, edi
    shl ecx, 4
    movss xmm0, [rax + rcx]
    movss [rbp-8], xmm0               ; cx
    movss xmm0, [rax + rcx + 4]
    movss [rbp-12], xmm0              ; cy
    movss xmm0, [rax + rcx + 8]
    movss [rbp-16], xmm0              ; z
    movss xmm0, [rax + rcx + 12]
    movss [rbp-20], xmm0              ; z2

    ; ---------- yoffset ----------
    movss xmm1, [rel f_1200]
    mulss xmm1, [rbp-16]              ; y0 = 1200*z
    movss [rbp-36], xmm1
    cvtsi2ss xmm0, dword [rel menu_now]
    comiss xmm0, [rel f_1000]
    jb .y_done
    comiss xmm0, [rel f_2750]
    jae .y_zero
    subss xmm0, [rel f_1000]
    divss xmm0, [rel f_1750]
    call warp_ease
    ; lerp(y0, 0, w) = y0 * (1 - w)
    movss xmm1, [rbp-36]
    movss xmm2, [rel f_one]
    subss xmm2, xmm0
    mulss xmm1, xmm2
    jmp .y_done
.y_zero:
    xorps xmm1, xmm1
.y_done:
    movss [rbp-24], xmm1              ; yoff

    ; ---------- xoffset ve zoom ----------
    movss xmm1, [rel f_740]
    subss xmm1, [rbp-8]
    mulss xmm1, [rbp-16]
    mulss xmm1, [rel f_half]          ; x0

    movss xmm2, [rbp-20]
    mulss xmm2, [rel f_075]           ; zoom0

    cvtsi2ss xmm0, dword [rel menu_now]
    comiss xmm0, [rel f_1750]
    jb .xz_done
    comiss xmm0, [rel f_3250]
    jae .xz_final
    movss [rbp-36], xmm1              ; x0
    movss [rbp-40], xmm2              ; zoom0
    subss xmm0, [rel f_1750]
    divss xmm0, [rel f_1500]
    call warp_ease
    movss xmm1, [rbp-36]
    movss xmm2, [rbp-40]
    ; xoff = lerp(x0, 0, w) = x0*(1-w)
    movss xmm3, [rel f_one]
    subss xmm3, xmm0
    mulss xmm1, xmm3
    ; zoom = lerp(zoom0, z2, w)
    movss xmm3, [rbp-20]
    subss xmm3, xmm2
    mulss xmm3, xmm0
    addss xmm2, xmm3
    jmp .xz_done
.xz_final:
    xorps xmm1, xmm1
    movss xmm2, [rbp-20]
.xz_done:
    movss [rbp-28], xmm1              ; xoff
    movss [rbp-32], xmm2              ; zoom

    ; ---------- ciz ----------
    ; Ren'Py "subpixel True": konum ve boyut float kalir, tam sayiya
    ; yuvarlanmaz (yuvarlama animasyonda titremeye yol acar).
    mov ecx, [rbp-4]
    lea rax, [rel art_widths]
    movss xmm2, [rax + rcx*4]
    mulss xmm2, [rbp-32]              ; w = art_w * zoom

    lea rax, [rel art_heights]
    movss xmm3, [rax + rcx*4]
    mulss xmm3, [rbp-32]              ; h = art_h * zoom

    ; x = cx + xoff - w/2
    movss xmm0, [rbp-8]
    addss xmm0, [rbp-28]
    movss xmm4, xmm2
    mulss xmm4, [rel f_half]
    subss xmm0, xmm4

    ; y = cy + yoff - h/2
    movss xmm1, [rbp-12]
    addss xmm1, [rbp-24]
    movss xmm4, xmm3
    mulss xmm4, [rel f_half]
    subss xmm1, xmm4

    mov rdi, [rel menu_renderer]
    mov eax, [rbp-4]
    lea r10, [rel art_textures]
    mov rsi, [r10 + rax*8]
    call menu_draw_tex

    leave
    ret


; =========================================
; menu_draw_nav
; Sol panel overlay'i kaydirarak getirir.
; =========================================

menu_draw_nav:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    cvtsi2ss xmm0, dword [rel menu_now]
    comiss xmm0, [rel f_1500]
    jb .init
    comiss xmm0, [rel f_2500]
    jae .final
    subss xmm0, [rel f_1500]
    divss xmm0, [rel f_1000]
    call warp_easein_quint
    ; xoff = -500 + 500*w
    movss xmm1, [rel f_500]
    mulss xmm1, xmm0
    addss xmm1, [rel f_neg500]
    jmp .have
.init:
    movss xmm1, [rel f_neg500]
    jmp .have
.final:
    xorps xmm1, xmm1
.have:
    movss xmm0, xmm1
    xorps xmm1, xmm1
    movss xmm2, [rel f_1280]
    movss xmm3, [rel f_720]

    mov rdi, [rel menu_renderer]
    mov rsi, [rel menu_nav_tex]
    call menu_draw_tex

    leave
    ret


; =========================================
; menu_draw_buttons
; =========================================

menu_draw_buttons:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov dword [rbp-4], 0
.loop:
    mov edx, [rbp-4]
    cmp edx, NAV_COUNT
    jae .done

    cmp [rel menu_hover], edx
    jne .idle
    lea rax, [rel nav_hover_tex]
    jmp .get
.idle:
    lea rax, [rel nav_idle_tex]
.get:
    mov rsi, [rax + rdx*8]

    lea rax, [rel nav_ypos]
    cvttss2si ecx, dword [rax + rdx*4]
    add ecx, 4

    mov edx, NAV_X + 4
    mov rdi, [rel menu_renderer]
    call text_draw_texture

    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; =========================================
; menu_draw_logo
; =========================================

menu_draw_logo:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cvtsi2ss xmm0, dword [rel menu_now]
    comiss xmm0, [rel f_1925]
    jb .init
    comiss xmm0, [rel f_3425]
    jae .final
    subss xmm0, [rel f_1925]
    divss xmm0, [rel f_1500]
    call warp_easein_bounce
    ; yoff = -300 + 300*w
    movss xmm1, [rel f_300]
    mulss xmm1, xmm0
    addss xmm1, [rel f_neg300]
    jmp .have
.init:
    movss xmm1, [rel f_neg300]
    jmp .have
.final:
    xorps xmm1, xmm1
.have:
    ; w=h=512*0.6
    movss xmm2, [rel f_512]
    mulss xmm2, [rel f_060]
    movss xmm3, xmm2

    ; x = 240 - w/2
    movss xmm0, xmm2
    mulss xmm0, [rel f_half]
    movss xmm4, [rel f_240]
    subss xmm4, xmm0
    movss xmm0, xmm4

    ; y = 120 + yoff - h/2
    movss xmm4, xmm3
    mulss xmm4, [rel f_half]
    movss xmm5, [rel f_120]
    addss xmm5, xmm1
    subss xmm5, xmm4
    movss xmm1, xmm5

    mov rdi, [rel menu_renderer]
    mov rsi, [rel menu_logo_tex]
    call menu_draw_tex

    leave
    ret


; =========================================
; menu_draw_fade
; =========================================

menu_draw_fade:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    cvtsi2ss xmm0, dword [rel menu_now]
    comiss xmm0, [rel f_750]
    jae .second

    ; alpha = cos(x * pi/2), x = t/750
    divss xmm0, [rel f_750]
    mulss xmm0, [rel f_pi]
    mulss xmm0, [rel f_half]
    call cosf wrt ..plt
    jmp .draw

.second:
    comiss xmm0, [rel f_2481]
    jb .done
    comiss xmm0, [rel f_2981]
    jae .done

    ; alpha = 0.4 * (1 - (t-2481)/500)
    subss xmm0, [rel f_2481]
    divss xmm0, [rel f_500]
    movss xmm1, [rel f_one]
    subss xmm1, xmm0
    mulss xmm1, [rel f_040]
    movss xmm0, xmm1

.draw:
    mulss xmm0, [rel f_255]
    cvttss2si esi, xmm0
    cmp esi, 0
    jle .done
    mov rdi, [rel menu_renderer]
    call menu_fill_white

.done:
    leave
    ret


; =========================================
; menu_destroy
; =========================================

menu_destroy:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    ; Isim girme ekrani kaynaklari.
    call name_input_destroy

    ; Navigasyon metinleri.
    mov dword [rbp-4], 0
.nav_loop:
    mov eax, [rbp-4]
    cmp eax, NAV_COUNT
    jae .nav_done

    lea rcx, [rel nav_idle_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .nav_hover
    call text_destroy_texture
    lea rcx, [rel nav_idle_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.nav_hover:
    lea rcx, [rel nav_hover_tex]
    mov eax, [rbp-4]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .nav_next
    call text_destroy_texture
    lea rcx, [rel nav_hover_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.nav_next:
    inc dword [rbp-4]
    jmp .nav_loop
.nav_done:

    ; Karakter gorselleri.
    mov dword [rbp-4], 0
.art_loop:
    mov eax, [rbp-4]
    cmp eax, 4
    jae .art_done

    lea rcx, [rel art_textures]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .art_next
    call image_destroy
    lea rcx, [rel art_textures]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.art_next:
    inc dword [rbp-4]
    jmp .art_loop
.art_done:

    ; Buyuk gorseller.
    mov rdi, [rel menu_bg_tex]
    call image_destroy
    mov qword [rel menu_bg_tex], 0

    mov rdi, [rel menu_logo_tex]
    call image_destroy
    mov qword [rel menu_logo_tex], 0

    mov rdi, [rel menu_nav_tex]
    call image_destroy
    mov qword [rel menu_nav_tex], 0

    ; Font.
    mov rdi, [rel menu_font]
    test rdi, rdi
    jz .done
    call text_destroy_font
    mov qword [rel menu_font], 0

.done:
    mov dword [rel menu_hover], -1
    mov qword [rel menu_renderer], 0
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
