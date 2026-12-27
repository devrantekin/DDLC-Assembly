default rel

; DDLC say ekrani (diyalog kutusu) - SDL3 karsiligi.
;
; Yerlesim (gui.rpy / screens.rpy, 1280x720):
;   textbox.png 816x146 @ (232, 568)
;   namebox.png 168x39  @ (266, 529)   (window xpos 350, ypos -3)
;   diyalog metni       @ (268, 595), sarma 744, Aller 24, beyaz + 2px siyah outline
;   isim metni          @ namebox ortasi, RifficFree-Bold 24, beyaz + outline
;
; Metin daktilo efektiyle acilir (preferences.text_cps = 50).
; Tiklama once satiri tamamlar, sonra sonraki satira gecer.

%define MAX_LINES 8
; Elle sarma sirasinda satir sonu icin eklenen baytlar dahil tampon payi.
%define DLG_TEXT_COPY_MAX 1023
%define DLG_TEXT_BUF_SIZE (DLG_TEXT_COPY_MAX + MAX_LINES + 1)
%define DLG_DEFAULT_LINE_STEP 32

    NAV_COUNT    equ 7
    NAV_X        equ 80
    NAV_TOP      equ 345
    NAV_STEP     equ 42
    HIST_VIEW_X  equ 320
    HIST_VIEW_Y  equ 130
    HIST_VIEW_W  equ 920
    HIST_VIEW_H  equ 560
    HIST_NAME_X  equ 470
    HIST_TEXT_X  equ 490
    HIST_TEXT_W  equ 740
    HIST_BAR_X   equ 1228

section .rodata
    dlg_textbox_path   db "assets/images/gui/textbox.png", 0
    dlg_namebox_path   db "assets/images/gui/namebox.png", 0
    dlg_ctc_path       db "assets/images/gui/ctc.png", 0
    dlg_text_font_path db "assets/fonts/Aller_Rg.ttf", 0
    dlg_name_font_path db "assets/fonts/RifficFree-Bold.ttf", 0

    quick_history  db "History", 0
    quick_skip     db "Skip", 0
    quick_auto     db "Auto", 0
    quick_save     db "Save", 0
    quick_load     db "Load", 0
    quick_settings db "Settings", 0

    quick_labels:
        dq quick_history, quick_skip, quick_auto, quick_save, quick_load, quick_settings

    QUICK_COUNT equ 6
    dlg_empty_string db 0
    tok_player db "[player]", 0
    tok_unfair db "[unfairto]", 0
    tok_ch2win db "[ch2_winner]", 0
    tok_ch4name db "[ch4_name]", 0
    tok_cur_name db "[currentname]", 0
    win_natsuki db "Natsuki", 0
    win_yuri db "Yuri", 0
    unfair_sayori db "Sayori", 0
    unfair_yuri db "Yuri", 0

    ; Gecmis ekrani (screen history) - oyun menuesu duzeni.
    dlg_history_overlay_path db "assets/images/gui/overlay/game_menu.png", 0
    dlg_history_title db "History", 0
    dlg_menu_bg_path    db "assets/images/gui/menu_bg.png", 0
    dlg_vbar_path       db "assets/images/gui/scrollbar/vertical_idle_bar.png", 0
    dlg_vthumb_path     db "assets/images/gui/scrollbar/vertical_idle_thumb.png", 0

    hist_nav_history  db "History", 0
    hist_nav_save     db "Save Game", 0
    hist_nav_load     db "Load Game", 0
    hist_nav_main     db "Main Menu", 0
    hist_nav_settings db "Settings", 0
    hist_nav_help     db "Help", 0
    hist_nav_quit     db "Quit", 0
    hist_nav_labels:
        dq hist_nav_history, hist_nav_save, hist_nav_load, hist_nav_main
        dq hist_nav_settings, hist_nav_help, hist_nav_quit
    hist_return_text db "Return", 0

    ; navigation_button_text outlines.
    hist_nav_outlines:
        dd 4, 0xFF9955BB, 0, 0
        dd 2, 0xFF9955BB, 2, 2
        dd -1
    hist_nav_outlines_hover:
        dd 4, 0xFFCCAAFF, 0, 0
        dd 2, 0xFFCCAAFF, 2, 2
        dd -1
    ; Gecmis metinleri: okunabilirlik icin DDLC renkleriyle outline.
    hist_name_outlines:
        dd 2, 0xFF9955BB, 0, 0
        dd -1
    hist_text_outlines:
        dd 2, 0xFF000000, 0, 0
        dd -1
    ; game_menu_label_text outlines.
    hist_title_outlines:
        dd 6, 0xFF9955BB, 0, 0
        dd 3, 0xFF9955BB, 2, 2
        dd -1

    ; Siir goruntuleme (screen poem).
    dlg_poem_paper_path db "assets/images/bg/poem.jpg", 0
    dlg_poem_dismiss_path db "assets/images/gui/poem_dismiss.png", 0
    pv_music_s db "assets/bgm/5_sayori.wav", 0
    pv_music_n db "assets/bgm/5_natsuki.wav", 0
    pv_music_y db "assets/bgm/5_yuri.wav", 0
    pv_music_m db "assets/bgm/5_monika.wav", 0
    pv_music_base db "assets/bgm/5.wav", 0
    pv_music_paths:
        dq pv_music_s, pv_music_n, pv_music_y, pv_music_m
        dq pv_music_s, pv_music_n, pv_music_y, pv_music_m
        dq pv_music_s, pv_music_n, pv_music_y, pv_music_m
        dq pv_music_y, pv_music_n
    pv_sp1 db "assets/images/poem_special/poem_special1.png", 0
    pv_sp2 db "assets/images/poem_special/poem_special2.png", 0
    pv_sp3 db "assets/images/poem_special/poem_special3.png", 0
    pv_sp4 db "assets/images/poem_special/poem_special4.png", 0
    pv_sp5 db "assets/images/poem_special/poem_special5a.png", 0
    pv_sp6 db "assets/images/poem_special/poem_special6.png", 0
    pv_sp7 db "assets/images/poem_special/poem_special7a.png", 0
    pv_sp8 db "assets/images/poem_special/poem_special8.png", 0
    pv_sp9 db "assets/images/poem_special/poem_special9.png", 0
    pv_sp10 db "assets/images/poem_special/poem_special10.png", 0
    pv_sp11 db "assets/images/poem_special/poem_special11.png", 0
    pv_special_paths:
        dq pv_sp1
        dq pv_sp2
        dq pv_sp3
        dq pv_sp4
        dq pv_sp5
        dq pv_sp6
        dq pv_sp7
        dq pv_sp8
        dq pv_sp9
        dq pv_sp10
        dq pv_sp11
    dlg_font_y_path db "assets/fonts/y1.ttf", 0
    dlg_font_y2_path db "assets/fonts/y2.ttf", 0
    dlg_font_y3_path db "assets/fonts/y3.ttf", 0
    dlg_font_s_path db "assets/fonts/s1.ttf", 0
    dlg_font_n_path db "assets/fonts/n1.ttf", 0
    dlg_font_m_path db "assets/fonts/m1.TTF", 0

    ; poems.rpy bolum 1 siirleri (baslik + metin).
    %include "src/data/poems.inc"

    ; id -> (baslik, metin, font slotu)
    pv_poems:
        dq pv_s1_title, pv_s1_text, 0
        dq pv_n1_title, pv_n1_text, 1
        dq pv_y1_title, pv_y1_text, 2
        dq pv_m1_title, pv_m1_text, 3
        dq pv_s2_title, pv_s2_text, 0
        dq pv_n2_title, pv_n2_text, 1
        dq pv_y2_title, pv_y2_text, 4
        dq pv_m2_title, pv_m2_text, 3
        dq pv_s3_title, pv_s3_text, 0
        dq pv_n3_title, pv_n3_text, 1
        dq pv_y3_title, pv_y3_text, 5
        dq pv_m3_title, pv_m3_text, 3
        dq pv_y3b_title, pv_y3b_text, 5
        dq pv_n3b_title, pv_n3b_text, 1
        dq pv_m4_title, pv_m4_text, 3

    ; Secim menusu (screen choice).
    dlg_choice_idle_path  db "assets/images/gui/choice_idle_background.png", 0
    dlg_choice_hover_path db "assets/images/gui/choice_hover_background.png", 0

    ; Onay penceresi (screen dialog).
    dlg_confirm_overlay_path db "assets/images/gui/overlay/confirm.png", 0
    dlg_confirm_frame_path   db "assets/images/gui/frame.png", 0
    dlg_ok_string            db "OK", 0

    ; styles: confirm_button_text = navigation_button_text
    ;   outlines       [(4, "#ffccee", 0, 0), (2, "#ffccee", 2, 2)]
    ;   hover_outlines [(4, "#fac",    0, 0), (2, "#fac",    2, 2)]
    dlg_ok_outlines:
        dd 4, 0xFFEECCFF, 0, 0
        dd 2, 0xFFEECCFF, 2, 2
        dd -1
    dlg_ok_outlines_hover:
        dd 4, 0xFFCCAAFF, 0, 0
        dd 2, 0xFFCCAAFF, 2, 2
        dd -1

    CONFIRM_FRAME_X  equ 339
    CONFIRM_FRAME_Y  equ 214
    CONFIRM_FRAME_W  equ 602
    CONFIRM_FRAME_H  equ 291
    CONFIRM_BORDER   equ 40
    CONFIRM_PROMPT_Y equ 254
    CONFIRM_LINE_STEP equ 29
    CONFIRM_OK_X     equ 613
    CONFIRM_OK_Y     equ 429
    CONFIRM_OK_W     equ 53
    CONFIRM_OK_H     equ 36

    QUICK_TOP_Y  equ 680
    QUICK_TEXT_Y equ 688

    DLG_TEXTBOX_X  equ 232
    DLG_TEXTBOX_Y  equ 569
    DLG_NAMEBOX_X  equ 266
    DLG_NAMEBOX_Y  equ 528
    DLG_NAMEBOX_W  equ 168
    DLG_NAMEBOX_H  equ 39
    DLG_TEXT_X     equ 268
    DLG_TEXT_Y     equ 595
    DLG_WRAP_WIDTH equ 744
    DLG_CPS        equ 50
    DLG_CTC_X      equ 1017
    DLG_CTC_Y      equ 688

    f_q_one    dd 1.0
    f_q_half   dd 0.5
    f_q_4      dd 4.0
    f_q_8      dd 8.0
    f_q_716    dd 716.4
    f_q_1280   dd 1280.0
    f_q_750    dd 750.0
    f_q_255    dd 255.0
    f_q_127    dd 127.0
    f_q_5      dd 5.0
    f_q_halfpi dd 1.57079633
    f_q_05     dd 0.5
    f_q_500    dd 500.0
    f_q_1000   dd 1000.0

section .bss
    dlg_renderer    resq 1
    dlg_textbox     resq 1
    dlg_namebox     resq 1
    dlg_text_font   resq 1
    dlg_name_font   resq 1
    dlg_name_tex    resq 1

    dlg_line_count  resd 1
    dlg_line_ptrs   resq MAX_LINES
    dlg_line_lens   resd MAX_LINES
    dlg_line_tex    resq MAX_LINES
    dlg_line_step   resd 1
    dlg_total_chars resd 1

    dlg_reveal_start resq 1
    dlg_ctc_start    resq 1
    dlg_skip         resd 1
    dlg_prefix_tex   resq 1
    dlg_prefix_len   resd 1
    dlg_prefix_line  resd 1

    dlg_text_buffer  resb DLG_TEXT_BUF_SIZE
    dlg_prefix_buf   resb DLG_TEXT_BUF_SIZE
    dlg_style_flags  resb DLG_TEXT_BUF_SIZE
    dlg_line_italic  resd MAX_LINES

    dlg_quick_font   resq 1
    quick_tex        resq QUICK_COUNT
    quick_tex_hover  resq QUICK_COUNT
    quick_tex_insens resq QUICK_COUNT
    quick_w          resd QUICK_COUNT
    quick_h          resd 1
    quick_x          resd QUICK_COUNT
    quick_y          resd 1
    quick_top_y      resd 1
    quick_hover      resd 1
    quick_skip_ok    resd 1
    dlg_ctc_tex      resq 1
    dlg_quick_menu   resd 1

    ; Gecmis (history) durumu.
    hist_count       resd 1
    hist_next        resd 1
    hist_names       resb 50*40
    hist_texts       resb 50*384
    hist_open        resd 1
    hist_scroll      resd 1
    hist_content_h   resd 1
    hist_entry_y     resd 50
    hist_name_tex    resq 50
    hist_text_tex    resq 50
    hist_name_h      resd 50
    hist_text_h      resd 50
    hist_overlay_tex resq 1
    hist_title_tex   resq 1
    hist_quit_event  resb 128
    hist_bg_tex      resq 1
    hist_bar_idle_tex   resq 1
    hist_thumb_idle_tex resq 1
    hist_nav_tex        resq 7
    hist_nav_hover_tex  resq 7
    hist_nav_w          resd 7
    hist_nav_hover      resd 1
    hist_bar_drag       resd 1
    hist_return_tex     resq 1
    hist_return_hover_tex resq 1
    hist_return_w       resd 1
    dlg_hist_font    resq 1
    dlg_title_font   resq 1

    ; Auto / Skip durumu.
    dlg_auto         resd 1
    dlg_auto_since   resq 1
    dlg_skip_toggle  resd 1
    dlg_skip_hold    resd 1
    dlg_allow_skip   resd 1
    quick_tex_sel    resq QUICK_COUNT

    ; Siir goruntuleme durumu.
    pv_active      resd 1
    pv_drag_active resd 1
    pv_drag_y      resd 1
    pv_drag_moved  resd 1
    pv_bar_drag    resd 1
    pv_phase       resd 1
    pv_phase_t     resq 1
    pv_first_poem  resd 1
    pv_tex         resq 1
    pv_special_tex resq 1
    pv_special_mode resd 1
    pv_h           resd 1
    pv_scroll      resd 1
    pv_max         resd 1
    pv_paper_tex   resq 1
    pv_dismiss_tex resq 1
    pv_fonts       resq 6
    pv_buf         resb 4096

    ; Secim menusu durumu.
    ch_idle_tex   resq 1
    ch_hover_tex  resq 1
    ch_active     resd 1
    ch_count      resd 1
    ch_hover      resd 1
    ch_labels     resq 8
    ch_tex_idle   resq 8
    ch_tex_hover  resq 8

    ; Onay penceresi durumu.
    dlg_confirm_active   resd 1
    dlg_confirm_overlay  resq 1
    dlg_confirm_frame    resq 1
    dlg_confirm_lines    resq 8
    dlg_confirm_count    resd 1
    dlg_ok_tex           resq 1
    dlg_ok_hover_tex     resq 1
    dlg_ok_w             resd 1
    dlg_ok_h             resd 1
    dlg_ok_hover         resd 1
    dlg_confirm_buf      resb 256

