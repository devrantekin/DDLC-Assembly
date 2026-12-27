; endgame: siyah ekran + "end" gorseli + 4 sn bekleme.
    cg_end db "assets/images/cg/end.png", 0

    endgame_script:
        dq ENTRY_MUSIC, -1, 0, -1, -1
        dq ENTRY_SCENE, 4, 1, -1, -1
        dq ENTRY_CG_SHOW, 47, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
