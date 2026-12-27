default rel

; DDLC splashscreen sahnesinin SDL3 karsiligi (splash.rpy portu).
;
; Akis:
;   1) Ilk calistirmada "tos" ekrani:
;      beyaz 0.5sn -> warning.png dissolve 1.0sn -> bekle 1.0sn
;      -> 2 metin (tiklayarak ilerle) -> "I agree." secimi
;      -> warning2.png dissolve 1.5sn -> bekle 1.0sn -> beyaz
;   2) Intro (starttime = intro baslangici):
;      0    - 500  : beyaz
;      500  - 1000 : splash.png beliriyor (Dissolve 0.5)
;      1000 - 3000 : splash.png tam gorunur
;      3000 - 3500 : splash.png kayboluyor (hide with Dissolve 0.5)
;      3000 - 4000 : uyari metni beliriyor (siyah, 24px, ortada)
;      4000 - 6000 : uyari metni tam gorunur
;      6000 - 6500 : uyari metni kayboluyor
;      6500+       : sahne bitti

%define PHASE_TOS_WHITE 0
%define PHASE_TOS_FADE1 1
%define PHASE_TOS_HOLD1 2
%define PHASE_TOS_SAY1  3
%define PHASE_TOS_SAY2  4
%define PHASE_TOS_AGREE 5
%define PHASE_TOS_FADE2 6
%define PHASE_TOS_HOLD2 7
%define PHASE_INTRO     8
%define PHASE_DONE      9

section .rodata
    splash_image_path    db "assets/images/bg/splash.png", 0
    warning_image_path   db "assets/images/bg/warning.png", 0
    warning2_image_path  db "assets/images/bg/warning2.png", 0
    choice_bg_image_path db "assets/images/gui/choice_idle_background.png", 0
    splash_font_path     db "assets/fonts/Aller_Rg.ttf", 0
    firstrun_path        db "firstrun", 0
    mode_read            db "rb", 0
    mode_write           db "wb", 0

    ; choice_vbox: xalign 0.5, ypos 270, yanchor 0.5
    CHOICE_WIDTH    equ 420
    CHOICE_HEIGHT   equ 35
    CHOICE_X        equ (1280 - CHOICE_WIDTH) / 2
    CHOICE_Y        equ 270 - CHOICE_HEIGHT / 2

    ; TOS fazlarinin sureleri (ms): beyaz, fade1, hold1, say1, say2, agree, fade2, hold2
    tos_durations dd 500, 1000, 1000, 0, 0, 0, 1500, 1000

    ; definitions.rpy: audio.t1 = "<loop 22.073>bgm/1.ogg"
    music_path      db "assets/bgm/1.wav", 0
    MUSIC_LOOP_MS   equ 22073

    sfx_select_path db "assets/gui/sfx/select.wav", 0
    sfx_hover_path  db "assets/gui/sfx/hover.wav", 0
    sfx_page_path   db "assets/gui/sfx/pageflip.wav", 0
    sfx_slap_path   db "assets/gui/sfx/slap.wav", 0
    sfx_smack_path  db "assets/gui/sfx/smack.wav", 0

    f_sp_one        dd 1.0
    f_sp_100        dd 100.0

    splash_message_default db "This game is not suitable for children", 10, "or those who are easily disturbed.", 0

    tos_say_line1 db "This game is not suitable for children or those who are easily disturbed.", 0
    tos_say_line2 db "Individuals suffering from anxiety or depression may not have a safe experience playing this game. For content warnings, please visit: http://ddlc.moe/warning.html", 0
    tos_agree_caption db "By playing Doki Doki Literature Club, you agree that you are at least 13 years of age, and you consent to your exposure of highly disturbing content.", 0
    tos_agree_choice  db "I agree.", 0

section .bss
    splash_renderer  resq 1
    splash_phase     resd 1
    phase_start_ms   resq 1
    intro_start_ms   resq 1

    splash_font      resq 1
    splash_texture   resq 1
    warning_texture  resq 1
    warning2_texture resq 1
    choice_bg_tex    resq 1

    choice_texture   resq 1
    choice_w         resd 1
    choice_h         resd 1

    warn_lines       resq 4
    warn_widths      resd 4
    warn_heights     resd 4
    warn_count       resd 1

    message_buffer   resb 256
    line_ptrs        resq 4

    audio_stream     resq 1
    wav_data         resq 1
    wav_len          resd 1
    wav_spec         resd 3             ; SDL_AudioSpec: format, channels, freq
    music_pos        resd 1
    music_loop_pos   resd 1

    ; Kisa efektler (select/hover) icin ayri akislar.
    sfx_select_stream resq 1
    sfx_select_data   resq 1
    sfx_select_len    resd 1
    sfx_select_spec   resd 3
    sfx_hover_stream  resq 1
    sfx_hover_data    resq 1
    sfx_hover_len     resd 1
    sfx_hover_spec    resd 3
    sfx_page_stream   resq 1
    sfx_page_data     resq 1
    sfx_page_len      resd 1
    sfx_page_spec     resd 3
    sfx_slap_stream   resq 1
    sfx_slap_data     resq 1
    sfx_slap_len      resd 1
    sfx_slap_spec     resd 3
    sfx_smack_stream  resq 1
    sfx_smack_data    resq 1
    sfx_smack_len     resd 1
    sfx_smack_spec    resd 3

    ; Muzik fade durumu.
    music_fade_t0    resq 1
    music_fade_dur    resd 1
    music_fading      resd 1