section .text

    global dialogue_init
    global dialogue_show
    global dialogue_render
    global dialogue_handle_event
    global dialogue_hide
    global dialogue_set_quick_menu
    global dialogue_destroy
    global dialogue_expand_text
    global dlg_style_flags
    global dlg_line_italic
    global quick_menu_render
    global quick_menu_handle_event
    global quick_menu_set_skip
    global dialogue_set_auto
    global dialogue_toggle_auto
    global dialogue_set_skip
    global dialogue_set_allow_skip
    global dialogue_update
    global dlg_auto
    global dlg_skip_toggle
    global dlg_text_buffer
    global history_open
    global history_close
    global history_is_open
    global history_render
    global history_handle_event
    global dialog_show
    global dialog_render
    global dialog_handle_event
    global poemview_open
    global poemview_render
    global poemview_handle_event
    global poemview_is_active
    global poemview_update
    global ch_count
    global choice_open
    global choice_close
    global choice_render
    global choice_handle_event

    extern image_load
    extern saveui_open
    extern settings_open
    extern helppanel_open
    extern settings_cps
    extern settings_auto_rate
    extern image_draw
    extern image_draw_9grid
    extern image_destroy

    extern text_load_font
    extern text_create_texture_outlined
    extern text_create_texture_wrapped
    extern text_create_texture_outline2
    extern text_create_texture_outlines
    extern text_draw_texture
    extern text_destroy_font
    extern text_destroy_texture

    extern sfx_play_select
    extern sfx_play_page
    extern music_play_track
    extern sfx_play_hover

    extern SDL_GetTicks
    extern SDL_SetRenderDrawBlendMode
    extern SDL_SetRenderDrawColor
    extern SDL_RenderFillRect
    extern SDL_GetTextureSize
    extern SDL_GetMouseState
    extern SDL_SetRenderClipRect
    extern SDL_PushEvent
    extern SDL_SetTextureAlphaMod
    extern SDL_SetTextureBlendMode

    extern TTF_MeasureString
    extern TTF_SetFontStyle
    extern strlen
    extern cosf

    extern name_input_get_name
    extern game_unfairto_idx
    extern poem_winners
    extern game_ch4_scene
    extern game_currentname


; -----------------------------------------
; dialogue_init
; RDI = SDL_Renderer*
; EAX = basari durumu
; -----------------------------------------

dialogue_init:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi
    mov [rel dlg_renderer], rdi

    mov qword [rel dlg_textbox], 0
    mov qword [rel dlg_namebox], 0
    mov qword [rel dlg_text_font], 0
    mov qword [rel dlg_name_font], 0
    mov qword [rel dlg_name_tex], 0
    mov qword [rel dlg_prefix_tex], 0
    mov dword [rel dlg_line_count], 0
    mov dword [rel dlg_total_chars], 0
    mov dword [rel dlg_skip], 0
    mov dword [rel dlg_prefix_len], 0
    mov dword [rel dlg_prefix_line], -1
    mov qword [rel dlg_reveal_start], 0
    mov qword [rel dlg_ctc_start], 0
    mov dword [rel dlg_line_step], 0
    mov dword [rel dlg_quick_menu], 1
    mov qword [rel dlg_quick_font], 0
    mov qword [rel dlg_ctc_tex], 0
    mov dword [rel quick_hover], -1
    mov dword [rel quick_skip_ok], 1
    mov dword [rel hist_count], 0
    mov dword [rel hist_next], 0
    mov dword [rel hist_open], 0
    mov dword [rel hist_scroll], 0
    mov dword [rel hist_content_h], 0
    mov qword [rel hist_overlay_tex], 0
    mov qword [rel hist_title_tex], 0
    mov qword [rel hist_bg_tex], 0
    mov qword [rel hist_bar_idle_tex], 0
    mov qword [rel hist_thumb_idle_tex], 0
    mov dword [rel hist_nav_hover], -1
    mov dword [rel hist_bar_drag], 0
    mov qword [rel hist_return_tex], 0
    mov qword [rel hist_return_hover_tex], 0
    mov qword [rel dlg_hist_font], 0
    mov qword [rel dlg_title_font], 0
    xor eax, eax
.znav:
    cmp eax, 7
    jae .znav_done
    lea rcx, [rel hist_nav_tex]
    mov qword [rcx + rax*8], 0
    lea rcx, [rel hist_nav_hover_tex]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .znav
.znav_done:
    mov dword [rel dlg_auto], 0
    mov qword [rel dlg_auto_since], 0
    mov dword [rel dlg_skip_toggle], 0
    mov dword [rel dlg_skip_hold], 0
    mov dword [rel dlg_allow_skip], 1
    mov dword [rel quick_top_y], QUICK_TOP_Y
    mov dword [rel quick_y], QUICK_TEXT_Y
    mov dword [rel pv_active], 0
    mov dword [rel pv_drag_active], 0
    mov dword [rel pv_drag_y], 0
    mov dword [rel pv_drag_moved], 0
    mov dword [rel pv_bar_drag], 0
    mov dword [rel pv_phase], 0
    mov qword [rel pv_phase_t], 0
    mov dword [rel pv_first_poem], 1
    mov dword [rel pv_scroll], 0
    mov dword [rel pv_h], 0
    mov qword [rel pv_tex], 0
    mov qword [rel pv_special_tex], 0
    mov dword [rel pv_special_mode], 0
    mov qword [rel pv_paper_tex], 0
    mov qword [rel pv_dismiss_tex], 0
    mov dword [rel ch_active], 0
    mov dword [rel ch_count], 0
    mov dword [rel ch_hover], -1
    mov qword [rel ch_idle_tex], 0
    mov qword [rel ch_hover_tex], 0
    mov dword [rel dlg_confirm_active], 0
    mov qword [rel dlg_confirm_overlay], 0
    mov qword [rel dlg_confirm_frame], 0
    mov qword [rel dlg_ok_tex], 0
    mov qword [rel dlg_ok_hover_tex], 0
    mov dword [rel dlg_confirm_count], 0
    mov dword [rel dlg_ok_hover], 0

    ; Satir texture isaretcilerini sifirla (kismi init temizligi icin).
    xor eax, eax
.z_lines:
    cmp eax, MAX_LINES
    jae .z_lines_done
    lea rcx, [rel dlg_line_tex]
    mov qword [rcx + rax*8], 0
    lea rcx, [rel dlg_line_lens]
    mov dword [rcx + rax*4], 0
    inc eax
    jmp .z_lines
.z_lines_done:

    xor eax, eax
.qz:
    cmp eax, QUICK_COUNT
    jae .qzdone
    lea rcx, [rel quick_tex]
    mov qword [rcx + rax*8], 0
    lea rcx, [rel quick_tex_hover]
    mov qword [rcx + rax*8], 0
    lea rcx, [rel quick_tex_insens]
    mov qword [rcx + rax*8], 0
    lea rcx, [rel quick_tex_sel]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .qz
.qzdone:

    xor eax, eax
.zc_lines:
    cmp eax, 8
    jae .zc_lines_done
    lea rcx, [rel dlg_confirm_lines]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .zc_lines
.zc_lines_done:

    ; Textbox ve namebox.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_textbox_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel dlg_textbox], rax

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_namebox_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel dlg_namebox], rax

    ; Fontlar.
    lea rdi, [rel dlg_text_font_path]
    mov esi, 24
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel dlg_text_font], rax

    lea rdi, [rel dlg_name_font_path]
    mov esi, 24
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel dlg_name_font], rax

    ; Hizli menu fontu (14px).
    lea rdi, [rel dlg_text_font_path]
    mov esi, 14
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel dlg_quick_font], rax

    ; ctc oku.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_ctc_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel dlg_ctc_tex], rax

    ; Siir goruntuleme gorselleri ve fontlari.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_poem_paper_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel pv_paper_tex], rax
    mov rdi, rax
    mov esi, 1                       ; SDL_BLENDMODE_BLEND (alfa icin)
    call SDL_SetTextureBlendMode wrt ..plt

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_poem_dismiss_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel pv_dismiss_tex], rax

    ; Slot sirasi pv_poems ile ayni: 0=Sayori, 1=Natsuki, 2=Yuri, 3=Monika.
    lea rdi, [rel dlg_font_s_path]
    mov esi, 34
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel pv_fonts], rax

    lea rdi, [rel dlg_font_n_path]
    mov esi, 28
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel pv_fonts+8], rax

    lea rdi, [rel dlg_font_y_path]
    mov esi, 32
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel pv_fonts+16], rax

    lea rdi, [rel dlg_font_m_path]
    mov esi, 34
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel pv_fonts+24], rax

    lea rdi, [rel dlg_font_y2_path]
    mov esi, 40
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel pv_fonts+32], rax

    lea rdi, [rel dlg_font_y3_path]
    mov esi, 18
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel pv_fonts+40], rax

    ; Secim menusu arka planlari.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_choice_idle_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel ch_idle_tex], rax

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_choice_hover_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel ch_hover_tex], rax

    ; Gecmis ekrani fontu (Aller 28) ve arka plani.
    lea rdi, [rel dlg_text_font_path]
    mov esi, 28
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel dlg_hist_font], rax

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_history_overlay_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel hist_overlay_tex], rax

    ; Baslik fontu (Riffic 38) ve menu arka plani.
    lea rdi, [rel dlg_name_font_path]
    mov esi, 38
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel dlg_title_font], rax

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_menu_bg_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel hist_bg_tex], rax

    ; Kaydirma cubugu.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_vbar_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel hist_bar_idle_tex], rax

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_vthumb_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel hist_thumb_idle_tex], rax

    ; Baslik yazisi.
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_title_font]
    lea rdx, [rel dlg_history_title]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel hist_title_outlines]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov [rel hist_title_tex], rax

    ; Navigasyon dugmeleri (idle + hover).
    mov dword [rbp-12], 0
.nav_loop:
    cmp dword [rbp-12], 7
    jae .nav_done

    lea rcx, [rel hist_nav_labels]
    mov eax, [rbp-12]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_font]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel hist_nav_outlines]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov ecx, [rbp-12]
    lea r11, [rel hist_nav_tex]
    mov [r11 + rcx*8], rax

    mov rdi, rax
    lea rsi, [rbp-20]
    lea rdx, [rbp-24]
    call SDL_GetTextureSize wrt ..plt
    mov ecx, [rbp-12]
    cvttss2si eax, dword [rbp-20]
    lea r11, [rel hist_nav_w]
    mov [r11 + rcx*4], eax

    lea rcx, [rel hist_nav_labels]
    mov eax, [rbp-12]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_font]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel hist_nav_outlines_hover]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov ecx, [rbp-12]
    lea r11, [rel hist_nav_hover_tex]
    mov [r11 + rcx*8], rax

    inc dword [rbp-12]
    jmp .nav_loop
.nav_done:

    ; Return dugmesi.
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_font]
    lea rdx, [rel hist_return_text]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel hist_nav_outlines]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov [rel hist_return_tex], rax
    mov rdi, rax
    lea rsi, [rbp-20]
    lea rdx, [rbp-24]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-20]
    mov [rel hist_return_w], eax

    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_font]
    lea rdx, [rel hist_return_text]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel hist_nav_outlines_hover]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov [rel hist_return_hover_tex], rax

    ; Onay penceresi gorselleri.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_confirm_overlay_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel dlg_confirm_overlay], rax

    mov rdi, [rbp-8]
    lea rsi, [rel dlg_confirm_frame_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel dlg_confirm_frame], rax

    ; OK yazisi (normal + hover).
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_font]
    lea rdx, [rel dlg_ok_string]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel dlg_ok_outlines]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov [rel dlg_ok_tex], rax
    mov rdi, rax
    lea rsi, [rel dlg_ok_w]
    lea rdx, [rel dlg_ok_h]
    call SDL_GetTextureSize wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_font]
    lea rdx, [rel dlg_ok_string]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel dlg_ok_outlines_hover]
    call text_create_texture_outlines
    test rax, rax
    jz .failed
    mov [rel dlg_ok_hover_tex], rax

    ; Hizli menu etiketleri (idle / hover / insensitive).
    mov dword [rbp-12], 0
.q_loop:
    mov eax, [rbp-12]
    cmp eax, QUICK_COUNT
    jae .q_done

    lea rcx, [rel quick_labels]
    mov rdx, [rcx + rax*8]

    mov rdi, [rbp-8]
    mov rsi, [rel dlg_quick_font]
    mov ecx, 0xFF222255
    xor r8d, r8d
    call text_create_texture_wrapped

    test rax, rax
    jz .failed

    mov ecx, [rbp-12]
    lea rdx, [rel quick_tex]
    mov [rdx + rcx*8], rax

    mov rdi, rax
    lea rdx, [rel quick_w]
    lea rsi, [rdx + rcx*4]
    lea rdx, [rel quick_h]
    call SDL_GetTextureSize wrt ..plt

    ; hover (#fcc)
    mov eax, [rbp-12]
    lea rcx, [rel quick_labels]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_quick_font]
    mov ecx, 0xFFCCCCFF
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .failed
    mov ecx, [rbp-12]
    lea rdx, [rel quick_tex_hover]
    mov [rdx + rcx*8], rax

    ; insensitive (#a66)
    mov eax, [rbp-12]
    lea rcx, [rel quick_labels]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_quick_font]
    mov ecx, 0xFF6666AA
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .failed
    mov ecx, [rbp-12]
    lea rdx, [rel quick_tex_insens]
    mov [rdx + rcx*8], rax

    ; selected (#fff)
    mov eax, [rbp-12]
    lea rcx, [rel quick_labels]
    mov rdx, [rcx + rax*8]
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_quick_font]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .failed
    mov ecx, [rbp-12]
    lea rdx, [rel quick_tex_sel]
    mov [rdx + rcx*8], rax

    inc dword [rbp-12]
    jmp .q_loop
.q_done:

    ; Yatay yerlesim: toplam genislik (w + 8) -> ortala.
    xorps xmm0, xmm0
    xor edx, edx
.qsum:
    cmp edx, QUICK_COUNT
    jae .qsum_done
    lea rax, [rel quick_w]
    addss xmm0, [rax + rdx*4]
    addss xmm0, [rel f_q_8]
    inc edx
    jmp .qsum
.qsum_done:
    movss xmm1, [rel f_q_1280]
    subss xmm1, xmm0
    mulss xmm1, [rel f_q_half]

    xor edx, edx
.qpos:
    cmp edx, QUICK_COUNT
    jae .qpos_done
    lea rax, [rel quick_x]
    movss [rax + rdx*4], xmm1
    lea rax, [rel quick_w]
    addss xmm1, [rax + rdx*4]
    addss xmm1, [rel f_q_8]
    inc edx
    jmp .qpos
.qpos_done:

    ; Metin tabani: buton ustu 680, metin 688 (yakalanan ekran goruntusuyle ayni).
    mov dword [rel quick_y], QUICK_TEXT_Y
    mov dword [rel quick_top_y], QUICK_TOP_Y

    mov eax, 1
    leave
    ret

.failed:
    call dialogue_destroy

    xor eax, eax
    leave
    ret


; -----------------------------------------
; dialogue_show
; RDI = isim pointer'i (0 = isimsiz)
; RSI = metin pointer'i
; EAX = basari durumu
; -----------------------------------------

dialogue_show:
    push rbp
    mov rbp, rsp
    sub rsp, 96

    mov [rbp-8], rdi
    mov [rbp-16], rsi

    ; NULL metin yerine bos metin kullan.
    test rsi, rsi
    jnz .have_text
    lea rsi, [rel dlg_empty_string]
    mov [rbp-16], rsi
