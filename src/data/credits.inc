; credits sekansi (basitlestirilmis: 10 kredi sayfasi + final).
    ch_cr_h0 db "Concept & Game Design", 0
    ch_cr_b0 db "Dan Salvato", 0
    ch_cr_h1 db "Character Art", 0
    ch_cr_b1 db "Satchely", 0
    ch_cr_h2 db "Background Art", 0
    ch_cr_b2 db "Velinquent", 0
    ch_cr_h3 db "Writing", 0
    ch_cr_b3 db "Dan Salvato", 0
    ch_cr_h4 db "Music", 0
    ch_cr_b4 db "Dan Salvato", 0
    ch_cr_h5 db "Vocals", 0
    ch_cr_b5 db "Jillian Ashcraft", 0
    ch_cr_h6 db "Special Thanks", 0
    ch_cr_b6 db "Masha Gutin, 10, Kagefumi", 0
    ch_cr_h7 db "Special Thanks", 0
    ch_cr_b7 db "David Evelyn, 10, Corey Shin", 0
    ch_cr_h8 db "Special Thanks", 0
    ch_cr_b8 db "Alecia Bardachino, 10, Matt Naples", 0
    ch_cr_h9 db "Special Thanks", 0
    ch_cr_b9 db "Monika", 0
    ch_cr_hf db "made with love by", 0
    ch_cr_bf db "Team Salvato", 0

    mc_line00 db "Every day,", 0
    mc_line01 db "I imagine a future where", 0
    mc_line02 db "I can be with you", 0
    mc_line03 db "In my hand", 0
    mc_line04 db "is a pen that will write a poem", 0
    mc_line05 db "of me and you", 0
    mc_line06 db "The ink flows down into a dark puddle", 0
    mc_line07 db "Just move your hand -- write the way into his heart!", 0
    mc_line08 db "But in this world of infinite choices", 0
    mc_line09 db "What will it take", 0
    mc_line10 db "just to find that special day?", 0

    credits_script:
        dq ENTRY_SCENE, 4, 0, -1, -1
        dq ENTRY_MUSIC, 9, 0, -1, -1       ; end-voice
        dq ENTRY_MCREDIT, mc_line00, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line01, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line02, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line03, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line04, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line05, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line06, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line07, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line08, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line09, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, mc_line10, 0, 0, -1
        dq ENTRY_WAIT, 4000, 0, 0, -1
        dq ENTRY_MCREDIT, 0, 0, 0, -1
        dq ENTRY_MUSIC, 10, 0, -1, -1      ; credits
        dq ENTRY_CREDIT, 48, ch_cr_h0, ch_cr_b0, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 49, ch_cr_h1, ch_cr_b1, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 50, ch_cr_h2, ch_cr_b2, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 51, ch_cr_h3, ch_cr_b3, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 52, ch_cr_h4, ch_cr_b4, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 53, ch_cr_h5, ch_cr_b5, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 54, ch_cr_h6, ch_cr_b6, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 55, ch_cr_h7, ch_cr_b7, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 56, ch_cr_h8, ch_cr_b8, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, 57, ch_cr_h9, ch_cr_b9, -1
        dq ENTRY_WAIT, 7000, 0, 0, -1
        dq ENTRY_CREDIT, -1, ch_cr_hf, ch_cr_bf, -1
        dq ENTRY_WAIT, 6000, 0, 0, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1
        dq ENTRY_POSTCREDITS, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