section .text

    global splash_init
    global splash_render
    global splash_handle_event
    global music_play_track
    global music_stop
    global music_callback
    global music_fade_start
    global music_update
    global sfx_init
    global music_set_volume
    global sfx_play_select
    global sfx_play_hover
    global sfx_play_page
    global sfx_play_slap
    global sfx_play_smack
    global splash_get_phase
    global splash_is_done
    global splash_destroy

    extern image_load
    extern image_draw
    extern image_destroy

    extern dialogue_show
    extern dialogue_render
    extern dialogue_handle_event
    extern dialogue_set_quick_menu

    extern text_load_font
    extern text_create_texture_wrapped
    extern text_create_texture_outlined
    extern text_draw_texture
    extern text_destroy_font
    extern text_destroy_texture

    extern SDL_GetTicks
    extern SDL_SetTextureAlphaMod
    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern SDL_RenderFillRect
    extern SDL_GetTextureSize

    extern SDL_InitSubSystem
    extern SDL_LoadWAV
    extern SDL_OpenAudioDeviceStream
    extern SDL_ResumeAudioStreamDevice
    extern SDL_PauseAudioStreamDevice
    extern SDL_ClearAudioStream
    extern SDL_DestroyAudioStream
    extern SDL_PutAudioStreamData
    extern SDL_SetAudioStreamGain
    extern SDL_free
    extern settings_music_volume

    extern fopen
    extern fread
    extern fwrite
    extern fclose


; -----------------------------------------
; splash_init
; RDI = SDL_Renderer*
; EAX = basari durumu
; -----------------------------------------

splash_init:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi
    mov [rel splash_renderer], rdi

    ; Pointer'lari sifirla.
    mov qword [rel splash_font], 0
    mov qword [rel splash_texture], 0
    mov qword [rel warning_texture], 0
    mov qword [rel warning2_texture], 0
    mov qword [rel choice_bg_tex], 0
    mov qword [rel choice_texture], 0
    mov dword [rel warn_count], 0
    mov qword [rel audio_stream], 0
    mov qword [rel wav_data], 0
    mov dword [rel wav_len], 0

    ; Uyari satir texture isaretcilerini sifirla (kismi init temizligi icin).
    xor eax, eax
.z_warn_lines:
    cmp eax, 4
    jae .z_warn_lines_done
    lea rcx, [rel warn_lines]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .z_warn_lines
.z_warn_lines_done:

    ; Alfa karisimi icin blend modunu ac.
    mov rdi, [rbp-8]
    mov esi, 1                          ; SDL_BLENDMODE_BLEND
    call SDL_SetRenderDrawBlendMode wrt ..plt
    test eax, eax
    jz .failed

    ; Gorselleri yukle.
    mov rdi, [rbp-8]
    lea rsi, [rel splash_image_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel splash_texture], rax

    mov rdi, [rbp-8]
    lea rsi, [rel warning_image_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel warning_texture], rax

    mov rdi, [rbp-8]
    lea rsi, [rel warning2_image_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel warning2_texture], rax

    mov rdi, [rbp-8]
    lea rsi, [rel choice_bg_image_path]
    call image_load
    test rax, rax
    jz .failed
    mov [rel choice_bg_tex], rax

    ; Font yukle (gui.text_size = 24).
    lea rdi, [rel splash_font_path]
    mov esi, 24
    call text_load_font
    test rax, rax
    jz .failed
    mov [rel splash_font], rax

    ; Splash uyari metnini satirlara bol ve texture'larini olustur.
    lea rsi, [rel splash_message_default]
    call splash_build_warning
    test eax, eax
    jz .failed

    ; Ana menü muzigini hazirla (audio.t1 = bgm/1.ogg).
    call splash_init_music

    ; Tos ekraninda hizli menuyu gizle.
    xor edi, edi
    call dialogue_set_quick_menu

    ; firstrun dosyasi okunur: '1' ise tos ekrani atlanir.
    lea rdi, [rel firstrun_path]
    lea rsi, [rel mode_read]
    call fopen wrt ..plt
    test rax, rax
    jz .start_tos

    mov [rbp-16], rax
    mov byte [rbp-24], 0

    lea rdi, [rbp-24]
    mov esi, 1
    mov edx, 1
    mov rcx, [rbp-16]
    call fread wrt ..plt

    mov rdi, [rbp-16]
    call fclose wrt ..plt

    cmp byte [rbp-24], '1'
    je .start_intro

.start_tos:
    mov dword [rel splash_phase], PHASE_TOS_WHITE
    jmp .phase_set

.start_intro:
    mov dword [rel splash_phase], PHASE_INTRO
    call splash_start_music

.phase_set:
    call SDL_GetTicks wrt ..plt
    mov [rel phase_start_ms], rax
    mov [rel intro_start_ms], rax

    mov eax, 1
    leave
    ret

.failed:
    call splash_destroy

    xor eax, eax
    leave
    ret


; -----------------------------------------
; splash_build_warning
; RSI = mesaj pointer'i
; Uyari metnini satirlara boler ve her satir icin texture olusturur.
; EAX = basari durumu
; -----------------------------------------

splash_build_warning:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rsi

    ; Onceki uyari satiri texture'larini temizle (tekrar cagrilabilirlik).
    xor eax, eax
.clear_old:
    cmp eax, 4
    jae .clear_done
    lea rcx, [rel warn_lines]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .clear_next
    mov [rbp-12], eax
    call text_destroy_texture
    mov eax, [rbp-12]
    lea rcx, [rel warn_lines]
    mov qword [rcx + rax*8], 0
.clear_next:
    inc eax
    jmp .clear_old
.clear_done:
    lea rdi, [rel warn_widths]
    xor eax, eax
    mov ecx, 4
    rep stosd
    lea rdi, [rel warn_heights]
    mov ecx, 4
    rep stosd

    ; Mesaji calisma tamponuna kopyala.
    lea rdi, [rel message_buffer]
    mov rsi, [rbp-8]
    mov edx, 255
    call splash_copy_string

    ; Satirlara bol ('\n' -> 0).
    lea rax, [rel message_buffer]
    lea rcx, [rel line_ptrs]
    mov [rcx], rax

    mov dword [rel warn_count], 1

.split:
    cmp byte [rax], 0
    je .split_done

    cmp byte [rax], 10
    jne .split_next

    mov byte [rax], 0

    mov edx, [rel warn_count]
    cmp edx, 4
    jae .split_next

    lea rsi, [rax+1]
    lea rdi, [rel line_ptrs]
    mov [rdi + rdx*8], rsi

    inc dword [rel warn_count]

