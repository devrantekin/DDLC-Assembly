; ch0_kill: anti-tamper dali (characters/monika.chr yoksa oynar).
    kill_00 db "...", 0
    kill_01 db "W-What...", 0
    kill_02 db "This...", 0
    kill_03 db "What is this...?", 0
    kill_04 db "Oh no...", 0
    kill_05 db "No...", 0
    kill_06 db "This can't be it.", 0
    kill_07 db "This can't be all there is.", 0
    kill_08 db "What is this?", 0
    kill_09 db "What am I?", 0
    kill_10 db "Make it stop!", 0
    kill_11 db "PLEASE MAKE IT STOP!", 0

    ch0_kill_script:
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81, 0    ; sayori 1b zorder 2 at t11
        dq ENTRY_SAY, name_sayori, kill_00, -1, -1
        dq ENTRY_SAY, name_sayori, kill_00, -1, -1
        dq ENTRY_SAY, name_sayori, kill_01, -1, -1
        dq ENTRY_SAY, name_sayori, kill_00, 72, -1   ; 1g
        dq ENTRY_SAY, name_sayori, kill_02, -1, -1
        dq ENTRY_SAY, name_sayori, kill_03, -1, -1
        dq ENTRY_SAY, name_sayori, kill_04, -1, -1
        dq ENTRY_SAY, name_sayori, kill_05, 2, -1    ; 1a
        dq ENTRY_SAY, name_sayori, kill_06, -1, -1
        dq ENTRY_SAY, name_sayori, kill_07, -1, -1
        dq ENTRY_SAY, name_sayori, kill_08, 181, -1  ; 4y
        dq ENTRY_SAY, name_sayori, kill_09, -1, -1
        dq ENTRY_SAY, name_sayori, kill_10, -1, -1
        dq ENTRY_SAY, name_sayori, kill_11, -1, -1
        dq ENTRY_QUIT, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