.have_text:

    ; Onceki satiri temizle.
    call dialogue_hide

    ; Isim texture'i (outline'li).
    mov rdx, [rbp-8]
    test rdx, rdx
    jz .no_name

    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_name_font]
    mov ecx, 0xFFFFFFFF
    mov r8d, 0xFF9955BB               ; pembemsi outline (#b59)
    call text_create_texture_outline2
    mov [rel dlg_name_tex], rax

.no_name:

    ; Metni calisma tamponuna kopyala ([player] genisletilerek).
    lea rdi, [rel dlg_text_buffer]
    mov rsi, [rbp-16]
    mov edx, DLG_TEXT_COPY_MAX
    call dialogue_expand_text

    ; Gecmis kaydina ekle.
    mov rdi, [rbp-8]
    lea rsi, [rel dlg_text_buffer]
    call dialogue_history_add

    ; Satirlara bol (kelime bazli sarma).
    lea rax, [rel dlg_text_buffer]
    mov [rbp-24], rax                  ; cur ptr
    mov dword [rbp-28], 0              ; line idx

.wrap_loop:
    mov eax, [rbp-28]
    cmp eax, MAX_LINES
    jae .wrap_done

    ; line_ptrs[i] = cur
    lea rcx, [rel dlg_line_ptrs]
    mov rdx, [rbp-24]
    mov [rcx + rax*8], rdx

    ; Stil bayraklari icin satir basi offseti.
    mov rdx, [rbp-24]
    lea rcx, [rel dlg_text_buffer]
    sub rdx, rcx
    mov [rbp-80], rdx

    ; Kalan metnin uzunlugu.
    mov rdi, [rbp-24]
    call strlen wrt ..plt
    mov [rbp-48], rax

    ; Son izin verilen satirda bolmeyi birak (tasmasin).
    mov eax, [rbp-28]
    cmp eax, MAX_LINES - 1
    jae .last_line

    ; Ne kadari 744px'e sigiyor?
    mov qword [rbp-40], 0
    mov rdi, [rel dlg_text_font]
    mov rsi, [rbp-24]
    xor edx, edx
    mov ecx, DLG_WRAP_WIDTH
    lea r8, [rbp-32]
    lea r9, [rbp-40]
    call TTF_MeasureString wrt ..plt
    test al, al
    jz .last_line

    mov rax, [rbp-40]                  ; sigdirilabilen bayt
    test rax, rax
    jz .last_line
    cmp rax, [rbp-48]
    jae .last_line

    ; Son boslugu geriye dogru ara.
    mov rdx, rax
    dec rdx
.find_space:
    cmp rdx, 0
    jle .hard_cut
    mov rsi, [rbp-24]
    cmp byte [rsi + rdx], 32
    je .found_space
    dec rdx
    jmp .find_space

.found_space:
    ; line_lens[i] = rdx
    mov eax, [rbp-28]
    lea rcx, [rel dlg_line_lens]
    mov [rcx + rax*4], edx

    ; Boslugu sonlandirici yap, sonraki satira gec.
    mov rsi, [rbp-24]
    mov byte [rsi + rdx], 0
    lea rsi, [rsi + rdx + 1]
    mov [rbp-24], rsi
    jmp .line_done_advance

.hard_cut:
    ; Bosluk yok: kelimeyi bolmeden sigdigi kadarini al. Kalan baytlari
    ; kaybetmemek icin metni bir bayt saga kaydirip sonlandirici koy.
    mov eax, [rbp-40]
    mov ecx, [rbp-28]
    lea rdi, [rel dlg_line_lens]
    mov [rdi + rcx*4], eax
    mov rsi, [rbp-24]
    mov rdx, [rbp-48]
.shift_tail:
    mov cl, [rsi + rdx]
    mov [rsi + rdx + 1], cl
    mov rdi, [rbp-80]
    add rdi, rdx
    lea r8, [rel dlg_style_flags]
    mov cl, [r8 + rdi]
    mov [r8 + rdi + 1], cl
    cmp rdx, rax
    jbe .shift_done
    dec rdx
    jmp .shift_tail
.shift_done:
    mov byte [rsi + rax], 0
    lea rsi, [rsi + rax + 1]
    mov [rbp-24], rsi

.line_done_advance:
    mov rsi, [rbp-24]
    cmp byte [rsi], 0
    je .wrap_done
    inc dword [rbp-28]
    jmp .wrap_loop

.last_line:
    mov eax, [rbp-28]
    lea rcx, [rel dlg_line_lens]
    mov rdx, [rbp-48]
    mov [rcx + rax*4], edx

.wrap_done:
    mov eax, [rbp-28]
    inc eax
    mov [rel dlg_line_count], eax

    ; Satir bazinda italik bayragi.
    mov dword [rbp-56], 0
.italic_loop:
    mov eax, [rbp-56]
    cmp eax, [rel dlg_line_count]
    jae .italic_done
    lea rcx, [rel dlg_line_ptrs]
    mov rdx, [rcx + rax*8]
    lea rcx, [rel dlg_text_buffer]
    sub rdx, rcx
    lea rcx, [rel dlg_line_lens]
    mov r8d, [rcx + rax*4]
    lea rcx, [rel dlg_style_flags]
    add rcx, rdx
    xor r9d, r9d
    xor r10d, r10d
.italic_scan:
    cmp r10d, r8d
    jae .italic_store
    cmp byte [rcx + r10], 0
    jne .italic_yes
    inc r10d
    jmp .italic_scan
.italic_yes:
    mov r9d, 1
.italic_store:
    lea rcx, [rel dlg_line_italic]
    mov eax, [rbp-56]
    mov [rcx + rax*4], r9d
    inc dword [rbp-56]
    jmp .italic_loop
.italic_done:

    ; Toplam karakter ve satir texture'lari.
    mov dword [rel dlg_total_chars], 0
    mov dword [rbp-56], 0

.line_loop:
    mov eax, [rbp-56]
    cmp eax, [rel dlg_line_count]
    jae .lines_done

    ; Toplam karakter.
    lea rcx, [rel dlg_line_lens]
    mov edx, [rcx + rax*4]
    add [rel dlg_total_chars], edx

    ; Tam satir texture'i (italik satirlarda font stili).
    lea rcx, [rel dlg_line_italic]
    mov eax, [rbp-56]
    mov esi, [rcx + rax*4]
    test esi, esi
    jz .line_style_done
    mov rdi, [rel dlg_text_font]
    mov esi, 2                       ; TTF_STYLE_ITALIC (SDL_ttf: 0x02)
    call TTF_SetFontStyle wrt ..plt
.line_style_done:
    mov eax, [rbp-56]
    lea rcx, [rel dlg_line_ptrs]
    mov rdx, [rcx + rax*8]

    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_text_font]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    call text_create_texture_outlined

    mov [rbp-72], rax
    mov rdi, [rel dlg_text_font]
    xor esi, esi
    call TTF_SetFontStyle wrt ..plt
    mov rax, [rbp-72]

    mov ecx, [rbp-56]
    lea rdx, [rel dlg_line_tex]
    mov [rdx + rcx*8], rax

    ; Ilk satirdan satir yuksekligini al.
    cmp ecx, 0
    jne .next_line

    test rax, rax
    jz .default_line_step
    mov rdi, rax
    lea rsi, [rbp-64]
    lea rdx, [rbp-84]
    call SDL_GetTextureSize wrt ..plt
    test eax, eax
    jz .default_line_step
    cvttss2si eax, dword [rbp-84]
    test eax, eax
    jle .default_line_step
    mov [rel dlg_line_step], eax
    jmp .next_line

.default_line_step:
    mov dword [rel dlg_line_step], DLG_DEFAULT_LINE_STEP

.next_line:
    inc dword [rbp-56]
    jmp .line_loop

.lines_done:
    ; Daktilo baslangici.
    mov dword [rel dlg_skip], 0
    mov dword [rel dlg_prefix_len], 0
    mov dword [rel dlg_prefix_line], -1
    mov qword [rel dlg_prefix_tex], 0

    call SDL_GetTicks wrt ..plt
    mov [rel dlg_reveal_start], rax
    mov qword [rel dlg_ctc_start], 0

    mov eax, 1
    leave
    ret


; -----------------------------------------
; splash_copy_string_into
; RDI = hedef, RSI = kaynak, EDX = maksimum
; -----------------------------------------

splash_copy_string_into:
    xor eax, eax
.loop:
    cmp eax, edx
    jae .end

    mov cl, [rsi + rax]
    mov [rdi + rax], cl

    test cl, cl
    jz .end

    inc eax
    jmp .loop
.end:
    mov byte [rdi + rax], 0
    ret


; -----------------------------------------
; dialogue_expand_text
; RDI = hedef, RSI = kaynak, EDX = maksimum
; "[player]" yer tutucusunu oyuncu ismiyle degistirir.
; -----------------------------------------

dialogue_expand_text:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    mov [rbp-20], edx
    mov dword [rbp-24], 0             ; italik durumu

    call name_input_get_name
    mov [rbp-32], rax

    xor ecx, ecx                     ; kaynak index
    xor r8d, r8d                     ; hedef index

.loop:
    cmp r8d, [rbp-20]
    jae .end

    mov rax, [rbp-16]
    mov dl, [rax + rcx]
    test dl, dl
    jz .end

    cmp dl, '['
    je .try_player
    cmp dl, '{'
    je .tag
    jmp .copy

.try_player:
    lea r9, [rel tok_player]
    xor r10d, r10d
.cmp:
    cmp r10d, 8
    jae .match
    mov rax, [rbp-16]
    add rax, rcx
    mov dl, [rax + r10]
    cmp dl, [r9 + r10]
    jne .try_unfair
    inc r10d
    jmp .cmp

.try_unfair:
    lea r9, [rel tok_unfair]
    xor r10d, r10d
.ucmp:
    cmp r10d, 10
    jae .umatch
    mov rax, [rbp-16]
    add rax, rcx
    mov dl, [rax + r10]
    cmp dl, [r9 + r10]
    jne .try_ch2
    inc r10d
    jmp .ucmp
.try_ch2:
    lea r9, [rel tok_ch2win]
    xor r10d, r10d
.ccmp:
    cmp r10d, 12
    jae .cmatch
    mov rax, [rbp-16]
    add rax, rcx
    mov dl, [rax + r10]
    cmp dl, [r9 + r10]
    jne .try_ch4name
    inc r10d
    jmp .ccmp
.try_ch4name:
    lea r9, [rel tok_ch4name]
    xor r10d, r10d
.n4cmp:
    cmp r10d, 10
    jae .n4match
    mov rax, [rbp-16]
    add rax, rcx
    mov dl, [rax + r10]
    cmp dl, [r9 + r10]
    jne .try_curname
    inc r10d
    jmp .n4cmp
.n4match:
    mov eax, [rel game_ch4_scene]
    lea rsi, [rel win_natsuki]
    cmp eax, 2
    jne .n4_copy
    lea rsi, [rel win_yuri]
    jmp .n4_copy
.try_curname:
    lea r9, [rel tok_cur_name]
    xor r10d, r10d
.cncmp:
    cmp r10d, 13
    jae .cnmatch
    mov rax, [rbp-16]
    add rax, rcx
    mov dl, [rax + r10]
    cmp dl, [r9 + r10]
    jne .copy
    inc r10d
    jmp .cncmp
.cnmatch:
    mov eax, [rel game_currentname]
    lea rsi, [rel win_yuri]
    cmp eax, 1
    jne .cn_go
    lea rsi, [rel win_natsuki]
.cn_go:
    xor r10d, r10d
.cn_loop:
    mov dl, [rsi + r10]
    test dl, dl
    jz .cn_done
    cmp r8d, [rbp-20]
    jae .end
    mov rdi, [rbp-8]
    mov [rdi + r8], dl
    lea rdi, [rel dlg_style_flags]
    mov eax, [rbp-24]
    mov [rdi + r8], al
    inc r8d
    inc r10d
    jmp .cn_loop
.cn_done:
    add ecx, 13
    jmp .loop
.n4_copy:
    xor r10d, r10d
.n4_loop:
    mov dl, [rsi + r10]
    test dl, dl
    jz .n4_done
    cmp r8d, [rbp-20]
    jae .end
    mov rdi, [rbp-8]
    mov [rdi + r8], dl
    lea rdi, [rel dlg_style_flags]
    mov eax, [rbp-24]
    mov [rdi + r8], al
    inc r8d
    inc r10d
    jmp .n4_loop
.n4_done:
    add ecx, 10
    jmp .loop
.cmatch:
    mov eax, [rel poem_winners + 4]
    lea rsi, [rel win_natsuki]
    cmp eax, 2
    je .cw_copy
    lea rsi, [rel win_yuri]
.cw_copy:
    xor r10d, r10d
.cw_loop:
    mov dl, [rsi + r10]
    test dl, dl
    jz .cw_done
    cmp r8d, [rbp-20]
    jae .end
    mov rdi, [rbp-8]
    mov [rdi + r8], dl
    lea rdi, [rel dlg_style_flags]
    mov eax, [rbp-24]
    mov [rdi + r8], al
    inc r8d
    inc r10d
    jmp .cw_loop
.cw_done:
    add ecx, 12
    jmp .loop
.umatch:
    cmp dword [rel game_unfairto_idx], 1
    je .use_yuri
    lea rsi, [rel unfair_sayori]
    jmp .ufair_copy
.use_yuri:
    lea rsi, [rel unfair_yuri]
.ufair_copy:
    xor r10d, r10d
.ucopy:
    mov dl, [rsi + r10]
    test dl, dl
    jz .udone
    cmp r8d, [rbp-20]
    jae .end
    mov rdi, [rbp-8]
    mov [rdi + r8], dl
    lea rdi, [rel dlg_style_flags]
    mov eax, [rbp-24]
    mov [rdi + r8], al
    inc r8d
    inc r10d
    jmp .ucopy
.udone:
    add ecx, 10
    jmp .loop

.match:
    mov rsi, [rbp-32]
    xor r10d, r10d
.name_copy:
    mov dl, [rsi + r10]
    test dl, dl
    jz .name_done
    cmp r8d, [rbp-20]
    jae .end
    mov rdi, [rbp-8]
    mov [rdi + r8], dl
    lea rdi, [rel dlg_style_flags]
    mov eax, [rbp-24]
    mov [rdi + r8], al
    inc r8d
    inc r10d
    jmp .name_copy
.name_done:
    add ecx, 8
    jmp .loop

.tag:
    ; {i} italigi acar, {/i} kapatir; diger etiketler yalnizca atlanir.
    mov rax, [rbp-16]
    cmp byte [rax + rcx + 1], 'i'
    jne .tag_close
    cmp byte [rax + rcx + 2], '}'
    jne .tag_skip
    mov dword [rbp-24], 1
    jmp .tag_skip
.tag_close:
    cmp byte [rax + rcx + 1], '/'
    jne .tag_skip
    cmp byte [rax + rcx + 2], 'i'
    jne .tag_skip
    mov dword [rbp-24], 0
.tag_skip:
    mov rax, [rbp-16]
.skip_loop:
    mov dl, [rax + rcx]
    test dl, dl
    jz .end
    inc ecx
    cmp dl, '}'
    jne .skip_loop
    jmp .loop

.copy:
    mov rax, [rbp-16]
    mov dl, [rax + rcx]
    mov rdi, [rbp-8]
    mov [rdi + r8], dl
    lea rdi, [rel dlg_style_flags]
    mov eax, [rbp-24]
    mov [rdi + r8], al
    inc r8d
    inc ecx
    jmp .loop

.end:
    mov rdi, [rbp-8]
    mov byte [rdi + r8], 0
    lea rdi, [rel dlg_style_flags]
    mov byte [rdi + r8], 0
    leave
    ret


; -----------------------------------------
; dialogue_shown_chars
; EAX = su an gorunen karakter sayisi
; -----------------------------------------