.split_next:
    inc rax
    jmp .split
.split_done:

    ; Her satir icin siyah metin texture'i olustur.
    mov dword [rbp-12], 0
.line_loop:
    mov ecx, [rbp-12]
    cmp ecx, [rel warn_count]
    jae .lines_done

    lea rax, [rel line_ptrs]
    mov rdx, [rax + rcx*8]

    mov rdi, [rel splash_renderer]
    mov rsi, [rel splash_font]
    mov ecx, 0xFF000000                 ; siyah
    xor r8d, r8d                       ; sarma yok

    call text_create_texture_wrapped

    test rax, rax
    jz .failed

    mov ecx, [rbp-12]
    lea rdx, [rel warn_lines]
    mov [rdx + rcx*8], rax

    ; Boyutu al.
    mov rdi, rax
    lea rdx, [rel warn_widths]
    lea rsi, [rdx + rcx*4]
    lea rdx, [rel warn_heights]
    lea rdx, [rdx + rcx*4]
    call SDL_GetTextureSize wrt ..plt
    test eax, eax
    jz .failed

    inc dword [rbp-12]
    jmp .line_loop
.lines_done:

    mov eax, 1
    leave
    ret

.failed:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; splash_copy_string
; RDI = hedef, RSI = kaynak, EDX = maksimum
; -----------------------------------------

splash_copy_string:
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
; splash_compute_alpha
; EDI = gecen sure, ESI = baslangic, EDX = bitis, ECX = maksimum alfa
; Aralikta dogrusal artan alfa dondurur (EAX).
; -----------------------------------------

splash_compute_alpha:
    xor eax, eax
    cmp edi, esi
    jle .ret

    cmp edi, edx
    jge .max

    sub edx, esi                        ; aralik uzunlugu
    mov eax, edi
    sub eax, esi
    imul eax, ecx                       ; (t - baslangic) * max

    push rdx
    xor edx, edx
    pop rcx
    div ecx

    ret
.max:
    mov eax, ecx
.ret:
    ret


; -----------------------------------------
; splash_fill_white
; RDI = SDL_Renderer*, ESI = alfa
; Tum ekrani beyaz (alfa ile) doldurur.
; -----------------------------------------

splash_fill_white:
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
    mov dword [rbp-24], 0x44A00000      ; 1280.0
    mov dword [rbp-20], 0x44340000      ; 720.0

    mov rdi, [rbp-8]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    leave
    ret


; -----------------------------------------
; splash_draw_full
; RDI = SDL_Renderer*, RSI = texture
; Texture'i tum ekrana cizer.
; -----------------------------------------

splash_draw_full:
    push rbp
    mov rbp, rsp

    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    leave
    ret


; -----------------------------------------
; splash_draw_text
; RDI = renderer, RSI = texture, EDX = X, ECX = Y
; -----------------------------------------

splash_draw_text:
    push rbp
    mov rbp, rsp

    call text_draw_texture

    leave
    ret


; -----------------------------------------
; splash_advance_phase
; Sonraki faza gecer ve zamanlayiciyi sifirlar.
; -----------------------------------------

splash_advance_phase:
    push rbp
    mov rbp, rsp

    inc dword [rel splash_phase]

    call SDL_GetTicks wrt ..plt
    mov [rel phase_start_ms], rax

    cmp dword [rel splash_phase], PHASE_INTRO
    jne .tos_text

    mov [rel intro_start_ms], rax
    call splash_start_music
    jmp .ret

.tos_text:
    mov eax, [rel splash_phase]
    cmp eax, PHASE_TOS_SAY1
    jne .tos_c2
    xor edi, edi
    lea rsi, [rel tos_say_line1]
    call dialogue_show
    jmp .ret
.tos_c2:
    cmp eax, PHASE_TOS_SAY2
    jne .tos_c3
    xor edi, edi
    lea rsi, [rel tos_say_line2]
    call dialogue_show
    jmp .ret
.tos_c3:
    cmp eax, PHASE_TOS_AGREE
    jne .ret
    xor edi, edi
    lea rsi, [rel tos_agree_caption]
    call dialogue_show

.ret:
    leave
    ret


; -----------------------------------------
; splash_clear_text_textures
; Say / secim texture'larini temizler.
; -----------------------------------------

splash_clear_text_textures:
    push rbp
    mov rbp, rsp

    mov rdi, [rel choice_texture]
    call text_destroy_texture
    mov qword [rel choice_texture], 0

    leave
    ret


; -----------------------------------------
; splash_init_music
; 1.ogg'u (wav) yukler ve ses akisini hazirlar.
; Ses acilamazsa sessiz devam edilir.
; -----------------------------------------

splash_init_music:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    ; Kisa UI efektlerini hazirla (ses altsistemini de garanti eder).
    call sfx_init

    ; Ses altsistemini baslat. Basarisizsa sessiz devam et.
    mov edi, 0x10                      ; SDL_INIT_AUDIO
    call SDL_InitSubSystem wrt ..plt
    test al, al
    jz .done

    ; WAV yukle.
    lea rdi, [rel music_path]
    lea rsi, [rel wav_spec]
    lea rdx, [rel wav_data]
    lea rcx, [rel wav_len]
    call SDL_LoadWAV wrt ..plt

    test al, al
    jz .done

    ; Dongu noktasi (bayt): 22.073 sn * freq * kanal * 2
    mov eax, MUSIC_LOOP_MS
    imul eax, [rel wav_spec+8]         ; freq
    xor edx, edx
    mov ecx, 1000
    div ecx
    imul eax, [rel wav_spec+4]         ; channels
    shl eax, 1                        ; 16-bit ornek
    mov [rel music_loop_pos], eax
    mov dword [rel music_pos], 0

    ; Ses akisini ac.
    mov edi, 0xFFFFFFFF               ; SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK
    lea rsi, [rel wav_spec]
    lea rdx, [rel music_callback]
    xor ecx, ecx
    call SDL_OpenAudioDeviceStream wrt ..plt
    test rax, rax
    jz .stream_failed
    mov [rel audio_stream], rax
    jmp .done

