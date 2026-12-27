; ch10 (Act 2 glitch girisi) - script-ch10.rpy portu.
; Not: ch10 sonunda orijinalde ch20'ye gecilir; ch20-23 portlanana kadar
; akis mevcut endgame'e devam ediyor.

    ch10_g48 db "@#!$%&*(@#!$%&*(@#!$%&*(@#!$%&*(@#!$%&*(@#", 0

    ch10_000 db "I see an annoying girl running toward me from the distance, waving her arms in the air like she's totally oblivious to any attention she might draw to herself.", 0
    ch10_001 db "That girl is @#!$%&*(@#!$, my neighbor and good friend since we were children.", 0
    ch10_002 db "You know, the kind of friend you'd never see yourself making today, but it just kind of works out because you've known her for so long?", 0
    ch10_003 db "We used to walk to school together on days like this, but starting around high school she would oversleep more and more frequently, and I would get tired of waiting up.", 0
    ch10_004 db "But if she's going to chase after me like this, I almost feel better off running away.", 0
    ch10_005 db "However, I just sigh and idle in front of the crosswalk and let @#!$%&*(@#!$ catch up to me.", 0

    ch10_main_script:
        dq ENTRY_MUSIC, -1, 0, -1, -1
        dq ENTRY_SCENE, 0, 1, -1, -1        ; scene bg residential_day with dissolve
        dq ENTRY_MUSIC, 1, 0, -1, -1        ; play music t2
        dq ENTRY_SAY, name_sayori, ch10_g48, -1, -1
        dq ENTRY_SAY, 0, ch10_000, -1, -1
        dq ENTRY_SAY, 0, ch10_001, -1, -1
        dq ENTRY_SAY, 0, ch10_002, -1, -1
        dq ENTRY_SAY, 0, ch10_003, -1, -1
        dq ENTRY_SAY, 0, ch10_004, -1, -1
        dq ENTRY_SAY, 0, ch10_005, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81, 0   ; show sayori glitch at t11
        dq ENTRY_WAIT, 1000, 0, 0, -1
        dq ENTRY_SAY, name_sayori, ch10_g48, -1, -1
        dq ENTRY_WAIT, 1000, 0, 0, -1
        dq ENTRY_SAY, name_sayori, ch10_g48, -1, -1
        dq ENTRY_TEAR, 1, 0, 0, -1
        dq ENTRY_WAIT, 1500, 0, 0, -1
        dq ENTRY_TEAR, 0, 0, 0, -1
        dq ENTRY_SCENE, 4, 1, -1, -1        ; scene bg black
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