dialogue_shown_chars:
    cmp dword [rel dlg_skip], 0
    jne .all

    push rbp
    mov rbp, rsp

    call SDL_GetTicks wrt ..plt
    sub rax, [rel dlg_reveal_start]
    mov r9, rax

    ; Karakter basina ms = 1000 / ayarlanan cps.
    mov eax, 1000
    xor edx, edx
    mov ecx, [rel settings_cps]
    test ecx, ecx
    jnz .cps_ok
    mov ecx, 50
.cps_ok:
    div ecx
    test eax, eax
    jnz .ms_ok
    mov eax, 1
.ms_ok:
    mov ecx, eax
    mov rax, r9
    xor edx, edx
    div ecx

    cmp eax, [rel dlg_total_chars]
    jbe .ret_clamped
    mov eax, [rel dlg_total_chars]

.ret_clamped:
    leave
    ret

.all:
    mov eax, [rel dlg_total_chars]
    ret


; -----------------------------------------
; dialogue_render
; RDI = SDL_Renderer*
; EAX = basari durumu
; -----------------------------------------

dialogue_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    ; Textbox.
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_textbox]
    mov edx, DLG_TEXTBOX_X
    mov ecx, DLG_TEXTBOX_Y
    mov r8d, 816
    mov r9d, 146
    call image_draw

    ; Namebox ve isim.
    mov rdi, [rel dlg_name_tex]
    test rdi, rdi
    jz .no_name

    mov rdi, [rbp-8]
    mov rsi, [rel dlg_namebox]
    mov edx, DLG_NAMEBOX_X
    mov ecx, DLG_NAMEBOX_Y
    mov r8d, DLG_NAMEBOX_W
    mov r9d, DLG_NAMEBOX_H
    call image_draw

    mov rdi, [rel dlg_name_tex]
    lea rsi, [rbp-24]
    lea rdx, [rbp-20]
    call SDL_GetTextureSize wrt ..plt
    test eax, eax
    jz .no_name

    cvttss2si eax, dword [rbp-24]
    mov ecx, DLG_NAMEBOX_W
    sub ecx, eax
    sar ecx, 1
    add ecx, DLG_NAMEBOX_X
    mov [rbp-32], ecx

    cvttss2si eax, dword [rbp-20]
    mov ecx, DLG_NAMEBOX_H
    sub ecx, eax
    sar ecx, 1
    add ecx, DLG_NAMEBOX_Y
    mov [rbp-36], ecx

    mov rdi, [rbp-8]
    mov rsi, [rel dlg_name_tex]
    mov edx, [rbp-32]
    mov ecx, [rbp-36]
    call text_draw_texture

.no_name:

    ; Gorunen karakter sayisi.
    call dialogue_shown_chars
    mov [rbp-12], eax

    ; Satirlari ciz.
    mov dword [rbp-44], 0             ; biriken karakter
    mov dword [rbp-48], 0             ; satir index
.line_loop:
    mov eax, [rbp-48]
    cmp eax, [rel dlg_line_count]
    jae .lines_end

    lea rcx, [rel dlg_line_lens]
    mov edx, [rcx + rax*4]            ; satir uzunlugu

    mov eax, [rbp-12]
    mov ecx, [rbp-44]
    sub eax, ecx                     ; bu satirda gorunen
    jle .lines_end

    cmp eax, edx
    jb .partial

    ; Tam satir: onbellekten ciz.
    mov ecx, [rbp-48]
    lea rdx, [rel dlg_line_tex]
    mov rsi, [rdx + rcx*8]

    mov ecx, [rel dlg_line_step]
    imul ecx, [rbp-48]
    add ecx, DLG_TEXT_Y

    mov rdi, [rbp-8]
    mov edx, DLG_TEXT_X
    call text_draw_texture

    lea rcx, [rel dlg_line_lens]
    mov eax, [rbp-48]
    mov edx, [rcx + rax*4]
    add [rbp-44], edx

    inc dword [rbp-48]
    jmp .line_loop

.partial:
    ; Kismi satir: prefix texture'i olustur/ciz.
    mov [rbp-52], eax                 ; gorunen karakter

    ; Onbellek hem karakter sayisina hem satira baglidir; aksi halde
    ; onceki satirin glifleri yeni satirda bir kare gorunebilir.
    cmp eax, [rel dlg_prefix_len]
    jne .prefix_rebuild
    mov ecx, [rbp-48]
    cmp ecx, [rel dlg_prefix_line]
    je .prefix_ready
.prefix_rebuild:

    ; Eski prefix'i sil.
    mov rdi, [rel dlg_prefix_tex]
    call text_destroy_texture
    mov qword [rel dlg_prefix_tex], 0

    ; Prefix metnini tampona kopyala.
    mov ecx, [rbp-48]
    lea rax, [rel dlg_line_ptrs]
    mov rsi, [rax + rcx*8]

    lea rdi, [rel dlg_prefix_buf]
    mov edx, [rbp-52]
    xor eax, eax
.copy_prefix:
    cmp eax, edx
    jae .copy_done
    mov cl, [rsi + rax]
    mov [rdi + rax], cl
    inc eax
    jmp .copy_prefix
.copy_done:
    mov byte [rdi + rax], 0

    ; Italik satirlarda font stili.
    mov eax, [rbp-48]
    lea rcx, [rel dlg_line_italic]
    mov eax, [rcx + rax*4]
    test eax, eax
    jz .prefix_style_done
    mov rdi, [rel dlg_text_font]
    mov esi, 2                       ; TTF_STYLE_ITALIC (SDL_ttf: 0x02)
    call TTF_SetFontStyle wrt ..plt
.prefix_style_done:
    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_text_font]
    lea rdx, [rel dlg_prefix_buf]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    call text_create_texture_outlined
    mov [rel dlg_prefix_tex], rax
    mov rdi, [rel dlg_text_font]
    xor esi, esi
    call TTF_SetFontStyle wrt ..plt

    mov eax, [rbp-52]
    mov [rel dlg_prefix_len], eax
    mov ecx, [rbp-48]
    mov [rel dlg_prefix_line], ecx

.prefix_ready:
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_prefix_tex]

    mov ecx, [rel dlg_line_step]
    imul ecx, [rbp-48]
    add ecx, DLG_TEXT_Y

    mov edx, DLG_TEXT_X
    call text_draw_texture
    ; Kismi satirda da hizli menuyu ciz; CTC kontrolu zaten
    ; "metin tamamlanmadi" durumunda kendini atlar.
    jmp .lines_end

.lines_end:

    ; Hizli menu.
    mov rdi, [rbp-8]
    call quick_menu_render
.quick_done:

    ; ctc oku (yalnizca satir tamamen yazildiysa).
    ; ATL: -5,0 -> easeout .75: alpha 1, xoffset 0 -> easein .75: alpha .5, xoffset -5
    mov eax, [rbp-12]
    cmp eax, [rel dlg_total_chars]
    jb .done

    ; CTC fazi metin tamamlaninca baslar; ilk yarim tur 0 -> 1,
    ; sonra ATL gibi 0.5 <-> 1 arasinda surekli tekrar eder.
    call SDL_GetTicks wrt ..plt
    mov rcx, [rel dlg_ctc_start]
    test rcx, rcx
    jnz .ctc_have_start
    mov [rel dlg_ctc_start], rax
    mov rcx, rax
.ctc_have_start:
    sub rax, rcx

    cmp rax, 750
    jae .ctc_cycle

    ; Ilk yarim tur: alpha 0 -> 1, xoffset -5 -> 0 (easeout)
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_q_750]
    call dlg_warp_easeout
    movss [rbp-20], xmm0              ; p
    mulss xmm0, [rel f_q_255]
    cvttss2si eax, xmm0
    jmp .ctc_alpha

.ctc_cycle:
    sub rax, 750
    xor edx, edx
    mov ecx, 1500
    div rcx

    cmp edx, 750
    jae .ctc_second

    ; Dongu ilk yari: alpha .5 -> 1, xoffset -5 -> 0 (easeout)
    cvtsi2ss xmm0, edx
    divss xmm0, [rel f_q_750]
    call dlg_warp_easeout
    movss [rbp-20], xmm0              ; p
    mulss xmm0, [rel f_q_255]
    addss xmm0, [rel f_q_255]
    mulss xmm0, [rel f_q_half]        ; (1 + p) * 127.5
    cvttss2si eax, xmm0
    jmp .ctc_alpha

.ctc_second:
    ; Ikinci yari: alpha 1 -> 0.5, xoffset 0 -> -5 (easein)
    sub edx, 750
    cvtsi2ss xmm0, edx
    divss xmm0, [rel f_q_750]
    call dlg_warp_easein
    movss xmm1, [rel f_q_one]
    subss xmm1, xmm0
    movss [rbp-20], xmm1              ; p
    mulss xmm0, [rel f_q_127]
    cvttss2si ecx, xmm0
    mov eax, 255
    sub eax, ecx

.ctc_alpha:
    mov [rbp-16], eax
    mov rdi, [rel dlg_ctc_tex]
    mov esi, eax
    call SDL_SetTextureAlphaMod wrt ..plt

    movss xmm0, [rel f_q_5]
    mulss xmm0, [rbp-20]
    cvttss2si eax, xmm0
    add eax, DLG_CTC_X

    mov rdi, [rbp-8]
    mov rsi, [rel dlg_ctc_tex]
    mov edx, eax
    mov ecx, DLG_CTC_Y
    mov r8d, 18
    mov r9d, 18
    call image_draw

.done:
    mov eax, 1
    leave
    ret


; -----------------------------------------
; dialogue_handle_event
; RDI = SDL_Event*
; EAX = 1 ise satir bitti (oyun sonraki satira gecmeli)
; -----------------------------------------

dialogue_handle_event:
    push rbp
    mov rbp, rsp

    test rdi, rdi
    jz .no

    mov eax, [rdi]

    ; Tus basimi / birakma.
    cmp eax, 0x300
    je .keydown
    cmp eax, 0x301
    je .keyup

    ; Sol tik.
    cmp eax, 0x401
    jne .no
    cmp byte [rdi+24], 1
    jne .no

    ; Tik hizli menude ise diyalogu ilerletme.
    call quick_menu_handle_event
    test eax, eax
    jnz .quick_action

    jmp .advance

.keydown:
    mov eax, [rdi+28]
    cmp eax, 0x400000E0               ; sol Ctrl
    je .ctrl_down
    cmp eax, 0x400000E4               ; sag Ctrl
    je .ctrl_down
    jmp .advance

.keyup:
    mov eax, [rdi+28]
    cmp eax, 0x400000E0
    je .ctrl_up
    cmp eax, 0x400000E4
    je .ctrl_up
    jmp .no

.ctrl_down:
    mov dword [rel dlg_skip_hold], 1
    jmp .no

.ctrl_up:
    mov dword [rel dlg_skip_hold], 0
    jmp .no

.quick_action:
    ; EAX = buton index + 1
    cmp eax, 2                       ; Skip
    jne .qa_auto
    cmp dword [rel dlg_allow_skip], 0
    je .no
    xor dword [rel dlg_skip_toggle], 1
    jmp .no

.qa_auto:
    cmp eax, 3                       ; Auto
    jne .qa_save
    call dialogue_toggle_auto
    jmp .no

.qa_save:
    cmp eax, 4                       ; Save
    jne .qa_load
    xor edi, edi
    call saveui_open
    jmp .no

.qa_load:
    cmp eax, 5                       ; Load
    jne .qa_settings
    mov edi, 1
    call saveui_open
    jmp .no

.qa_settings:
    cmp eax, 6                       ; Settings
    jne .no
    call settings_open
    jmp .no

.advance:
    ; Metin hala yaziliyor mu? Once tamamla.
    call dialogue_shown_chars
    cmp eax, [rel dlg_total_chars]
    jae .finished

    mov dword [rel dlg_skip], 1
    xor eax, eax
    leave
    ret

.finished:
    mov eax, 1
    leave
    ret

.no:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; dialogue_hide
; Aktif satirin texture'larini temizler.
; -----------------------------------------