.stream_failed:
    ; Cihaz yoksa 23 MB WAV verisini bosta tutma.
    mov rdi, [rel wav_data]
    call SDL_free wrt ..plt
    mov qword [rel wav_data], 0
    mov dword [rel wav_len], 0

.done:
    leave
    ret


; -----------------------------------------
; splash_start_music
; Akisi (varsa) baslatir.
; -----------------------------------------

splash_start_music:
    push rbp
    mov rbp, rsp

    mov rdi, [rel audio_stream]
    test rdi, rdi
    jz .done

    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; music_play_track
; RDI = wav yolu, ESI = dongu (ms)
; Calan parcayi degistirir; ses yoksa sessiz kalir.
; -----------------------------------------

music_play_track:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov [rbp-12], esi

    mov rdi, [rel audio_stream]
    test rdi, rdi
    jz .done

    ; Devam eden fade'i iptal et ve sesi ayarlanan seviyeye getir.
    mov dword [rel music_fading], 0
    mov eax, [rel settings_music_volume]
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_sp_100]
    mov rdi, [rel audio_stream]
    call SDL_SetAudioStreamGain wrt ..plt

    ; Ses iplerini durdur (veri degisirken yaris olmasin).
    mov rdi, [rel audio_stream]
    call SDL_PauseAudioStreamDevice wrt ..plt

    mov rdi, [rel wav_data]
    test rdi, rdi
    jz .no_old
    call SDL_free wrt ..plt
.no_old:
    mov qword [rel wav_data], 0
    mov dword [rel wav_len], 0

    mov rdi, [rbp-8]
    lea rsi, [rel wav_spec]
    lea rdx, [rel wav_data]
    lea rcx, [rel wav_len]
    call SDL_LoadWAV wrt ..plt
    test al, al
    jz .resume

    ; Dongu noktasi (bayt): ms * freq / 1000 * kanal * 2
    mov eax, [rbp-12]
    imul eax, [rel wav_spec+8]
    xor edx, edx
    mov ecx, 1000
    div ecx
    imul eax, [rel wav_spec+4]
    shl eax, 1
    mov [rel music_loop_pos], eax
    mov dword [rel music_pos], 0

.resume:
    mov rdi, [rel audio_stream]
    call SDL_ClearAudioStream wrt ..plt
    mov rdi, [rel audio_stream]
    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; music_set_volume
; EDI = ses seviyesi (0..100)
; -----------------------------------------
music_set_volume:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi
    mov rdi, [rel audio_stream]
    test rdi, rdi
    jz .done
    mov eax, [rbp-4]
    cmp eax, 0
    jge .lo_ok
    xor eax, eax
.lo_ok:
    cmp eax, 100
    jle .hi_ok
    mov eax, 100
.hi_ok:
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_sp_100]
    mov rdi, [rel audio_stream]
    call SDL_SetAudioStreamGain wrt ..plt
.done:
    leave
    ret


; -----------------------------------------
; music_stop
; Calan parcayi durdurur ve wav verisini bosaltir.
; -----------------------------------------

music_stop:
    push rbp
    mov rbp, rsp

    mov dword [rel music_fading], 0
    mov rdi, [rel audio_stream]
    test rdi, rdi
    jz .done
    call SDL_PauseAudioStreamDevice wrt ..plt

    mov rdi, [rel wav_data]
    test rdi, rdi
    jz .no_data
    call SDL_free wrt ..plt
.no_data:
    mov qword [rel wav_data], 0
    mov dword [rel wav_len], 0
    mov dword [rel music_pos], 0

    mov rdi, [rel audio_stream]
    call SDL_ClearAudioStream wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; music_fade_start
; EDI = fade suresi (ms). Calan muzigi kisar.
; -----------------------------------------

music_fade_start:
    push rbp
    mov rbp, rsp

    cmp qword [rel wav_data], 0
    je .done

    mov [rel music_fade_dur], edi
    mov dword [rel music_fading], 1

    call SDL_GetTicks wrt ..plt
    mov [rel music_fade_t0], rax

.done:
    leave
    ret


; -----------------------------------------
; music_update
; Her karede cagrilir; fade'i ilerletir.
; -----------------------------------------

music_update:
    push rbp
    mov rbp, rsp

    cmp dword [rel music_fading], 0
    je .done

    call SDL_GetTicks wrt ..plt
    sub rax, [rel music_fade_t0]

    mov ecx, [rel music_fade_dur]
    test ecx, ecx
    jle .stop

    cmp rax, rcx
    jae .stop

    ; gain = 1 - gecen/sure
    cvtsi2ss xmm0, rax
    cvtsi2ss xmm1, ecx
    divss xmm0, xmm1
    movss xmm1, [rel f_sp_one]
    subss xmm1, xmm0

    mov rdi, [rel audio_stream]
    test rdi, rdi
    jz .done
    movaps xmm0, xmm1
    call SDL_SetAudioStreamGain wrt ..plt
    jmp .done

.stop:
    mov dword [rel music_fading], 0
    call music_stop

.done:
    leave
    ret


; -----------------------------------------
; sfx_init
; select/hover wav dosyalarini yukler ve
; ayri itme akislari acar.
; -----------------------------------------

sfx_init:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov qword [rel sfx_select_stream], 0
    mov qword [rel sfx_hover_stream], 0
    mov qword [rel sfx_page_stream], 0
    mov qword [rel sfx_slap_stream], 0
    mov qword [rel sfx_smack_stream], 0
    mov qword [rel sfx_select_data], 0
    mov qword [rel sfx_hover_data], 0
    mov qword [rel sfx_page_data], 0
    mov qword [rel sfx_slap_data], 0
    mov qword [rel sfx_smack_data], 0
    mov dword [rel sfx_select_len], 0
    mov dword [rel sfx_hover_len], 0
    mov dword [rel sfx_page_len], 0
    mov dword [rel sfx_slap_len], 0
    mov dword [rel sfx_smack_len], 0

    mov edi, 0x10                      ; SDL_INIT_AUDIO
    call SDL_InitSubSystem wrt ..plt
    test al, al
    jz .done

    ; select.ogg -> select.wav
    lea rdi, [rel sfx_select_path]
    lea rsi, [rel sfx_select_spec]
    lea rdx, [rel sfx_select_data]
    lea rcx, [rel sfx_select_len]
    call SDL_LoadWAV wrt ..plt
    test al, al
    jz .hover

    mov edi, 0xFFFFFFFF               ; varsayilan cihaz
    lea rsi, [rel sfx_select_spec]
    xor edx, edx                     ; callback yok: itme akisi
    xor ecx, ecx
    call SDL_OpenAudioDeviceStream wrt ..plt
    mov [rel sfx_select_stream], rax

.hover:
    lea rdi, [rel sfx_hover_path]
    lea rsi, [rel sfx_hover_spec]
    lea rdx, [rel sfx_hover_data]
    lea rcx, [rel sfx_hover_len]
    call SDL_LoadWAV wrt ..plt
    test al, al
    jz .done

    mov edi, 0xFFFFFFFF
    lea rsi, [rel sfx_hover_spec]
    xor edx, edx
    xor ecx, ecx
    call SDL_OpenAudioDeviceStream wrt ..plt
    mov [rel sfx_hover_stream], rax

    ; Sayfa cevirme sesi.
    lea rdi, [rel sfx_page_path]
    lea rsi, [rel sfx_page_spec]
    lea rdx, [rel sfx_page_data]
    lea rcx, [rel sfx_page_len]
    call SDL_LoadWAV wrt ..plt
    test al, al
    jz .done

    mov edi, 0xFFFFFFFF
    lea rsi, [rel sfx_page_spec]
    xor edx, edx
    xor ecx, ecx
    call SDL_OpenAudioDeviceStream wrt ..plt
    mov [rel sfx_page_stream], rax

    ; Slap sesi (play sound).
    lea rdi, [rel sfx_slap_path]
    lea rsi, [rel sfx_slap_spec]
    lea rdx, [rel sfx_slap_data]
    lea rcx, [rel sfx_slap_len]
    call SDL_LoadWAV wrt ..plt
    test al, al
    jz .done

    mov edi, 0xFFFFFFFF
    lea rsi, [rel sfx_slap_spec]
    xor edx, edx
    xor ecx, ecx
    call SDL_OpenAudioDeviceStream wrt ..plt
    mov [rel sfx_slap_stream], rax

    ; Smack sesi (play sound).
    lea rdi, [rel sfx_smack_path]
    lea rsi, [rel sfx_smack_spec]
    lea rdx, [rel sfx_smack_data]
    lea rcx, [rel sfx_smack_len]
    call SDL_LoadWAV wrt ..plt
    test al, al
    jz .done

    mov edi, 0xFFFFFFFF
    lea rsi, [rel sfx_smack_spec]
    xor edx, edx
    xor ecx, ecx
    call SDL_OpenAudioDeviceStream wrt ..plt
    mov [rel sfx_smack_stream], rax

.done:
    leave
    ret


; -----------------------------------------
; sfx_play_select / sfx_play_hover
; Kisa efekti calar.
; -----------------------------------------

sfx_play_select:
    push rbp
    mov rbp, rsp

    mov rdi, [rel sfx_select_stream]
    test rdi, rdi
    jz .done
    call SDL_ClearAudioStream wrt ..plt

    mov rdi, [rel sfx_select_stream]
    mov rsi, [rel sfx_select_data]
    mov edx, [rel sfx_select_len]
    call SDL_PutAudioStreamData wrt ..plt

    mov rdi, [rel sfx_select_stream]
    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret

sfx_play_hover:
    push rbp
    mov rbp, rsp

    mov rdi, [rel sfx_hover_stream]
    test rdi, rdi
    jz .done
    call SDL_ClearAudioStream wrt ..plt

    mov rdi, [rel sfx_hover_stream]
    mov rsi, [rel sfx_hover_data]
    mov edx, [rel sfx_hover_len]
    call SDL_PutAudioStreamData wrt ..plt

    mov rdi, [rel sfx_hover_stream]
    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; sfx_play_page
; Sayfa cevirme sesi.
; -----------------------------------------

sfx_play_page:
    push rbp
    mov rbp, rsp

    mov rdi, [rel sfx_page_stream]
    test rdi, rdi
    jz .done
    call SDL_ClearAudioStream wrt ..plt

    mov rdi, [rel sfx_page_stream]
    mov rsi, [rel sfx_page_data]
    mov edx, [rel sfx_page_len]
    call SDL_PutAudioStreamData wrt ..plt

    mov rdi, [rel sfx_page_stream]
    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; sfx_play_slap
; -----------------------------------------

sfx_play_slap:
    push rbp
    mov rbp, rsp

    mov rdi, [rel sfx_slap_stream]
    test rdi, rdi
    jz .done
    call SDL_ClearAudioStream wrt ..plt

    mov rdi, [rel sfx_slap_stream]
    mov rsi, [rel sfx_slap_data]
    mov edx, [rel sfx_slap_len]
    call SDL_PutAudioStreamData wrt ..plt

    mov rdi, [rel sfx_slap_stream]
    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; sfx_play_smack
; -----------------------------------------

sfx_play_smack:
    push rbp
    mov rbp, rsp

    mov rdi, [rel sfx_smack_stream]
    test rdi, rdi
    jz .done
    call SDL_ClearAudioStream wrt ..plt

    mov rdi, [rel sfx_smack_stream]
    mov rsi, [rel sfx_smack_data]
    mov edx, [rel sfx_smack_len]
    call SDL_PutAudioStreamData wrt ..plt

    mov rdi, [rel sfx_smack_stream]
    call SDL_ResumeAudioStreamDevice wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; music_callback