dialogue_hide:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rdi, [rel dlg_name_tex]
    call text_destroy_texture
    mov qword [rel dlg_name_tex], 0

    mov rdi, [rel dlg_prefix_tex]
    call text_destroy_texture
    mov qword [rel dlg_prefix_tex], 0
    mov dword [rel dlg_prefix_len], 0
    mov dword [rel dlg_prefix_line], -1

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, MAX_LINES
    jae .done

    lea rcx, [rel dlg_line_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .next

    call text_destroy_texture

    lea rcx, [rel dlg_line_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    mov dword [rel dlg_line_count], 0
    mov dword [rel dlg_total_chars], 0
    mov dword [rel dlg_skip], 0
    mov dword [rel dlg_line_step], 0
    mov qword [rel dlg_reveal_start], 0
    mov qword [rel dlg_ctc_start], 0
    mov qword [rel dlg_auto_since], 0

    leave
    ret


; -----------------------------------------
; dialogue_set_quick_menu
; EDI = 1 goster, 0 gizle
; -----------------------------------------

dialogue_set_quick_menu:
    mov [rel dlg_quick_menu], edi
    ret


; -----------------------------------------
; quick_menu_set_skip
; EDI = 1 ise Skip basilabilir, 0 ise gri.
; -----------------------------------------

quick_menu_set_skip:
    mov [rel quick_skip_ok], edi
    ret


; -----------------------------------------
; dialogue_set_auto / dialogue_toggle_auto
; Otomatik ilerleme.
; -----------------------------------------

dialogue_set_auto:
    mov [rel dlg_auto], edi
    mov qword [rel dlg_auto_since], 0
    ret

dialogue_toggle_auto:
    xor dword [rel dlg_auto], 1
    mov qword [rel dlg_auto_since], 0
    ret


; -----------------------------------------
; dialogue_set_skip
; EDI = 1 ise atlama acik.
; -----------------------------------------

dialogue_set_skip:
    mov [rel dlg_skip_toggle], edi
    ret


; -----------------------------------------
; dialogue_set_allow_skip
; EDI = 0 ise atlama kapali (siir sahnesi).
; -----------------------------------------

dialogue_set_allow_skip:
    mov [rel dlg_allow_skip], edi
    cmp edi, 0
    jne .done
    mov dword [rel dlg_skip_toggle], 0
    mov dword [rel dlg_skip_hold], 0
.done:
    ret


; -----------------------------------------
; dialogue_update
; Her karede cagrilir; Auto/Skip ilerletir.
; EAX = 1 ise sonraki satira gecilecek.
; -----------------------------------------

dialogue_update:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    ; Onay penceresi acikken ilerletme.
    cmp dword [rel dlg_confirm_active], 0
    jne .no

    ; Metin tamamlandi mi?
    call dialogue_shown_chars
    cmp eax, [rel dlg_total_chars]
    jae .complete

    ; Skip aciksa yaziyi hemen tamamla.
    mov eax, [rel dlg_skip_toggle]
    or eax, [rel dlg_skip_hold]
    test eax, eax
    jz .no
    cmp dword [rel dlg_allow_skip], 0
    je .no
    mov dword [rel dlg_skip], 1
    jmp .no

.complete:
    ; Skip: satiri hemen gec.
    mov eax, [rel dlg_skip_toggle]
    or eax, [rel dlg_skip_hold]
    test eax, eax
    jz .auto
    cmp dword [rel dlg_allow_skip], 0
    je .auto
    mov eax, 1
    leave
    ret

.auto:
    cmp dword [rel dlg_auto], 0
    je .no

    ; Ren'Py afm: gecikme = ((afm_bonus + uzunluk) / afm_characters) * afm_time
    ; varsayilanlar: 10, 250, 15 -> ms = (10 + karakter) * 60
    mov eax, [rel dlg_total_chars]
    add eax, 10
    imul eax, [rel settings_auto_rate]
    mov [rbp-4], eax

    call SDL_GetTicks wrt ..plt
    mov rcx, [rel dlg_auto_since]
    test rcx, rcx
    jnz .have_since
    mov [rel dlg_auto_since], rax
    mov rcx, rax
.have_since:
    sub rax, rcx
    cmp eax, [rbp-4]
    jb .no
    mov qword [rel dlg_auto_since], 0
    mov eax, 1
    leave
    ret

.no:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; quick_hit
; EDI = fare x, ESI = fare y
; EAX = buton index (-1 = yok)
; -----------------------------------------

quick_hit:
    xor eax, eax
.loop:
    cmp eax, QUICK_COUNT
    jae .none

    mov ecx, [rel quick_top_y]
    cmp esi, ecx
    jl .next
    add ecx, 36
    cmp esi, ecx
    jge .next

    lea r11, [rel quick_x]
    cvttss2si ecx, dword [r11 + rax*4]
    cmp edi, ecx
    jl .next

    lea r11, [rel quick_w]
    cvttss2si edx, dword [r11 + rax*4]
    add ecx, edx
    add ecx, 8
    cmp edi, ecx
    jge .next

    ret
.next:
    inc eax
    jmp .loop
.none:
    mov eax, -1
    ret


; -----------------------------------------
; quick_menu_render
; RDI = renderer
; -----------------------------------------

quick_menu_render:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi

    cmp dword [rel dlg_quick_menu], 0
    je .done

    ; Fare konumu -> hover.
    lea rdi, [rbp-24]
    lea rsi, [rbp-28]
    call SDL_GetMouseState wrt ..plt
    cvttss2si edi, dword [rbp-24]
    cvttss2si esi, dword [rbp-28]
    call quick_hit

    ; Basilamayan Skip hover almaz.
    cmp eax, 1
    jne .hover_ok
    cmp dword [rel quick_skip_ok], 0
    jne .hover_ok
    mov eax, -1
.hover_ok:
    cmp eax, [rel quick_hover]
    je .draw
    mov [rel quick_hover], eax
    cmp eax, -1
    je .draw
    call sfx_play_hover

.draw:
    mov dword [rbp-32], 0
.loop:
    mov ecx, [rbp-32]
    cmp ecx, QUICK_COUNT
    jae .done

    ; Texture secimi.
    cmp ecx, 1
    jne .not_insens
    cmp dword [rel quick_skip_ok], 0
    jne .not_insens
    lea rax, [rel quick_tex_insens]
    mov rsi, [rax + rcx*8]
    jmp .have_tex
.not_insens:
    ; Auto acikken secili renk.
    cmp ecx, 2
    jne .not_selected
    cmp dword [rel dlg_auto], 0
    je .not_selected
    lea rax, [rel quick_tex_sel]
    mov rsi, [rax + rcx*8]
    jmp .have_tex
.not_selected:
    cmp ecx, [rel quick_hover]
    jne .idle_tex
    lea rax, [rel quick_tex_hover]
    mov rsi, [rax + rcx*8]
    jmp .have_tex
.idle_tex:
    lea rax, [rel quick_tex]
    mov rsi, [rax + rcx*8]
.have_tex:

    ; x = round(quick_x + 4)
    lea rax, [rel quick_x]
    movss xmm0, [rax + rcx*4]
    addss xmm0, [rel f_q_4]
    addss xmm0, [rel f_q_05]
    cvttss2si edx, xmm0
    mov ecx, [rel quick_y]

    mov rdi, [rbp-8]
    call text_draw_texture

    inc dword [rbp-32]
    jmp .loop

.done:
    leave
    ret


; -----------------------------------------
; quick_menu_handle_event
; RDI = SDL_Event*
; EAX = 1 ise olay hizli menude tuketildi
; -----------------------------------------

quick_menu_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    cmp dword [rel dlg_quick_menu], 0
    je .no

    test rdi, rdi
    jz .no
    mov [rbp-8], rdi

    cmp dword [rdi], 0x401            ; fare basimi
    jne .no
    cmp byte [rdi+24], 1             ; sol tus
    jne .no

    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call quick_hit
    cmp eax, -1
    je .no

    cmp eax, 1
    jne .click
    cmp dword [rel quick_skip_ok], 0
    je .no
.click:
    inc eax
    mov [rbp-12], eax
    call sfx_play_select
    cmp dword [rbp-12], 1             ; History
    jne .click_ret
    call history_open
.click_ret:
    mov eax, [rbp-12]
    leave
    ret

.no:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; poemview_close
; -----------------------------------------

poemview_close:
    push rbp
    mov rbp, rsp

    mov rdi, [rel pv_tex]
    test rdi, rdi
    jz .none
    call text_destroy_texture
    mov qword [rel pv_tex], 0
.none:
    mov rdi, [rel pv_special_tex]
    test rdi, rdi
    jz .sp_none
    call image_destroy
    mov qword [rel pv_special_tex], 0
.sp_none:
    mov dword [rel pv_special_mode], 0
    mov dword [rel pv_active], 0
    mov dword [rel pv_phase], 0
    mov qword [rel pv_phase_t], 0
    mov dword [rel pv_first_poem], 1
    mov dword [rel pv_scroll], 0
    mov dword [rel pv_h], 0
    mov dword [rel pv_max], 0
    leave
    ret


; -----------------------------------------
; poemview_scroll_by
; EDI = piksel
; -----------------------------------------

poemview_scroll_by:
    mov eax, [rel pv_scroll]
    add eax, edi
    cmp eax, 0
    jge .lo
    xor eax, eax
.lo:
    cmp eax, [rel pv_max]
    jle .store
    mov eax, [rel pv_max]
.store:
    mov [rel pv_scroll], eax
    ret


; -----------------------------------------
; poemview_open
; EDI = siir id (0=s, 1=n, 2=y, 3=m)
; EAX = 1 basarili
; -----------------------------------------

poemview_open:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-4], edi
    call poemview_close

    ; Ozel siir (100..110): tam ekran resim, muzik yok.
    cmp dword [rbp-4], 100
    jl .normal_open
    mov eax, [rbp-4]
    sub eax, 100
    cmp eax, 0
    jl .sp_fail
    cmp eax, 10
    jg .sp_fail
    lea rcx, [rel pv_special_paths]
    mov rsi, [rcx + rax*8]
    mov rdi, [rel dlg_renderer]
    call image_load
    test rax, rax
    jz .sp_fail
    mov [rel pv_special_tex], rax
    mov dword [rel pv_special_mode], 1
    mov dword [rel pv_active], 1
    mov dword [rel pv_phase], 1
    call SDL_GetTicks wrt ..plt
    mov [rel pv_phase_t], rax
    mov eax, 1
    leave
    ret
.sp_fail:
    xor eax, eax
    leave
    ret
.normal_open:
    call sfx_play_page

    ; Yazar muzigi (t5_X, loop 4.444 sn).
    lea rax, [rel pv_music_paths]
    mov ecx, [rbp-4]
    mov rdi, [rax + rcx*8]
    mov esi, 4444
    call music_play_track

    cmp dword [rbp-4], 0
    jl .fail
    cmp dword [rbp-4], 14
    jg .fail

    ; Tablo girdisi: baslik, metin, font slotu.
    lea rax, [rel pv_poems]
    mov ecx, [rbp-4]
    imul ecx, ecx, 24
    add rax, rcx
    mov [rbp-16], rax

    ; baslik + "\n\n"
    lea rdi, [rel pv_buf]
    mov rsi, [rax]
    mov edx, 4000
    call splash_copy_string_into

    lea rdi, [rel pv_buf]
    call strlen wrt ..plt
    lea rdi, [rel pv_buf]
    add rdi, rax
    mov byte [rdi], 10
    mov byte [rdi+1], 10
    mov byte [rdi+2], 0

    ; metin
    mov rax, [rbp-16]
    mov rsi, [rax+8]
    lea rdi, [rel pv_buf]
    call strlen wrt ..plt
    mov [rbp-20], eax
    lea rdi, [rel pv_buf]
    add rdi, rax
    mov edx, 4000
    sub edx, eax
    call splash_copy_string_into

    ; texture
    mov rax, [rbp-16]
    mov ecx, [rax+16]
    lea r11, [rel pv_fonts]
    mov rsi, [r11 + rcx*8]
    test rsi, rsi
    jz .fail
    mov rdi, [rel dlg_renderer]
    lea rdx, [rel pv_buf]
    mov ecx, 0xFF000000
    mov r8d, 710
    call text_create_texture_wrapped
    test rax, rax
    jz .fail
    mov [rel pv_tex], rax

    mov rdi, rax
    lea rsi, [rbp-32]
    lea rdx, [rbp-28]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-28]
    mov [rel pv_h], eax

    ; En fazla kaydirma: yukseklik - gorunen alan (620).
    sub eax, 620
    cmp eax, 0
    jge .max_ok
    xor eax, eax
.max_ok:
    mov [rel pv_max], eax
    mov dword [rel pv_scroll], 0
    mov dword [rel pv_active], 1
    mov dword [rel pv_phase], 1          ; 1 sn Dissolve acilis
    call SDL_GetTicks wrt ..plt
    mov [rel pv_phase_t], rax
    mov eax, 1
    leave
    ret

.fail:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; poemview_update
; Fazlari ilerletir.
; EAX = 1 ise kapanis tamamlandi (senaryo devam eder).
; -----------------------------------------

poemview_update:
    push rbp
    mov rbp, rsp

    cmp dword [rel pv_active], 0
    je .no

    call SDL_GetTicks wrt ..plt
    sub rax, [rel pv_phase_t]

    cmp dword [rel pv_phase], 1
    jne .closing
    cmp rax, 1000
    jb .no
    mov dword [rel pv_phase], 0
    jmp .no

.closing:
    cmp dword [rel pv_phase], 2
    jne .no
    cmp rax, 500
    jb .no
    call poemview_close
    mov dword [rel pv_first_poem], 0
    mov eax, 1
    leave
    ret

.no:
    xor eax, eax
    leave
    ret


poemview_is_active:
    mov eax, [rel pv_active]
    ret


; -----------------------------------------
; poemview_render
; RDI = renderer
; -----------------------------------------

poemview_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi
    cmp dword [rel pv_active], 0
    je .done

    ; Gecis alfasi (acilis 1 sn, kapanis 0.5 sn).
    mov dword [rbp-16], 255
    call SDL_GetTicks wrt ..plt
    sub rax, [rel pv_phase_t]
    cmp dword [rel pv_phase], 1
    jne .alpha_closing
    cmp rax, 1000
    jae .alpha_full
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_q_1000]
    mulss xmm0, [rel f_q_255]
    cvttss2si eax, xmm0
    mov [rbp-16], eax
    jmp .alpha_full
.alpha_closing:
    cmp dword [rel pv_phase], 2
    jne .alpha_full
    cmp rax, 500
    jae .alpha_zero
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_q_500]
    mulss xmm0, [rel f_q_255]
    cvttss2si eax, xmm0
    mov ecx, 255
    sub ecx, eax
    mov [rbp-16], ecx
    jmp .alpha_full
.alpha_zero:
    mov dword [rbp-16], 0
.alpha_full:

    cmp dword [rel pv_special_mode], 0
    je .normal_paper
    ; Siyah zemin + tam ekran ozel siir resmi.
    mov rdi, [rbp-8]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rbp-8]
    xor esi, esi
    xor edx, edx
    xor ecx, ecx
    mov r8d, 255
    call SDL_SetRenderDrawColor wrt ..plt
    xorps xmm0, xmm0
    movss [rbp-48], xmm0
    movss [rbp-44], xmm0
    mov eax, 1280
    cvtsi2ss xmm0, eax
    movss [rbp-40], xmm0
    mov eax, 720
    cvtsi2ss xmm0, eax
    movss [rbp-36], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-48]
    call SDL_RenderFillRect wrt ..plt
    mov rdi, [rel pv_special_tex]
    mov esi, [rbp-16]
    call SDL_SetTextureAlphaMod
    mov rdi, [rbp-8]
    mov rsi, [rel pv_special_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw
    jmp .done

.normal_paper:
    ; Beyaz kagit zemini (tam ekran).
    mov rdi, [rbp-8]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rbp-8]
    mov esi, 255
    mov edx, 255
    mov ecx, 255
    mov r8d, [rbp-16]
    call SDL_SetRenderDrawColor wrt ..plt
    xorps xmm0, xmm0
    movss [rbp-48], xmm0
    movss [rbp-44], xmm0
    mov eax, 1280
    cvtsi2ss xmm0, eax
    movss [rbp-40], xmm0
    mov eax, 720
    cvtsi2ss xmm0, eax
    movss [rbp-36], xmm0
    mov rdi, [rbp-8]
    lea rsi, [rbp-48]
    call SDL_RenderFillRect wrt ..plt

    ; Metin alanini kirp (280,0,720,620) ve kaydirilmis metni ciz.
    mov dword [rbp-32], 280
    mov dword [rbp-28], 0
    mov dword [rbp-24], 720
    mov dword [rbp-20], 620
    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_SetRenderClipRect wrt ..plt

    mov rdi, [rel pv_tex]
    mov esi, [rbp-16]
    call SDL_SetTextureAlphaMod

    mov rdi, [rbp-8]
    mov rsi, [rel pv_tex]
    mov edx, 280
    mov ecx, 40
    sub ecx, [rel pv_scroll]
    call text_draw_texture

    mov rdi, [rbp-8]
    xor esi, esi
    call SDL_SetRenderClipRect wrt ..plt

    ; Dikey cubuk.
    mov rdi, [rbp-8]
    mov rsi, [rel hist_bar_idle_tex]
    mov edx, 1000
    mov ecx, 60
    mov r8d, 12
    mov r9d, 600
    call image_draw

    ; Basparmak.
    mov eax, [rel pv_h]
    cmp eax, 0
    jle .dismiss
    mov ecx, 600
    imul ecx, ecx
    mov eax, ecx
    xor edx, edx
    mov ecx, [rel pv_h]
    div ecx
    cmp eax, 600
    jle .thumb_ok
    mov eax, 600
.thumb_ok:
    cmp eax, 24
    jge .thumb_have
    mov eax, 24
.thumb_have:
    mov [rbp-12], eax
    mov ecx, [rel pv_max]
    test ecx, ecx
    jle .thumb_top0
    cvtsi2ss xmm0, dword [rel pv_scroll]
    cvtsi2ss xmm1, ecx
    divss xmm0, xmm1
    mov eax, 600
    sub eax, [rbp-12]
    cvtsi2ss xmm1, eax
    mulss xmm0, xmm1
    cvttss2si eax, xmm0
    add eax, 60
    jmp .thumb_y
.thumb_top0:
    mov eax, 60
.thumb_y:
    mov rdi, [rbp-8]
    mov rsi, [rel hist_thumb_idle_tex]
    mov edx, 1000
    mov ecx, eax
    mov r8d, 12
    mov r9d, [rbp-12]
    call image_draw

.dismiss:
    cmp dword [rel pv_first_poem], 0
    je .done
    mov rdi, [rbp-8]
    mov rsi, [rel pv_dismiss_tex]
    mov edx, 1050
    mov ecx, 590
    mov r8d, 220
    mov r9d, 120
    call image_draw

.done:
    leave
    ret