; SDL ses iplerinde calisir: wav verisini
; 22.073 sn'den sonra basa saran sekilde besler.
; RDI = userdata, RSI = stream, EDX = istenen bayt, ECX = toplam
; -----------------------------------------

music_callback:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rsi
    mov [rbp-12], edx

.loop:
    cmp dword [rbp-12], 0
    jle .done

    ; Gecersiz/azaltilmis tamponla sonsuz donguye girme.
    cmp qword [rel wav_data], 0
    je .done
    mov eax, [rel wav_len]
    test eax, eax
    jle .done

    ; Dosya bittiyse dongu noktasina don.
    mov eax, [rel music_pos]
    cmp eax, [rel wav_len]
    jb .pos_ok
    mov eax, [rel music_loop_pos]
    test eax, eax
    js .reset_pos
    cmp eax, [rel wav_len]
    jb .store_pos
.reset_pos:
    xor eax, eax
.store_pos:
    mov [rel music_pos], eax
.pos_ok:

    ; chunk = min(kalan, wav_len - pos)
    mov ecx, [rel wav_len]
    sub ecx, eax
    cmp ecx, [rbp-12]
    jbe .chunk_ok
    mov ecx, [rbp-12]
.chunk_ok:
    test ecx, ecx
    jle .done
    mov [rbp-16], ecx

    ; SDL_PutAudioStreamData(stream, wav_data + pos, chunk)
    mov rdi, [rbp-8]
    mov rsi, [rel wav_data]
    add rsi, rax
    mov edx, ecx
    call SDL_PutAudioStreamData wrt ..plt
    test al, al
    jz .done

    mov eax, [rbp-16]
    add [rel music_pos], eax
    sub [rbp-12], eax
    jmp .loop

.done:
    leave
    ret


; -----------------------------------------
; splash_handle_event
; RDI = SDL_Event*
; EAX = 1 islenen olay, 0 degil
; -----------------------------------------

splash_handle_event:
    push rbp
    mov rbp, rsp

    mov eax, [rel splash_phase]

    cmp eax, PHASE_TOS_SAY1
    je .say
    cmp eax, PHASE_TOS_SAY2
    je .say
    cmp eax, PHASE_TOS_AGREE
    je .agree
    jmp .ignored

.say:
    ; Once diyalog motoru (daktiloyu tamamlar), bitince sonraki faz.
    call dialogue_handle_event

    test eax, eax
    jz .ignored

    call splash_advance_phase
    jmp .handled

.agree:
    mov eax, [rdi]

    cmp eax, 0x401                     ; fare tiklamasi
    jne .agree_key

    cmp byte [rdi+24], 1               ; sol tus
    jne .ignored

    ; Tiklama "I agree." butonunun uzerinde mi?
    cvttss2si eax, dword [rdi+28]      ; x
    cmp eax, CHOICE_X
    jb .ignored
    cmp eax, CHOICE_X + CHOICE_WIDTH
    ja .ignored

    cvttss2si eax, dword [rdi+32]      ; y
    cmp eax, CHOICE_Y
    jb .ignored
    cmp eax, CHOICE_Y + CHOICE_HEIGHT
    ja .ignored

    jmp .agree_ok

.agree_key:
    cmp eax, 0x300                    ; SDL_EVENT_KEY_DOWN
    jne .ignored

    mov eax, [rdi+28]                  ; SDL_Keycode
    cmp eax, 0x0D                     ; Return
    je .agree_ok
    cmp eax, 0x20                     ; Space
    jne .ignored

.agree_ok:
    call splash_mark_firstrun
    call splash_clear_text_textures
    call splash_advance_phase

.handled:
    mov eax, 1
    leave
    ret

.ignored:
    xor eax, eax
    leave
    ret


; -----------------------------------------
; splash_get_phase
; EAX = mevcut faz numarasi
; -----------------------------------------

splash_get_phase:
    mov eax, [rel splash_phase]
    ret


; -----------------------------------------
; splash_is_done
; EAX = 1 ise sahne bitti
; -----------------------------------------

splash_is_done:
    xor eax, eax
    cmp dword [rel splash_phase], PHASE_DONE
    sete al
    ret


; -----------------------------------------
; splash_mark_firstrun
; "firstrun" dosyasina '1' yazar (tos bir daha gosterilmez).
; -----------------------------------------

splash_mark_firstrun:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov byte [rbp-1], '1'

    lea rdi, [rel firstrun_path]
    lea rsi, [rel mode_write]
    call fopen wrt ..plt

    test rax, rax
    jz .done

    mov [rbp-16], rax

    lea rdi, [rbp-1]
    mov esi, 1
    mov edx, 1
    mov rcx, [rbp-16]
    call fwrite wrt ..plt

    mov rdi, [rbp-16]
    call fclose wrt ..plt

.done:
    leave
    ret


; -----------------------------------------
; splash_render
; RDI = SDL_Renderer*
; EAX = basari durumu
; -----------------------------------------

splash_render:
    push rbp
    mov rbp, rsp
    sub rsp, 96

    mov [rbp-8], rdi

    ; Simdiki zaman ve faz icinde gecen sure.
    call SDL_GetTicks wrt ..plt
    mov [rbp-16], rax
    sub rax, [rel phase_start_ms]
    mov [rbp-24], rax

    ; Zamanli tos fazlari icin sure kontrolu.
    mov eax, [rel splash_phase]
    cmp eax, PHASE_INTRO
    jae .intro_check

    lea rdx, [rel tos_durations]
    mov ecx, [rdx + rax*4]
    test ecx, ecx
    jz .draw
    cmp qword [rbp-24], rcx
    jb .draw

    call splash_advance_phase
    mov qword [rbp-24], 0               ; yeni faz bu karede basladi
    jmp .draw

.intro_check:
    jne .draw                          ; PHASE_DONE

    mov rax, [rbp-16]
    sub rax, [rel intro_start_ms]
    cmp rax, 6500
    jb .draw

    mov dword [rel splash_phase], PHASE_DONE