; -----------------------------------------
; poemview_bar_set
; EDI = fare y -> kaydirma cubuguna gore kaydirma
; -----------------------------------------
poemview_bar_set:
    push rbp
    mov rbp, rsp

    mov eax, edi
    sub eax, 60
    cmp eax, 0
    jge .lo_ok
    xor eax, eax
.lo_ok:
    cmp eax, 600
    jle .hi_ok
    mov eax, 600
.hi_ok:
    imul eax, [rel pv_max]
    xor edx, edx
    mov ecx, 600
    div ecx
    mov [rel pv_scroll], eax
    leave
    ret


; -----------------------------------------
; poemview_handle_event
; RDI = SDL_Event*
; EAX = 1 ise ekran kapandi
; -----------------------------------------

poemview_handle_event:
    push rbp
    mov rbp, rsp

    cmp dword [rel pv_active], 0
    je .no

    test rdi, rdi
    jz .no

    cmp dword [rel pv_special_mode], 0
    je .normal_event
    mov eax, [rdi]
    cmp eax, 0x300
    je .sp_key
    cmp eax, 0x401
    je .sp_click
    jmp .no
.sp_key:
    mov eax, [rdi+28]
    cmp eax, 0x1B
    je .close
    cmp eax, 0x0D
    je .close
    cmp eax, 0x20
    je .close
    jmp .no
.sp_click:
    cmp byte [rdi+24], 1
    je .close
    jmp .no

.normal_event:
    mov eax, [rdi]
    cmp eax, 0x403                    ; tekerlek
    je .wheel
    cmp eax, 0x300                    ; tus
    je .key
    cmp eax, 0x400                    ; fare hareketi (surukleme)
    je .motion
    cmp eax, 0x401                    ; tik
    je .click
    cmp eax, 0x402                    ; tus birakma
    je .mouseup
    jmp .no

.wheel:
    cvttss2si edi, dword [rdi+28]
    imul edi, edi, -60
    call poemview_scroll_by
    jmp .no

.key:
    mov eax, [rdi+28]
    cmp eax, 0x40000052               ; yukari
    je .up
    cmp eax, 0x40000051               ; asagi
    je .down
    cmp eax, 0x4000004B               ; PageUp
    je .pgup
    cmp eax, 0x4000004E               ; PageDown
    je .pgdown
    cmp eax, 0x4000004A               ; Home
    je .home
    cmp eax, 0x4000004D               ; End
    je .end
    cmp eax, 0x1B                     ; ESC
    je .close
    cmp eax, 0x0D                     ; Return
    je .close
    cmp eax, 0x20                     ; Space
    je .close
    jmp .no
.up:
    mov edi, -60
    call poemview_scroll_by
    jmp .no
.down:
    mov edi, 60
    call poemview_scroll_by
    jmp .no
.pgup:
    mov edi, -400
    call poemview_scroll_by
    jmp .no
.pgdown:
    mov edi, 400
    call poemview_scroll_by
    jmp .no
.home:
    mov edi, -100000
    call poemview_scroll_by
    jmp .no
.end:
    mov edi, 100000
    call poemview_scroll_by
    jmp .no

.motion:
    cmp dword [rel pv_bar_drag], 0
    je .motion_text
    cvttss2si edi, dword [rdi+32]
    call poemview_bar_set
    jmp .no
.motion_text:
    cmp dword [rel pv_drag_active], 0
    je .no
    cvttss2si edx, dword [rdi+32]
    mov eax, [rel pv_drag_y]
    sub edx, eax
    mov eax, [rel pv_drag_y]
    add eax, edx
    mov [rel pv_drag_y], eax
    mov eax, edx
    test eax, eax
    jge .m_abs
    neg eax
.m_abs:
    cmp eax, 2
    jl .m_scroll
    mov dword [rel pv_drag_moved], 1
.m_scroll:
    mov edi, edx
    neg edi
    call poemview_scroll_by
    jmp .no

.mouseup:
    cmp byte [rdi+24], 1
    jne .no
    mov dword [rel pv_drag_active], 0
    mov dword [rel pv_bar_drag], 0
    jmp .no

.click:
    cmp byte [rdi+24], 1
    jne .no
    cvttss2si ecx, dword [rdi+28]
    cvttss2si edx, dword [rdi+32]
    ; Kaydirma cubugu (x 1000..1040, y 40..680).
    cmp ecx, 1000
    jl .not_bar
    cmp ecx, 1040
    jg .not_bar
    cmp edx, 40
    jl .not_bar
    cmp edx, 680
    jg .not_bar
    mov dword [rel pv_bar_drag], 1
    mov edi, edx
    call poemview_bar_set
    jmp .no
.not_bar:
    ; Siir alani disina tiklandiysa kapat.
    cmp ecx, 280
    jl .close
    cmp ecx, 1000
    jge .close
    cmp edx, 0
    jl .close
    cmp edx, 620
    jge .close
    ; Alan icinde: surukleyerek kaydirma baslat.
    mov dword [rel pv_drag_active], 1
    mov [rel pv_drag_y], edx
    mov dword [rel pv_drag_moved], 0
    jmp .no

.close:
    cmp dword [rel pv_phase], 2
    je .no
    mov dword [rel pv_phase], 2          ; 0.5 sn Dissolve kapanis
    call SDL_GetTicks wrt ..plt
    mov [rel pv_phase_t], rax
    cmp dword [rel pv_special_mode], 0
    jne .no
    lea rdi, [rel pv_music_base]
    mov esi, 4444
    call music_play_track
    jmp .no

.no:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; dialogue_history_add
; RDI = isim (0 olabilir), RSI = metin
; -----------------------------------------

dialogue_history_add:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov [rbp-16], rsi
    test rsi, rsi
    jz .done

    mov eax, [rel hist_next]
    mov [rbp-20], eax

    ; Isim (en fazla 39 karakter).
    imul ecx, eax, 40
    lea rdi, [rel hist_names]
    add rdi, rcx
    mov rsi, [rbp-8]
    test rsi, rsi
    jnz .copy_name
    mov byte [rdi], 0
    jmp .text
.copy_name:
    mov edx, 39
    call splash_copy_string_into

.text:
    mov eax, [rbp-20]
    imul ecx, eax, 384
    lea rdi, [rel hist_texts]
    add rdi, rcx
    mov rsi, [rbp-16]
    mov edx, 383
    call splash_copy_string_into

    ; Ring ilerlet.
    mov eax, [rbp-20]
    inc eax
    cmp eax, 50
    jb .no_wrap
    xor eax, eax
.no_wrap:
    mov [rel hist_next], eax
    mov eax, [rel hist_count]
    cmp eax, 50
    jae .done
    inc eax
    mov [rel hist_count], eax

.done:
    leave
    ret


; -----------------------------------------
; history_clear_textures
; -----------------------------------------

history_clear_textures:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 50
    jae .done

    lea r11, [rel hist_name_tex]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .text
    call text_destroy_texture
    lea r11, [rel hist_name_tex]
    mov eax, [rbp-4]
    mov qword [r11 + rax*8], 0
.text:
    mov eax, [rbp-4]
    lea r11, [rel hist_text_tex]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .next
    call text_destroy_texture
    lea r11, [rel hist_text_tex]
    mov eax, [rbp-4]
    mov qword [r11 + rax*8], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; -----------------------------------------
; history_build
; Gorunur kayitlar icin texture ve yerlesim.
; Orijinal: vbox, araliksiz; pencere yuksekligi
; = max(isim, metin+5).
; -----------------------------------------

history_build:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    call history_clear_textures

    mov dword [rbp-4], 0              ; i
    mov dword [rbp-8], 0              ; icerik y
.loop:
    mov eax, [rbp-4]
    cmp eax, [rel hist_count]
    jae .done

    ; Ring index = (hist_next - hist_count + i + 50) % 50
    mov ecx, [rel hist_next]
    sub ecx, [rel hist_count]
    add ecx, eax
    add ecx, 50
.mod:
    cmp ecx, 50
    jl .idx
    sub ecx, 50
    jmp .mod
.idx:
    mov [rbp-12], ecx

    ; entry_y
    mov eax, [rbp-8]
    lea r11, [rel hist_entry_y]
    mov ecx, [rbp-4]
    mov [r11 + rcx*4], eax

    ; Isim texture (Aller 28)
    mov ecx, [rbp-12]
    imul ecx, ecx, 40
    lea rdi, [rel hist_names]
    add rdi, rcx
    cmp byte [rdi], 0
    je .no_name
    mov rdx, rdi
    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_hist_font]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    lea r9, [rel hist_name_outlines]
    call text_create_texture_outlines
    mov ecx, [rbp-4]
    lea r11, [rel hist_name_tex]
    mov [r11 + rcx*8], rax
    test rax, rax
    jz .no_name
    mov rdi, rax
    lea rsi, [rbp-40]
    lea rdx, [rbp-36]
    call SDL_GetTextureSize wrt ..plt
    mov ecx, [rbp-4]
    cvttss2si eax, dword [rbp-36]
    lea r11, [rel hist_name_h]
    mov [r11 + rcx*4], eax
.no_name:

    ; Metin texture (Aller 24, 740 sarma)
    mov ecx, [rbp-12]
    imul ecx, ecx, 384
    lea rdx, [rel hist_texts]
    add rdx, rcx
    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_text_font]
    mov ecx, 0xFFFFFFFF
    mov r8d, HIST_TEXT_W
    lea r9, [rel hist_text_outlines]
    call text_create_texture_outlines
    mov ecx, [rbp-4]
    lea r11, [rel hist_text_tex]
    mov [r11 + rcx*8], rax
    test rax, rax
    jz .advance
    mov rdi, rax
    lea rsi, [rbp-40]
    lea rdx, [rbp-36]
    call SDL_GetTextureSize wrt ..plt
    mov ecx, [rbp-4]
    cvttss2si eax, dword [rbp-36]
    lea r11, [rel hist_text_h]
    mov [r11 + rcx*4], eax

.advance:
    ; y += max(isim_h, metin_h + 5)
    mov ecx, [rbp-4]
    lea r11, [rel hist_text_h]
    mov eax, [r11 + rcx*4]
    add eax, 5
    lea r11, [rel hist_name_h]
    mov edx, [r11 + rcx*4]
    cmp edx, eax
    jle .have_h
    mov eax, edx
.have_h:
    add [rbp-8], eax

    inc dword [rbp-4]
    jmp .loop

.done:
    mov eax, [rbp-8]
    mov [rel hist_content_h], eax
    leave
    ret


; -----------------------------------------
; history_max_scroll
; EAX = en fazla kaydirma
; -----------------------------------------

history_max_scroll:
    mov eax, [rel hist_content_h]
    sub eax, HIST_VIEW_H
    cmp eax, 0
    jge .ok
    xor eax, eax
.ok:
    ret


; -----------------------------------------
; history_open / history_close
; -----------------------------------------

history_open:
    push rbp
    mov rbp, rsp

    cmp dword [rel hist_open], 0
    jne .done
    mov dword [rel hist_open], 1

    call history_build
    call history_max_scroll
    mov [rel hist_scroll], eax

.done:
    leave
    ret

history_close:
    push rbp
    mov rbp, rsp

    cmp dword [rel hist_open], 0
    je .done
    call history_clear_textures
    mov dword [rel hist_open], 0
    mov dword [rel hist_scroll], 0

.done:
    leave
    ret

history_is_open:
    mov eax, [rel hist_open]
    ret


; -----------------------------------------
; history_scroll_by
; EDI = piksel (pozitif asagi)
; -----------------------------------------

history_scroll_by:
    push rbp
    mov rbp, rsp

    mov eax, [rel hist_scroll]
    add eax, edi
    cmp eax, 0
    jge .lo_ok
    xor eax, eax
.lo_ok:
    push rax
    call history_max_scroll
    mov ecx, eax
    pop rax
    cmp eax, ecx
    jle .store
    mov eax, ecx
.store:
    mov [rel hist_scroll], eax
    leave
    ret


; -----------------------------------------
; history_nav_hit
; EDI = fare x, ESI = fare y
; EAX = 0..6 navigasyon, 7 Return, -1 yok
; -----------------------------------------

history_nav_hit:
    xor eax, eax
.loop:
    cmp eax, NAV_COUNT
    jae .return_btn

    mov ecx, NAV_TOP
    mov edx, eax
    imul edx, edx, NAV_STEP
    add ecx, edx                     ; buton y
    cmp esi, ecx
    jl .next
    add ecx, 36
    cmp esi, ecx
    jge .next
    cmp edi, NAV_X
    jl .next
    lea r11, [rel hist_nav_w]
    mov ecx, [r11 + rax*4]
    add ecx, NAV_X
    add ecx, 8
    cmp edi, ecx
    jge .next
    ret
.next:
    inc eax
    jmp .loop

.return_btn:
    cmp esi, 654
    jl .none
    cmp esi, 690
    jge .none
    cmp edi, NAV_X
    jl .none
    mov ecx, [rel hist_return_w]
    add ecx, NAV_X
    add ecx, 8
    cmp edi, ecx
    jge .none
    mov eax, 7
    ret
.none:
    mov eax, -1
    ret


; -----------------------------------------
; history_render
; RDI = renderer
; -----------------------------------------