.draw:
    mov eax, [rel splash_phase]

    cmp eax, PHASE_TOS_WHITE
    je .draw_white
    cmp eax, PHASE_TOS_FADE1
    je .draw_fade1
    cmp eax, PHASE_TOS_HOLD1
    je .draw_hold1
    cmp eax, PHASE_TOS_SAY1
    je .draw_say
    cmp eax, PHASE_TOS_SAY2
    je .draw_say
    cmp eax, PHASE_TOS_AGREE
    je .draw_agree
    cmp eax, PHASE_TOS_FADE2
    je .draw_fade2
    cmp eax, PHASE_TOS_HOLD2
    je .draw_hold2
    cmp eax, PHASE_INTRO
    je .draw_intro
    jmp .done


; ---------------- TOS: beyaz ----------------

.draw_white:
    mov rdi, [rbp-8]
    mov esi, 255
    call splash_fill_white
    jmp .done


; ---------------- TOS: warning.png beliriyor ----------------

.draw_fade1:
    mov rdi, [rbp-8]
    mov esi, 255
    call splash_fill_white

    mov eax, [rbp-24]
    imul eax, 255
    xor edx, edx
    mov ecx, 1000
    div ecx
    cmp eax, 255
    jbe .fade1_alpha
    mov eax, 255
.fade1_alpha:
    mov [rbp-28], eax

    mov rdi, [rel warning_texture]
    mov esi, [rbp-28]
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rel warning_texture]
    call splash_draw_full
    jmp .done


; ---------------- TOS: warning.png bekleme ----------------

.draw_hold1:
    mov rdi, [rel warning_texture]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rel warning_texture]
    call splash_draw_full
    jmp .done


; ---------------- TOS: metin sayfalari ----------------

.draw_say:
    mov rdi, [rbp-8]
    mov rsi, [rel warning_texture]
    call splash_draw_full

    mov rdi, [rbp-8]
    call dialogue_render
    jmp .done


; ---------------- TOS: "I agree." secimi ----------------

.draw_agree:
    mov rdi, [rbp-8]
    mov rsi, [rel warning_texture]
    call splash_draw_full

    mov rdi, [rbp-8]
    call dialogue_render

    ; Secim butonu arka plani.
    mov rdi, [rbp-8]
    mov rsi, [rel choice_bg_tex]
    mov edx, CHOICE_X
    mov ecx, CHOICE_Y
    mov r8d, CHOICE_WIDTH
    mov r9d, CHOICE_HEIGHT
    call image_draw

    ; "I agree." yazisi.
    mov rdi, [rel choice_texture]
    test rdi, rdi
    jnz .agree_text_draw

    mov rdi, [rbp-8]
    mov rsi, [rel splash_font]
    lea rdx, [rel tos_agree_choice]
    mov ecx, 0xFF000000                ; siyah (choice text idle)
    xor r8d, r8d
    call text_create_texture_wrapped
    mov [rel choice_texture], rax
    test rax, rax
    jz .done                           ; texture olusmazsa secim yazisiz cizilir

    mov rdi, rax
    lea rsi, [rel choice_w]
    lea rdx, [rel choice_h]
    call SDL_GetTextureSize wrt ..plt
    test eax, eax
    jz .done

.agree_text_draw:
    ; x = CHOICE_X + (CHOICE_WIDTH - w) / 2
    cvttss2si eax, dword [rel choice_w]
    mov ecx, CHOICE_WIDTH
    sub ecx, eax
    sar ecx, 1
    add ecx, CHOICE_X
    mov [rbp-32], ecx

    ; y = CHOICE_Y + (CHOICE_HEIGHT - h) / 2
    cvttss2si eax, dword [rel choice_h]
    mov ecx, CHOICE_HEIGHT
    sub ecx, eax
    sar ecx, 1
    add ecx, CHOICE_Y
    mov [rbp-36], ecx

    mov rdi, [rbp-8]
    mov rsi, [rel choice_texture]
    mov edx, [rbp-32]
    mov ecx, [rbp-36]
    call splash_draw_text
    jmp .done


; ---------------- TOS: warning2.png beliriyor ----------------

.draw_fade2:
    mov rdi, [rbp-8]
    mov rsi, [rel warning_texture]
    call splash_draw_full

    mov eax, [rbp-24]
    imul eax, 255
    xor edx, edx
    mov ecx, 1500
    div ecx
    cmp eax, 255
    jbe .fade2_alpha
    mov eax, 255
.fade2_alpha:
    mov [rbp-28], eax

    mov rdi, [rel warning2_texture]
    mov esi, [rbp-28]
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rel warning2_texture]
    call splash_draw_full
    jmp .done


; ---------------- TOS: warning2.png bekleme ----------------

.draw_hold2:
    mov rdi, [rel warning2_texture]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rel warning2_texture]
    call splash_draw_full
    jmp .done


; ---------------- INTRO ----------------

.draw_intro:
    ; Beyaz taban (label basinda "show white" var).
    mov rdi, [rbp-8]
    mov esi, 255
    call splash_fill_white

    ; Intro icinde gecen sure.
    mov rax, [rbp-16]
    sub rax, [rel intro_start_ms]
    mov [rbp-40], rax

    ; splash.png alfa: min(belirme(500-1000), 255 - kaybolma(3000-3500))
    mov edi, dword [rbp-40]
    mov esi, 500
    mov edx, 1000
    mov ecx, 255
    call splash_compute_alpha
    mov [rbp-44], eax

    mov edi, dword [rbp-40]
    mov esi, 3000
    mov edx, 3500
    mov ecx, 255
    call splash_compute_alpha
    mov ecx, 255
    sub ecx, eax
    mov eax, [rbp-44]
    cmp eax, ecx
    cmova eax, ecx
    mov [rbp-44], eax

    test eax, eax
    jle .intro_no_splash

    mov rdi, [rel splash_texture]
    mov esi, eax
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rel splash_texture]
    call splash_draw_full