history_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    cmp dword [rel hist_open], 0
    je .done

    ; Arka plan + menu katmani.
    mov rdi, [rbp-8]
    mov rsi, [rel hist_bg_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    mov rdi, [rbp-8]
    mov rsi, [rel hist_overlay_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    ; Icerik alanini kirp.
    mov dword [rbp-64], HIST_VIEW_X
    mov dword [rbp-60], HIST_VIEW_Y
    mov dword [rbp-56], HIST_VIEW_W
    mov dword [rbp-52], HIST_VIEW_H
    mov rdi, [rbp-8]
    lea rsi, [rbp-64]
    call SDL_SetRenderClipRect wrt ..plt

    ; Kayitlar.
    mov dword [rbp-16], 0
.loop:
    mov eax, [rbp-16]
    cmp eax, [rel hist_count]
    jae .list_done

    lea r11, [rel hist_entry_y]
    mov ecx, [r11 + rax*4]
    sub ecx, [rel hist_scroll]
    add ecx, HIST_VIEW_Y
    mov [rbp-28], ecx

    ; Isim: sag kenar HIST_NAME_X.
    lea r11, [rel hist_name_tex]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .text
    mov rdi, rsi
    lea rsi, [rbp-32]
    lea rdx, [rbp-36]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-32]
    mov ecx, HIST_NAME_X
    sub ecx, eax
    mov edx, ecx
    mov ecx, [rbp-28]
    mov rdi, [rbp-8]
    lea r11, [rel hist_name_tex]
    mov eax, [rbp-16]
    mov rsi, [r11 + rax*8]
    call text_draw_texture

.text:
    lea r11, [rel hist_text_tex]
    mov eax, [rbp-16]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .next
    mov rdi, [rbp-8]
    mov edx, HIST_TEXT_X
    mov ecx, [rbp-28]
    add ecx, 5
    call text_draw_texture

.next:
    inc dword [rbp-16]
    jmp .loop
.list_done:

    ; Kirpmayi kaldir.
    mov rdi, [rbp-8]
    xor esi, esi
    call SDL_SetRenderClipRect wrt ..plt

    ; Dikey kaydirma cubugu.
    ; Cubuk (12 x 560).
    mov rdi, [rbp-8]
    mov rsi, [rel hist_bar_idle_tex]
    mov edx, HIST_BAR_X
    mov ecx, HIST_VIEW_Y
    mov r8d, 12
    mov r9d, HIST_VIEW_H
    call image_draw

    ; Basparmak yuksekligi = max(24, 560*560/icerik).
    mov eax, [rel hist_content_h]
    cmp eax, 0
    jle .no_thumb
    mov ecx, HIST_VIEW_H
    imul ecx, ecx
    mov eax, ecx
    xor edx, edx
    mov ecx, [rel hist_content_h]
    div ecx
    cmp eax, HIST_VIEW_H
    jle .thumb_ok
    mov eax, HIST_VIEW_H
.thumb_ok:
    cmp eax, 24
    jge .thumb_have
    mov eax, 24
.thumb_have:
    mov [rbp-40], eax               ; basparmak yuksekligi

    ; max_scroll
    call history_max_scroll
    mov ecx, eax

    ; thumb_y = 130 + scroll/max_scroll * (560 - thumb_h)
    cvtsi2ss xmm0, dword [rel hist_scroll]
    cmp ecx, 0
    jle .thumb_at0
    cvtsi2ss xmm1, ecx
    divss xmm0, xmm1
    jmp .thumb_scale
.thumb_at0:
    xorps xmm0, xmm0
.thumb_scale:
    mov eax, HIST_VIEW_H
    sub eax, [rbp-40]
    cvtsi2ss xmm1, eax
    mulss xmm0, xmm1
    cvttss2si eax, xmm0
    add eax, HIST_VIEW_Y
    mov [rbp-44], eax

    mov rdi, [rbp-8]
    mov rsi, [rel hist_thumb_idle_tex]
    mov edx, HIST_BAR_X
    mov ecx, [rbp-44]
    mov r8d, 12
    mov r9d, [rbp-40]
    call image_draw

.no_thumb:

    ; Fare konumu (navigasyon hover).
    lea rdi, [rbp-20]
    lea rsi, [rbp-24]
    call SDL_GetMouseState wrt ..plt
    cvttss2si edi, dword [rbp-20]
    cvttss2si esi, dword [rbp-24]
    call history_nav_hit
    cmp eax, [rel hist_nav_hover]
    je .nav_draw
    mov [rel hist_nav_hover], eax
    cmp eax, -1
    je .nav_draw
    call sfx_play_hover

.nav_draw:
    ; Navigasyon dugmeleri.
    mov dword [rbp-16], 0
.nav_loop:
    cmp dword [rbp-16], NAV_COUNT
    jae .return_draw
    lea r11, [rel hist_nav_tex]
    mov eax, [rbp-16]
    mov rsi, [r11 + rax*8]
    cmp eax, [rel hist_nav_hover]
    jne .nav_pos
    lea r11, [rel hist_nav_hover_tex]
    mov rsi, [r11 + rax*8]
.nav_pos:
    mov eax, [rbp-16]
    imul eax, eax, NAV_STEP
    add eax, NAV_TOP
    mov ecx, eax
    mov rdi, [rbp-8]
    mov edx, NAV_X
    call text_draw_texture
    inc dword [rbp-16]
    jmp .nav_loop

.return_draw:
    lea rax, [rel hist_return_tex]
    cmp dword [rel hist_nav_hover], 7
    jne .return_tex
    lea rax, [rel hist_return_hover_tex]
.return_tex:
    mov rsi, [rax]
    mov rdi, [rbp-8]
    mov edx, NAV_X
    mov ecx, 654
    call text_draw_texture

    ; Baslik: xpos 50, 120 yuksekliginde dikey orta.
    mov rdi, [rel hist_title_tex]
    test rdi, rdi
    jz .done
    lea rsi, [rbp-32]
    lea rdx, [rbp-36]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-36]
    mov ecx, 120
    sub ecx, eax
    sar ecx, 1
    mov rdi, [rbp-8]
    mov rsi, [rel hist_title_tex]
    mov edx, 50
    call text_draw_texture

.done:
    leave
    ret


; -----------------------------------------
; history_bar_set
; EDI = fare y -> kaydirma cubugu konumu
; -----------------------------------------
history_bar_set:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov eax, edi
    sub eax, HIST_VIEW_Y
    cmp eax, 0
    jge .lo_ok
    xor eax, eax
.lo_ok:
    cmp eax, HIST_VIEW_H
    jle .hi_ok
    mov eax, HIST_VIEW_H
.hi_ok:
    mov [rbp-4], eax
    call history_max_scroll
    mov ecx, eax
    mov eax, [rbp-4]
    imul eax, ecx
    xor edx, edx
    mov ecx, HIST_VIEW_H
    div ecx
    mov [rel hist_scroll], eax
    leave
    ret


; -----------------------------------------
; history_handle_event
; RDI = SDL_Event*
; EAX = 1 tuketildi, 2 ana menuye don
; -----------------------------------------

history_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    cmp dword [rel hist_open], 0
    je .not_open

    test rdi, rdi
    jz .handled
    mov [rbp-8], rdi

    mov eax, [rdi]
    cmp eax, 0x300                    ; tus basimi
    je .key
    cmp eax, 0x403                    ; tekerlek
    je .wheel
    cmp eax, 0x400                    ; fare hareketi
    je .motion
    cmp eax, 0x402                    ; fare birakma
    je .mouseup
    cmp eax, 0x401                    ; fare basimi
    je .click
    jmp .handled

.key:
    mov eax, [rdi+28]
    cmp eax, 0x1B                     ; ESC
    je .close
    cmp eax, 0x40000052               ; yukari
    je .up
    cmp eax, 0x40000051               ; asagi
    je .down
    cmp eax, 0x4000004B               ; PageUp
    je .pgup
    cmp eax, 0x4000004E               ; PageDown
    je .pgdown
    cmp eax, 0x4000004A               ; Home
    je .home
    cmp eax, 0x4000004D               ; End
    je .end
    jmp .handled
.up:
    mov edi, -40
    call history_scroll_by
    jmp .handled
.down:
    mov edi, 40
    call history_scroll_by
    jmp .handled
.pgup:
    mov edi, -400
    call history_scroll_by
    jmp .handled
.pgdown:
    mov edi, 400
    call history_scroll_by
    jmp .handled
.home:
    mov edi, -100000
    call history_scroll_by
    jmp .handled
.end:
    mov edi, 100000
    call history_scroll_by
    jmp .handled

.wheel:
    cvttss2si edi, dword [rdi+28]
    imul edi, edi, -60
    call history_scroll_by
    jmp .handled

.motion:
    cmp dword [rel hist_bar_drag], 0
    je .handled
    cvttss2si edi, dword [rdi+32]
    call history_bar_set
    jmp .handled

.mouseup:
    cmp byte [rdi+24], 1
    jne .handled
    mov dword [rel hist_bar_drag], 0
    jmp .handled

.click:
    cmp byte [rdi+24], 3              ; sag tus
    je .close
    cmp byte [rdi+24], 1
    jne .handled
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    ; Kaydirma cubugu (x 1224..1244, y 130..690).
    cmp edi, HIST_BAR_X - 4
    jl .not_bar
    cmp edi, HIST_BAR_X + 16
    jg .not_bar
    cmp esi, HIST_VIEW_Y
    jl .not_bar
    cmp esi, HIST_VIEW_Y + HIST_VIEW_H
    jg .not_bar
    mov dword [rel hist_bar_drag], 1
    mov edi, esi
    call history_bar_set
    jmp .handled
.not_bar:
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call history_nav_hit
    cmp eax, -1
    je .handled
    mov [rbp-12], eax
    call sfx_play_select
    mov eax, [rbp-12]
    cmp eax, 7                       ; Return
    je .close
    cmp eax, 1                       ; Save Game
    je .nav_save
    cmp eax, 2                       ; Load Game
    je .nav_load
    cmp eax, 3                       ; Main Menu
    je .main_menu
    cmp eax, 4                       ; Settings
    je .nav_settings
    cmp eax, 5                       ; Help
    je .nav_help
    cmp eax, 6                       ; Quit
    je .quit
    jmp .handled

.nav_settings:
    call history_close
    call settings_open
    jmp .handled

.nav_help:
    call history_close
    call helppanel_open
    jmp .handled

.nav_save:
    call history_close
    xor edi, edi
    call saveui_open
    jmp .handled

.nav_load:
    call history_close
    mov edi, 1
    call saveui_open
    jmp .handled

.quit:
    lea rdi, [rel hist_quit_event]
    xor eax, eax
    mov ecx, 32
    rep stosd
    mov dword [rel hist_quit_event], 0x100
    lea rdi, [rel hist_quit_event]
    call SDL_PushEvent wrt ..plt
    jmp .handled

.main_menu:
    call history_close
    mov eax, 2
    leave
    ret

.close:
    call history_close

.handled:
    mov eax, 1
    leave
    ret

.not_open:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; choice_close
; Secim menusu texture'larini siler.
; -----------------------------------------

choice_close:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 8
    jae .done
    lea rcx, [rel ch_tex_idle]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .hover
    call text_destroy_texture
    lea rcx, [rel ch_tex_idle]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.hover:
    mov eax, [rbp-4]
    lea rcx, [rel ch_tex_hover]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .next
    call text_destroy_texture
    lea rcx, [rel ch_tex_hover]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    mov dword [rel ch_active], 0
    mov dword [rel ch_count], 0
    mov dword [rel ch_hover], -1
    leave
    ret


; -----------------------------------------
; choice_open
; RDI = etiket isaretcileri dizisi, ESI = adet
; EAX = 1 basarili
; -----------------------------------------

choice_open:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi
    mov [rbp-12], esi

    call choice_close

    cmp dword [rbp-12], 8
    jle .count_ok
    mov dword [rbp-12], 8
.count_ok:
    mov eax, [rbp-12]
    mov [rel ch_count], eax

    mov dword [rbp-16], 0
.loop:
    mov eax, [rbp-16]
    cmp eax, [rbp-12]
    jae .done

    ; Etiket isaretcisi.
    mov rcx, [rbp-8]
    mov rdx, [rcx + rax*8]
    lea r11, [rel ch_labels]
    mov [r11 + rax*8], rdx

    ; idle (#000)
    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_text_font]
    mov ecx, 0xFF000000
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .fail
    mov ecx, [rbp-16]
    lea r11, [rel ch_tex_idle]
    mov [r11 + rcx*8], rax

    ; hover (#fa9)
    mov rcx, [rbp-8]
    mov eax, [rbp-16]
    mov rdx, [rcx + rax*8]
    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_text_font]
    mov ecx, 0xFF99AAFF
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .fail
    mov ecx, [rbp-16]
    lea r11, [rel ch_tex_hover]
    mov [r11 + rcx*8], rax

    inc dword [rbp-16]
    jmp .loop

.done:
    mov dword [rel ch_active], 1
    mov eax, 1
    leave
    ret

.fail:
    call choice_close
    xor eax, eax
    leave
    ret


; -----------------------------------------
; choice_hit
; EDI = fare x, ESI = fare y
; EAX = buton index (-1 yok)
; -----------------------------------------

choice_hit:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi
    mov [rbp-8], esi

    ; Ust konum.
    mov eax, [rel ch_count]
    imul eax, eax, 61
    sub eax, 22
    sar eax, 1
    mov ecx, 270
    sub ecx, eax
    mov [rbp-12], ecx

    xor edx, edx
.loop:
    cmp edx, [rel ch_count]
    jae .none

    mov eax, edx
    imul eax, eax, 61
    add eax, [rbp-12]

    cmp dword [rbp-4], 430
    jl .next
    cmp dword [rbp-4], 850
    jge .next
    cmp [rbp-8], eax
    jl .next
    add eax, 39
    cmp [rbp-8], eax
    jge .next

    mov eax, edx
    leave
    ret
.next:
    inc edx
    jmp .loop
.none:
    mov eax, -1
    leave
    ret


; -----------------------------------------
; choice_focus_move
; EDI = yon (-1 yukari, +1 asagi)
; -----------------------------------------

choice_focus_move:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi
    mov ecx, [rel ch_count]
    test ecx, ecx
    jz .done
    mov eax, [rel ch_hover]

    cmp eax, -1
    jne .have
    cmp dword [rbp-4], 0
    jl .first_last
    xor eax, eax
    jmp .set
.first_last:
    mov eax, ecx
    dec eax
    jmp .set

.have:
    add eax, [rbp-4]
    cmp eax, 0
    jge .no_lo
    add eax, ecx
.no_lo:
    cmp eax, ecx
    jl .set
    sub eax, ecx
.set:
    mov [rel ch_hover], eax
    call sfx_play_hover
.done:
    leave
    ret


; -----------------------------------------
; choice_hover_update
; EDI = fare x, ESI = fare y
; -----------------------------------------

choice_hover_update:
    push rbp
    mov rbp, rsp

    call choice_hit
    cmp eax, [rel ch_hover]
    je .done
    mov [rel ch_hover], eax
    cmp eax, -1
    je .done
    call sfx_play_hover
.done:
    leave
    ret


; -----------------------------------------
; choice_render
; RDI = renderer
; -----------------------------------------

choice_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    cmp dword [rel ch_active], 0
    je .done

    ; Fareye gore hover.
    lea rdi, [rbp-20]
    lea rsi, [rbp-24]
    call SDL_GetMouseState wrt ..plt
    cvttss2si edi, dword [rbp-20]
    cvttss2si esi, dword [rbp-24]
    call choice_hover_update

    ; Ust konum.
    mov eax, [rel ch_count]
    imul eax, eax, 61
    sub eax, 22
    sar eax, 1
    mov ecx, 270
    sub ecx, eax
    mov [rbp-12], ecx

    mov dword [rbp-16], 0
.loop:
    mov eax, [rbp-16]
    cmp eax, [rel ch_count]
    jae .done
    imul eax, eax, 61
    add eax, [rbp-12]
    mov [rbp-28], eax                ; buton y

    ; Arka plan.
    lea rax, [rel ch_idle_tex]
    mov ecx, [rbp-16]
    cmp ecx, [rel ch_hover]
    jne .bg
    lea rax, [rel ch_hover_tex]
.bg:
    mov rdi, [rbp-8]
    mov rsi, [rax]
    mov edx, 430
    mov ecx, [rbp-28]
    mov r8d, 420
    mov r9d, 39
    sub rsp, 32
    mov dword [rsp], 100
    mov dword [rsp+8], 100
    mov dword [rsp+16], 5
    mov dword [rsp+24], 5
    call image_draw_9grid
    add rsp, 32

    ; Metin.
    lea r11, [rel ch_tex_idle]
    mov eax, [rbp-16]
    mov rsi, [r11 + rax*8]
    cmp eax, [rel ch_hover]
    jne .txt
    lea r11, [rel ch_tex_hover]
    mov rsi, [r11 + rax*8]
.txt:
    lea rdx, [rbp-36]
    lea rcx, [rbp-32]
    mov rdi, rsi
    mov rsi, rdx
    mov rdx, rcx
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-36]
    mov ecx, 420
    sub ecx, eax
    sar ecx, 1
    add ecx, 430
    mov edx, ecx
    cvttss2si ecx, dword [rbp-32]
    mov eax, 39
    sub eax, ecx
    sar eax, 1
    add eax, [rbp-28]
    mov ecx, eax
    mov rdi, [rbp-8]
    call text_draw_texture

    inc dword [rbp-16]
    jmp .loop

.done:
    leave
    ret


; -----------------------------------------
; choice_handle_event
; RDI = SDL_Event*
; EAX = secilen index (-1 = secim yok)
; -----------------------------------------

choice_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    cmp dword [rel ch_active], 0
    je .none

    test rdi, rdi
    jz .none
    mov [rbp-8], rdi

    mov eax, [rdi]
    cmp eax, 0x400                    ; fare hareketi
    je .motion
    cmp eax, 0x300                    ; tus basimi
    je .key
    cmp eax, 0x401                    ; fare basimi
    jne .none
    cmp byte [rdi+24], 1
    jne .none
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call choice_hit
    cmp eax, -1
    je .none
    mov [rbp-12], eax
    call sfx_play_select
    mov eax, [rbp-12]
    leave
    ret

.key:
    mov eax, [rdi+28]
    cmp eax, 0x40000051               ; asagi
    je .key_next
    cmp eax, 0x40000052               ; yukari
    je .key_prev
    cmp eax, 0x0D                    ; Return
    je .key_enter
    cmp eax, 0x20                    ; Space
    je .key_enter
    jmp .none
.key_next:
    mov edi, 1
    call choice_focus_move
    jmp .none
.key_prev:
    mov edi, -1
    call choice_focus_move
    jmp .none
.key_enter:
    mov eax, [rel ch_hover]
    cmp eax, -1
    je .none
    mov [rbp-12], eax
    call sfx_play_select
    mov eax, [rbp-12]
    leave
    ret

.motion:
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call choice_hover_update

.none:
    mov eax, -1
    leave
    ret


; -----------------------------------------
; dialog_clear_lines
; Onay penceresi satir texture'larini siler.
; -----------------------------------------

dialog_clear_lines:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, 8
    jae .done
    lea rcx, [rel dlg_confirm_lines]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .next
    call text_destroy_texture
    lea rcx, [rel dlg_confirm_lines]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    mov dword [rel dlg_confirm_count], 0
    leave
    ret


; -----------------------------------------
; dialog_show
; RDI = mesaj (satirlar '\n' ile ayrilmis)
; -----------------------------------------

dialog_show:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    call dialog_clear_lines
    mov dword [rel dlg_ok_hover], 0

    cmp qword [rbp-8], 0
    je .done

    ; Mesaji tampona kopyala.
    lea rdi, [rel dlg_confirm_buf]
    mov rsi, [rbp-8]
    mov edx, 255
    call splash_copy_string_into

    ; Satirlara bol, bos olmayanlar icin texture olustur.
    lea rax, [rel dlg_confirm_buf]
    mov [rbp-16], rax                 ; cur
    mov dword [rbp-20], 0             ; index
    mov dword [rbp-24], 0             ; sayac (yukseklik icin)
.line_loop:
    mov eax, [rbp-20]
    cmp eax, 8
    jae .lines_done
    mov rax, [rbp-16]
    cmp byte [rax], 0
    je .lines_done

    ; Satir sonu bul.
    mov rdx, rax
.find_end:
    mov cl, [rdx]
    test cl, cl
    jz .end_found
    cmp cl, 10
    je .end_found
    inc rdx
    jmp .find_end

.end_found:
    mov [rbp-32], rdx                 ; satir sonu
    cmp byte [rdx], 10
    jne .no_next
    mov byte [rdx], 0
    lea rcx, [rdx+1]
    mov [rbp-40], rcx                 ; sonraki satir
    jmp .make_line
.no_next:
    mov qword [rbp-40], 0

.make_line:
    mov rax, [rbp-16]
    cmp byte [rax], 0
    je .line_next                   ; bos satir: texture yok

    mov rdi, [rel dlg_renderer]
    mov rsi, [rel dlg_text_font]
    mov rdx, rax
    mov ecx, 0xFF000000
    xor r8d, r8d
    call text_create_texture_wrapped
    test rax, rax
    jz .line_next

    mov ecx, [rbp-20]
    lea rdx, [rel dlg_confirm_lines]
    mov [rdx + rcx*8], rax

.line_next:
    inc dword [rbp-20]
    mov rax, [rbp-40]
    mov [rbp-16], rax
    test rax, rax
    jnz .line_loop

.lines_done:
    mov eax, [rbp-20]
    mov [rel dlg_confirm_count], eax
    mov dword [rel dlg_confirm_active], 1

.done:
    leave
    ret


; -----------------------------------------
; dialog_ok_hit
; EDI = fare x, ESI = fare y
; EAX = 1 ise OK butonunun uzerinde
; -----------------------------------------

dialog_ok_hit:
    xor eax, eax
    cmp edi, CONFIRM_OK_X
    jl .no
    cmp edi, CONFIRM_OK_X + CONFIRM_OK_W
    jge .no
    cmp esi, CONFIRM_OK_Y
    jl .no
    cmp esi, CONFIRM_OK_Y + CONFIRM_OK_H
    jge .no
    mov eax, 1
.no:
    ret


; -----------------------------------------
; dialog_render
; RDI = renderer
; -----------------------------------------

dialog_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    cmp dword [rel dlg_confirm_active], 0
    je .done

    ; Karartma katmani.
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_confirm_overlay]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    ; Cerceve (40px 9 dilim).
    mov rdi, [rbp-8]
    mov rsi, [rel dlg_confirm_frame]
    mov edx, CONFIRM_FRAME_X
    mov ecx, CONFIRM_FRAME_Y
    mov r8d, CONFIRM_FRAME_W
    mov r9d, CONFIRM_FRAME_H
    sub rsp, 32
    mov dword [rsp], CONFIRM_BORDER
    mov dword [rsp+8], CONFIRM_BORDER
    mov dword [rsp+16], CONFIRM_BORDER
    mov dword [rsp+24], CONFIRM_BORDER
    call image_draw_9grid
    add rsp, 32

    ; Mesaj satirlari, ortalanmis.
    mov dword [rbp-20], 0            ; index
    mov dword [rbp-24], CONFIRM_PROMPT_Y
.line_loop:
    mov eax, [rbp-20]
    cmp eax, [rel dlg_confirm_count]
    jae .ok

    lea rcx, [rel dlg_confirm_lines]
    mov rsi, [rcx + rax*8]
    test rsi, rsi
    jz .line_next

    lea rdx, [rbp-40]
    lea rcx, [rbp-44]
    mov rdi, rsi
    mov rsi, rdx
    mov rdx, rcx
    call SDL_GetTextureSize wrt ..plt

    cvttss2si eax, dword [rbp-40]
    mov ecx, eax
    sar ecx, 1
    mov edx, 640
    sub edx, ecx

    mov rdi, [rbp-8]
    lea rcx, [rel dlg_confirm_lines]
    mov eax, [rbp-20]
    mov rsi, [rcx + rax*8]
    mov ecx, [rbp-24]
    call text_draw_texture

.line_next:
    add dword [rbp-24], CONFIRM_LINE_STEP
    inc dword [rbp-20]
    jmp .line_loop

.ok:
    ; OK butonu hover.
    lea rdi, [rbp-32]
    lea rsi, [rbp-36]
    call SDL_GetMouseState wrt ..plt
    cvttss2si edi, dword [rbp-32]
    cvttss2si esi, dword [rbp-36]
    call dialog_ok_hit
    cmp eax, [rel dlg_ok_hover]
    je .ok_draw
    mov [rel dlg_ok_hover], eax
    test eax, eax
    jz .ok_draw
    call sfx_play_hover

.ok_draw:
    lea rax, [rel dlg_ok_tex]
    cmp dword [rel dlg_ok_hover], 0
    je .ok_tex
    lea rax, [rel dlg_ok_hover_tex]
.ok_tex:
    mov rsi, [rax]

    ; Metni butonda ortala.
    movss xmm0, [rel dlg_ok_w]
    cvttss2si ecx, xmm0
    mov eax, CONFIRM_OK_W
    sub eax, ecx
    sar eax, 1
    add eax, CONFIRM_OK_X
    mov edx, eax

    movss xmm0, [rel dlg_ok_h]
    cvttss2si ecx, xmm0
    mov eax, CONFIRM_OK_H
    sub eax, ecx
    sar eax, 1
    add eax, CONFIRM_OK_Y
    mov ecx, eax

    mov rdi, [rbp-8]
    call text_draw_texture

.done:
    leave
    ret


; -----------------------------------------
; dialog_handle_event
; RDI = SDL_Event*
; EAX = 0 (etkin degil), 1 (tuketildi), 2 (kapandi)
; -----------------------------------------

dialog_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    cmp dword [rel dlg_confirm_active], 0
    je .inactive

    test rdi, rdi
    jz .consumed
    mov [rbp-8], rdi

    mov eax, [rdi]
    cmp eax, 0x300                    ; tus basimi
    je .key
    cmp eax, 0x401                    ; fare basimi
    je .click
    jmp .consumed

.key:
    mov eax, [rdi+28]
    cmp eax, 0x0D                     ; Return
    je .dismiss
    cmp eax, 0x20                     ; Space
    je .dismiss
    jmp .consumed

.click:
    cmp byte [rdi+24], 1
    jne .consumed
    mov rax, [rbp-8]
    cvttss2si edi, dword [rax+28]
    cvttss2si esi, dword [rax+32]
    call dialog_ok_hit
    test eax, eax
    jz .consumed

.dismiss:
    mov dword [rel dlg_confirm_active], 0
    call dialog_clear_lines
    call sfx_play_select
    mov eax, 2
    leave
    ret

.consumed:
    mov eax, 1
    leave
    ret

.inactive:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; dialogue_destroy
; -----------------------------------------

dialogue_destroy:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    call dialogue_hide

    mov rdi, [rel dlg_textbox]
    call image_destroy
    mov qword [rel dlg_textbox], 0

    mov rdi, [rel dlg_namebox]
    call image_destroy
    mov qword [rel dlg_namebox], 0

    mov rdi, [rel dlg_text_font]
    test rdi, rdi
    jz .name_font
    call text_destroy_font
    mov qword [rel dlg_text_font], 0

.name_font:
    mov rdi, [rel dlg_name_font]
    test rdi, rdi
    jz .quick_font
    call text_destroy_font
    mov qword [rel dlg_name_font], 0

.quick_font:
    mov rdi, [rel dlg_quick_font]
    test rdi, rdi
    jz .ctc
    call text_destroy_font
    mov qword [rel dlg_quick_font], 0

.ctc:
    mov rdi, [rel dlg_ctc_tex]
    call image_destroy
    mov qword [rel dlg_ctc_tex], 0

    ; Siir goruntuleme.
    call poemview_close
    mov rdi, [rel pv_paper_tex]
    call image_destroy
    mov qword [rel pv_paper_tex], 0
    mov rdi, [rel pv_dismiss_tex]
    call image_destroy
    mov qword [rel pv_dismiss_tex], 0
    mov dword [rbp-4], 0
.pv_font_loop:
    mov eax, [rbp-4]
    cmp eax, 6
    jae .pv_font_done
    lea rcx, [rel pv_fonts]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .pv_font_next
    call text_destroy_font
    lea rcx, [rel pv_fonts]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.pv_font_next:
    inc dword [rbp-4]
    jmp .pv_font_loop
.pv_font_done:

    ; Gecmis ekrani.
    call history_close
    mov rdi, [rel hist_overlay_tex]
    call image_destroy
    mov qword [rel hist_overlay_tex], 0
    mov rdi, [rel hist_bg_tex]
    call image_destroy
    mov qword [rel hist_bg_tex], 0
    mov rdi, [rel hist_bar_idle_tex]
    call image_destroy
    mov qword [rel hist_bar_idle_tex], 0
    mov rdi, [rel hist_thumb_idle_tex]
    call image_destroy
    mov qword [rel hist_thumb_idle_tex], 0
    mov rdi, [rel hist_title_tex]
    call text_destroy_texture
    mov qword [rel hist_title_tex], 0
    mov rdi, [rel hist_return_tex]
    call text_destroy_texture
    mov qword [rel hist_return_tex], 0
    mov rdi, [rel hist_return_hover_tex]
    call text_destroy_texture
    mov qword [rel hist_return_hover_tex], 0
    mov dword [rbp-4], 0
.nav_destroy_loop:
    mov eax, [rbp-4]
    cmp eax, 7
    jae .nav_destroy_done
    lea rcx, [rel hist_nav_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .nav_hover_destroy
    call text_destroy_texture
    lea rcx, [rel hist_nav_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.nav_hover_destroy:
    mov eax, [rbp-4]
    lea rcx, [rel hist_nav_hover_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .nav_destroy_next
    call text_destroy_texture
    lea rcx, [rel hist_nav_hover_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.nav_destroy_next:
    inc dword [rbp-4]
    jmp .nav_destroy_loop
.nav_destroy_done:
    mov rdi, [rel dlg_hist_font]
    test rdi, rdi
    jz .no_hist_font2
    call text_destroy_font
    mov qword [rel dlg_hist_font], 0
.no_hist_font2:
    mov rdi, [rel dlg_title_font]
    test rdi, rdi
    jz .no_hist_font
    call text_destroy_font
    mov qword [rel dlg_title_font], 0
.no_hist_font:

    ; Secim menusu.
    call choice_close
    mov rdi, [rel ch_idle_tex]
    call image_destroy
    mov qword [rel ch_idle_tex], 0
    mov rdi, [rel ch_hover_tex]
    call image_destroy
    mov qword [rel ch_hover_tex], 0

    ; Onay penceresi.
    call dialog_clear_lines
    mov dword [rel dlg_confirm_active], 0

    mov rdi, [rel dlg_confirm_overlay]
    call image_destroy
    mov qword [rel dlg_confirm_overlay], 0

    mov rdi, [rel dlg_confirm_frame]
    call image_destroy
    mov qword [rel dlg_confirm_frame], 0

    mov rdi, [rel dlg_ok_tex]
    call text_destroy_texture
    mov qword [rel dlg_ok_tex], 0

    mov rdi, [rel dlg_ok_hover_tex]
    call text_destroy_texture
    mov qword [rel dlg_ok_hover_tex], 0

    mov dword [rbp-4], 0
.quick_loop:
    mov eax, [rbp-4]
    cmp eax, QUICK_COUNT
    jae .done

    lea rcx, [rel quick_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .quick_hover
    call text_destroy_texture
    lea rcx, [rel quick_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.quick_hover:
    mov eax, [rbp-4]
    lea rcx, [rel quick_tex_hover]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .quick_insens
    call text_destroy_texture
    lea rcx, [rel quick_tex_hover]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.quick_insens:
    mov eax, [rbp-4]
    lea rcx, [rel quick_tex_insens]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .quick_sel
    call text_destroy_texture
    lea rcx, [rel quick_tex_insens]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.quick_sel:
    mov eax, [rbp-4]
    lea rcx, [rel quick_tex_sel]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .quick_next
    call text_destroy_texture
    lea rcx, [rel quick_tex_sel]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.quick_next:
    inc dword [rbp-4]
    jmp .quick_loop

.done:
    mov dword [rel quick_hover], -1
    mov qword [rel dlg_renderer], 0
    leave
    ret


; -----------------------------------------
; dlg_warp_easeout: XMM0 = x -> 1 - cos(x*pi/2)
; dlg_warp_easein : XMM0 = x -> cos((1-x)*pi/2)
; -----------------------------------------

dlg_warp_easeout:
    push rbp
    mov rbp, rsp
    mulss xmm0, [rel f_q_halfpi]
    call cosf wrt ..plt
    movss xmm1, [rel f_q_one]
    subss xmm1, xmm0
    movss xmm0, xmm1
    leave
    ret

dlg_warp_easein:
    push rbp
    mov rbp, rsp
    movss xmm1, [rel f_q_one]
    subss xmm1, xmm0
    mulss xmm1, [rel f_q_halfpi]
    movss xmm0, xmm1
    call cosf wrt ..plt
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