.intro_no_splash:

    ; Uyari metni alfa: min(belirme(3000-4000), 255 - kaybolma(6000-6500))
    mov edi, dword [rbp-40]
    mov esi, 3000
    mov edx, 4000
    mov ecx, 255
    call splash_compute_alpha
    mov [rbp-44], eax

    mov edi, dword [rbp-40]
    mov esi, 6000
    mov edx, 6500
    mov ecx, 255
    call splash_compute_alpha
    mov ecx, 255
    sub ecx, eax
    mov eax, [rbp-44]
    cmp eax, ecx
    cmova eax, ecx
    mov [rbp-44], eax

    test eax, eax
    jle .done

    ; Toplam yukseklik.
    xor eax, eax
    xor edx, edx
    lea rcx, [rel warn_heights]
.height_sum:
    cmp edx, [rel warn_count]
    jae .height_done
    cvttss2si edi, dword [rcx + rdx*4]
    add eax, edi
    inc edx
    jmp .height_sum
.height_done:

    ; Dikey ortalama: y = 360 - toplam/2
    sar eax, 1
    mov ecx, 360
    sub ecx, eax
    mov [rbp-48], ecx

    mov dword [rbp-52], 0
.line_draw:
    mov edx, [rbp-52]
    cmp edx, [rel warn_count]
    jae .done

    ; Alfa uygula.
    lea rax, [rel warn_lines]
    mov rdi, [rax + rdx*8]
    mov esi, [rbp-44]
    call SDL_SetTextureAlphaMod wrt ..plt

    ; Yatay ortalama: x = (1280 - w) / 2
    mov ecx, [rbp-52]
    lea rax, [rel warn_widths]
    cvttss2si edi, dword [rax + rcx*4]
    mov edx, 1280
    sub edx, edi
    sar edx, 1

    mov ecx, [rbp-48]
    mov rdi, [rbp-8]
    lea rax, [rel warn_lines]
    mov r8d, [rbp-52]
    mov rsi, [rax + r8*8]
    call text_draw_texture

    ; Bir sonraki satir icin y'yi kaydir.
    mov ecx, [rbp-52]
    lea rax, [rel warn_heights]
    cvttss2si edi, dword [rax + rcx*4]
    add [rbp-48], edi

    inc dword [rbp-52]
    jmp .line_draw


.done:
    mov eax, 1
    leave
    ret


; -----------------------------------------
; splash_destroy
; -----------------------------------------

splash_destroy:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    call splash_clear_text_textures

    ; Uyari satirlari.
    mov dword [rbp-8], 0
.line_loop:
    mov ecx, [rbp-8]
    cmp ecx, 4
    jae .lines_done

    lea rax, [rel warn_lines]
    mov rdi, [rax + rcx*8]
    test rdi, rdi
    jz .line_next

    call text_destroy_texture

    lea rax, [rel warn_lines]
    mov ecx, [rbp-8]
    mov qword [rax + rcx*8], 0

.line_next:
    inc dword [rbp-8]
    jmp .line_loop
.lines_done:

    ; Gorseller.
    mov rdi, [rel splash_texture]
    call image_destroy
    mov qword [rel splash_texture], 0

    mov rdi, [rel warning_texture]
    call image_destroy
    mov qword [rel warning_texture], 0

    mov rdi, [rel warning2_texture]
    call image_destroy
    mov qword [rel warning2_texture], 0

    mov rdi, [rel choice_bg_tex]
    call image_destroy
    mov qword [rel choice_bg_tex], 0

    ; Font.
    mov rdi, [rel splash_font]
    test rdi, rdi
    jz .done

    call text_destroy_font
    mov qword [rel splash_font], 0

.done:
    ; Muzik akisi ve wav verisi.
    mov rdi, [rel audio_stream]
    test rdi, rdi
    jz .no_audio

    call SDL_DestroyAudioStream wrt ..plt
    mov qword [rel audio_stream], 0

.no_audio:
    mov rdi, [rel wav_data]
    test rdi, rdi
    jz .no_wav

    call SDL_free wrt ..plt
    mov qword [rel wav_data], 0

.no_wav:
    mov dword [rel wav_len], 0
    mov dword [rel music_pos], 0
    mov dword [rel music_loop_pos], 0
    mov dword [rel warn_count], 0

    ; Efekt akislari ve verileri.
    mov rdi, [rel sfx_select_stream]
    test rdi, rdi
    jz .no_sfx_select_stream
    call SDL_DestroyAudioStream wrt ..plt
.no_sfx_select_stream:
    mov qword [rel sfx_select_stream], 0

    mov rdi, [rel sfx_hover_stream]
    test rdi, rdi
    jz .no_sfx_hover_stream
    call SDL_DestroyAudioStream wrt ..plt
.no_sfx_hover_stream:
    mov qword [rel sfx_hover_stream], 0

    mov rdi, [rel sfx_select_data]
    test rdi, rdi
    jz .no_sfx_select_data
    call SDL_free wrt ..plt
.no_sfx_select_data:
    mov qword [rel sfx_select_data], 0
    mov dword [rel sfx_select_len], 0

    mov rdi, [rel sfx_hover_data]
    test rdi, rdi
    jz .no_sfx_hover_data
    call SDL_free wrt ..plt
.no_sfx_hover_data:
    mov qword [rel sfx_hover_data], 0
    mov dword [rel sfx_hover_len], 0

    mov rdi, [rel sfx_page_stream]
    test rdi, rdi
    jz .no_sfx_page_stream
    call SDL_DestroyAudioStream wrt ..plt
.no_sfx_page_stream:
    mov qword [rel sfx_page_stream], 0

    mov rdi, [rel sfx_page_data]
    test rdi, rdi
    jz .no_sfx_page_data
    call SDL_free wrt ..plt
.no_sfx_page_data:
    mov qword [rel sfx_page_data], 0
    mov dword [rel sfx_page_len], 0

    mov dword [rel music_fading], 0
    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
