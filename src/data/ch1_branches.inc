    ; ch1_end dallari (script-ch1.rpy). Uretilmis dosya; elle duzenlemeyin.
    ch1en_000 db "Um...", 0
    ch1en_001 db "Yuri!", 0
    ch1en_002 db "You're really talented.", 0
    ch1en_003 db "Eh? W-Well...", 0
    ch1en_004 db "But Natsuki has a point!", 0
    ch1en_005 db "I think that...", 0
    ch1en_006 db "I wrack my brain in an attempt to back myself up.", 0
    ch1en_007 db "I think that conveying feelings with few words...", 0
    ch1en_008 db "Can be just as impressive as well!", 0
    ch1en_009 db "It lets the reader's imagination take over.", 0
    ch1en_010 db "And Natsuki's poem did a really good job at that!", 0
    ch1en_011 db "...Yeah!!", 0
    ch1en_012 db "It did, didn't it?!", 0
    ch1en_013 db "Ahah!", 0
    ch1en_014 db "Shows how much {i}you{/i} know!", 0
    ch1en_015 db "T-That's not...", 0
    ch1en_016 db "Natsuki...", 0
    ch1en_017 db "I think that's enough.", 0
    ch1en_018 db "Huh?", 0
    ch1en_019 db "Me?", 0
    ch1en_020 db "But she was so mean to me...!", 0
    ch1en_021 db "Natsuki's voice whines.", 0
    ch1en_022 db "Look...", 0
    ch1en_023 db "What we talked about yesterday was right.", 0
    ch1en_024 db "Writing is a really personal thing.", 0
    ch1en_025 db "And sharing it can definitely be hard.", 0
    ch1en_026 db "It looks like we learned that today.", 0
    ch1en_027 db "Even small criticism can lead to something pretty heated.", 0
    ch1en_028 db "I glance over my shoulder.", 0
    ch1en_029 db "Sayori is nodding vigorously.", 0
    ch1en_030 db "Yeah, so...", 0
    ch1en_031 db "You don't need to feel threatened.", 0
    ch1en_032 db "You're a great writer, Natsuki.", 0
    ch1en_033 db "Ah--", 0
    ch1en_034 db "Natsuki's voice gets caught in surprise.", 0
    ch1en_035 db "...Thanks for noticing.", 0
    ch1en_036 db "She finally mutters that, barely audible.", 0
    ch1en_037 db "Yuri...", 0
    ch1en_038 db "...?", 0
    ch1en_039 db "Yuri looks at me dejectedly.", 0
    ch1en_040 db "With a face like that, I can't help but feel bad for her as well.", 0
    ch1en_041 db "I'm sure that Natsuki didn't mean everything she said.", 0
    ch1en_042 db "So you don't need to feel threatened, either.", 0
    ch1en_043 db "Well...", 0
    ch1en_044 db "If you say so...", 0
    ch1en_045 db "Hey...!", 0
    ch1en_046 db "It's not like you need to apologize {i}for{/i} me, [player].", 0
    ch1en_047 db "Sheesh.", 0
    ch1en_048 db "Natsuki takes a breath.", 0
    ch1en_049 db "I...", 0
    ch1en_050 db "The thing about...", 0
    ch1en_051 db "Uu...", 0
    ch1en_052 db "Natsuki glances around the room.", 0
    ch1en_053 db "{i}Would everyone stop staring at me??{/i}", 0
    ch1en_054 db "Unsurprisingly, Natsuki has a harder time with it than she boasted.", 0
    ch1en_055 db "Sayori and Monika look away.", 0
    ch1en_056 db "Hmph.", 0
    ch1en_057 db "Anyway...!", 0
    ch1en_058 db "The thing about your boobs. I didn't mean it, okay?", 0
    ch1en_059 db "That's all.", 0
    ch1en_060 db "Natsuki looks away, avoiding eye contact with anyone.", 0
    ch1en_061 db "Yeah! You're naturally beautiful, Yuri!!", 0
    ch1en_062 db "Sayori?!", 0
    ch1en_063 db "...", 0
    ch1en_064 db "I-I'll go make some tea...", 0
    ch1en_065 db "Ehh?", 0
    ch1en_066 db "I was just trying to help!", 0
    ch1en_067 db "I'm sure she appreciated it, Sayori.", 0
    ch1en_068 db "I pat Sayori on the shoulder.", 0
    ch1en_069 db "Well, now that we're past that...", 0
    ch1en_070 db "Everyone's read each other's poems, right?", 0
    ch1en_071 db "I hope that it was worthwhile for everyone!", 0
    ch1en_072 db "Especially you, [player]!", 0
    ch1en_073 db "And to be honest...", 0
    ch1en_074 db "It's a nice change of pace from the lazing around we got a little too used to.", 0
    ch1en_075 db "Ahahaha!", 0
    ch1en_076 db "Ah, so my joining the club was responsible for ruining the atmosphere...", 0
    ch1en_077 db "No, not at all, not at all!", 0
    ch1en_078 db "There's still time before we go home.", 0
    ch1en_079 db "So we'll all relax for a bit.", 0
    ch1en_080 db "Of course, besides chatting, we do literature-related things in the clubroom...", 0
    ch1en_081 db "So maybe you can take the chance to pick up a book, or do some writing.", 0
    ch1en_082 db "After all, that's what the club is for!", 0
    ch1en_083 db "I disagree, Monika!", 0
    ch1en_084 db "Eh? About what?", 0
    ch1en_085 db "That's not the most important thing about the literature club!", 0
    ch1en_086 db "The most important thing...", 0
    ch1en_087 db "Is having fun!", 0
    ch1en_088 db "Ahaha, of course...", 0
    ch1en_089 db "Well, I guess that's why you're the Vice President, Sayori.", 0
    ch1en_090 db "Ehehe...", 0
    ch1en_091 db "In the end, though, Monika's right.", 0
    ch1en_092 db "Being in the Literature Club probably means I can't spend all my time doing nothing.", 0
    ch1en_093 db "But in the end...", 0
    ch1en_094 db "...I guess it's been worth it so far.", 0

    ch1e_natsuki_script:
        dq ENTRY_SET, 3, 1, -1, -1       ; $ ch1_choice = "natsuki"
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_mc, ch1en_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_002, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 149, 38       ; show yuri 4a at s21
        dq ENTRY_SAY, name_yuri, ch1en_003, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t8
        dq ENTRY_SAY, name_mc, ch1en_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_005, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, 0, ch1en_006, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_007, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_008, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_010, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1en_011, 135, -1
        dq ENTRY_SAY, name_natsuki, ch1en_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_013, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_014, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1en_015, 38, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch1en_016, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_017, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1en_018, 129, -1
        dq ENTRY_SAY, name_natsuki, ch1en_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_020, -1, -1
        dq ENTRY_SAY, 0, ch1en_021, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SAY, name_mc, ch1en_022, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_023, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_024, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_025, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_026, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_027, -1, -1
        dq ENTRY_SAY, 0, ch1en_028, -1, -1
        dq ENTRY_SAY, 0, ch1en_029, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_030, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_031, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_032, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1en_033, 95, -1
        dq ENTRY_SAY, 0, ch1en_034, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_035, 96, -1
        dq ENTRY_SAY, 0, ch1en_036, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SAY, name_mc, ch1en_037, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1en_038, 149, -1
        dq ENTRY_SAY, 0, ch1en_039, -1, -1
        dq ENTRY_SAY, 0, ch1en_040, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch1en_041, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_042, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1en_043, 70, -1
        dq ENTRY_SAY, name_yuri, ch1en_044, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1en_045, 94, -1
        dq ENTRY_SAY, name_natsuki, ch1en_046, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_047, 130, -1
        dq ENTRY_SAY, 0, ch1en_048, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_049, 96, -1
        dq ENTRY_SAY, name_natsuki, ch1en_050, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_051, -1, -1
        dq ENTRY_SAY, 0, ch1en_052, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 42       ; show natsuki zorder 3 at hf22
        dq ENTRY_SAY, name_natsuki, ch1en_053, 131, -1
        dq ENTRY_SAY, 0, ch1en_054, -1, -1
        dq ENTRY_SAY, 0, ch1en_055, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1en_056, 128, -1
        dq ENTRY_SAY, name_natsuki, ch1en_057, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1en_058, 96, -1
        dq ENTRY_SAY, name_natsuki, ch1en_059, -1, -1
        dq ENTRY_SAY, 0, ch1en_060, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 23,  7       ; show sayori 4x behind yuri at l41
        dq ENTRY_SAY, name_sayori, ch1en_061, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_062, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 91, 35       ; show yuri 4c zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1en_063, -1, -1
        dq ENTRY_SAY, name_yuri, ch1en_064, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  8       ; show yuri at lhide
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 39       ; show sayori zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch1en_065,  5, -1
        dq ENTRY_SAY, name_sayori, ch1en_066, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 23       ; show sayori zorder 2 at t41
        dq ENTRY_SAY, name_mc, ch1en_067, -1, -1
        dq ENTRY_SAY, 0, ch1en_068, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  5       ; show natsuki zorder 1 at thide
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 127,  0       ; show monika 4m zorder 2 at t11
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_SAY, name_monika, ch1en_069, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_070, 117, -1
        dq ENTRY_SAY, name_monika, ch1en_071, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_072, 42, -1
        dq ENTRY_SAY, name_monika, ch1en_073, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_074, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_075, -1, -1
        dq ENTRY_SAY, name_mc, ch1en_076, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_077, 46, -1
        dq ENTRY_SAY, name_monika, ch1en_078, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_079, 16, -1
        dq ENTRY_SAY, name_monika, ch1en_080, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_081, -1, -1
        dq ENTRY_SAY, name_monika, ch1en_082, 41, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 141, 14       ; show sayori 2j zorder 3 at f31
        dq ENTRY_SAY, name_sayori, ch1en_083, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11       ; show sayori zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch1en_084, 46, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14       ; show sayori zorder 3 at f31
        dq ENTRY_SAY, name_sayori, ch1en_085, 140, -1
        dq ENTRY_SAY, name_sayori, ch1en_086, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29, 41       ; show sayori 4r zorder 3 at hf31
        dq ENTRY_SAY, name_sayori, ch1en_087, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11       ; show sayori zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch1en_088, 125, -1
        dq ENTRY_SAY, name_monika, ch1en_089, 21, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14       ; show sayori zorder 3 at f31
        dq ENTRY_SAY, name_sayori, ch1en_090, 32, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SAY, 0, ch1en_091, -1, -1
        dq ENTRY_SAY, 0, ch1en_092, -1, -1
        dq ENTRY_SAY, 0, ch1en_093, -1, -1
        dq ENTRY_SAY, 0, ch1en_094, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ey_000 db "Natsuki.", 0
    ch1ey_001 db "You're right that I liked your poem.", 0
    ch1ey_002 db "See??", 0
    ch1ey_003 db "Wait!", 0
    ch1ey_004 db "That's not an excuse for you to be so mean!", 0
    ch1ey_005 db "You shouldn't pick a fight just because someone's opinion is different.", 0
    ch1ey_006 db "That's not what happened at all!", 0
    ch1ey_007 db "Yuri wouldn't even take my poem seriously!", 0
    ch1ey_008 db "Mm...", 0
    ch1ey_009 db "I understand.", 0
    ch1ey_010 db "Yuri.", 0
    ch1ey_011 db "Eh?", 0
    ch1ey_012 db "You're a seriously talented writer.", 0
    ch1ey_013 db "It's no secret that I was impressed.", 0
    ch1ey_014 db "W-Well, that's...", 0
    ch1ey_015 db "But here's the thing.", 0
    ch1ey_016 db "No matter how simple or refined someone's writing style is...", 0
    ch1ey_017 db "They're still putting feelings into it, and it becomes something really personal.", 0
    ch1ey_018 db "That's why Natsuki felt threatened when you said her poem was cute.", 0
    ch1ey_019 db "I...see...", 0
    ch1ey_020 db "I didn't notice that I...", 0
    ch1ey_021 db "I-I'm sorry...", 0
    ch1ey_022 db "Uuu...", 0
    ch1ey_023 db "But Natsuki, you took it way too far!", 0
    ch1ey_024 db "Yuri means well, and if you just told her how you felt...", 0
    ch1ey_025 db "Then this wouldn't have happened in the first place.", 0
    ch1ey_026 db "Are you kidding?", 0
    ch1ey_027 db "That's exactly what I did!", 0
    ch1ey_028 db "It was {i}her{/i} that--", 0
    ch1ey_029 db "Natsuki, I think that's enough.", 0
    ch1ey_030 db "You both said some things that you didn't mean.", 0
    ch1ey_031 db "Yuri apologized. Don't you think you should, too?", 0
    ch1ey_032 db "Nnn...!", 0
    ch1ey_033 db "Natsuki clenches her fists.", 0
    ch1ey_034 db "In the end, nobody has taken her side.", 0
    ch1ey_035 db "She's trapped, at this point being defiant only because she can't handle the pressure.", 0
    ch1ey_036 db "I end up even feeling bad for her.", 0
    ch1ey_037 db "U-Um!", 0
    ch1ey_038 db "Sometimes when I'm hurt...", 0
    ch1ey_039 db "It helps to take a walk and clear my head!", 0
    ch1ey_040 db "Sayori, she doesn't need to--", 0
    ch1ey_041 db "You know what?", 0
    ch1ey_042 db "I'm going to do that.", 0
    ch1ey_043 db "It'll spare me from having to look at all your faces right now.", 0
    ch1ey_044 db "Without warning, Natsuki snatches her own poem up from the desk and storms out.", 0
    ch1ey_045 db "On her way out, she crumples up the poem with her hands and throws it in the trash.", 0
    ch1ey_046 db "Natsuki...", 0
    ch1ey_047 db "She really didn't need to do that...", 0
    ch1ey_048 db "I look across the room.", 0
    ch1ey_049 db "Yuri has her chin buried in her hands while she stares down at her desk.", 0
    ch1ey_050 db "I gingerly approach her and sit in an adjacent chair.", 0
    ch1ey_051 db "Sigh...", 0
    ch1ey_052 db "Everything alright?", 0
    ch1ey_053 db "I'm so embarrassed...", 0
    ch1ey_054 db "I can't believe I acted like that.", 0
    ch1ey_055 db "You probably hate me now...", 0
    ch1ey_056 db "No--Yuri!", 0
    ch1ey_057 db "How could anyone not have gotten frustrated after being treated like that?", 0
    ch1ey_058 db "You handled it as well as anyone could.", 0
    ch1ey_059 db "I don't think any less of you.", 0
    ch1ey_060 db "Well...", 0
    ch1ey_061 db "...Alright, I believe you.", 0
    ch1ey_062 db "Thanks, [player]. You're too kind.", 0
    ch1ey_063 db "I'm thankful to have you a part of this club now.", 0
    ch1ey_064 db "Er-- It's nothing.", 0
    ch1ey_065 db "One more thing...", 0
    ch1ey_066 db "Um, that one thing that Natsuki said...", 0
    ch1ey_067 db "About...you know...", 0
    ch1ey_068 db "I would never do anything...so shameful...", 0
    ch1ey_069 db "So...", 0
    ch1ey_070 db "...Eh?", 0
    ch1ey_071 db "What thing did Natsuki say?", 0
    ch1ey_072 db "--!", 0
    ch1ey_073 db "U-Um!", 0
    ch1ey_074 db "Well, never mind that...", 0
    ch1ey_075 db "I-I'm going to go make some tea...", 0
    ch1ey_076 db "Ah, good idea.", 0
    ch1ey_077 db "Make enough for more than one person, okay?", 0
    ch1ey_078 db "Y-Yeah.", 0

    ch1e_yuri_script:
        dq ENTRY_SET, 3, 2, -1, -1       ; $ ch1_choice = "yuri"
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_mc, ch1ey_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_001, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1ey_002, 24, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 94,  9       ; show natsuki 1g zorder 2 at t22
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t8
        dq ENTRY_SAY, name_mc, ch1ey_003, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_005, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1ey_006, 129, -1
        dq ENTRY_SAY, name_natsuki, ch1ey_007, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SAY, name_mc, ch1ey_008, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_010, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1ey_011, 145, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch1ey_012, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_013, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1ey_014, 39, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch1ey_015, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_016, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_018, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1ey_019, 70, -1
        dq ENTRY_SAY, name_yuri, ch1ey_020, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, name_yuri, ch1ey_021, 146, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 38       ; show yuri at s21
        dq ENTRY_SAY, name_yuri, ch1ey_022, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, name_mc, ch1ey_023, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_024, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_025, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ey_026, 24, -1
        dq ENTRY_SAY, name_natsuki, ch1ey_027, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ey_028, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 124, 35       ; show monika 2i zorder 3 at f21
        dq ENTRY_SAY, name_monika, ch1ey_029, -1, -1
        dq ENTRY_SAY, name_monika, ch1ey_030, -1, -1
        dq ENTRY_SAY, name_monika, ch1ey_031, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 10       ; show monika zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1ey_032, 131, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SAY, 0, ch1ey_033, -1, -1
        dq ENTRY_SAY, 0, ch1ey_034, -1, -1
        dq ENTRY_SAY, 0, ch1ey_035, -1, -1
        dq ENTRY_SAY, 0, ch1ey_036, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 139,  7       ; show sayori 2h at l41
        dq ENTRY_SAY, name_sayori, ch1ey_037, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ey_038, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ey_039, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 23       ; show sayori zorder 2 at t41
        dq ENTRY_SAY, name_mc, ch1ey_040, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1ey_041, 132, -1
        dq ENTRY_SAY, name_natsuki, ch1ey_042, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ey_043, 133, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch1ey_044, -1, -1
        dq ENTRY_SAY, 0, ch1ey_045, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 39       ; show sayori zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch1ey_046, 71, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 23       ; show sayori zorder 2 at t41
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch1ey_047, 123, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  5       ; show monika zorder 1 at thide
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SAY, 0, ch1ey_048, -1, -1
        dq ENTRY_SAY, 0, ch1ey_049, -1, -1
        dq ENTRY_SAY, 0, ch1ey_050, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 38,  0       ; show yuri 4b zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch1ey_051, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_052, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_053, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_054, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_055, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_056, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_057, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_058, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_059, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_060, 70, -1
        dq ENTRY_SAY, name_yuri, ch1ey_061, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_062, 144, -1
        dq ENTRY_SAY, name_yuri, ch1ey_063, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_064, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_065, 70, -1
        dq ENTRY_SAY, name_yuri, ch1ey_066, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_067, 91, -1
        dq ENTRY_SAY, name_yuri, ch1ey_068, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_069, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_070, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_071, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_072, 37, -1
        dq ENTRY_SAY, name_yuri, ch1ey_073, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_074, 147, -1
        dq ENTRY_SAY, name_yuri, ch1ey_075, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_076, -1, -1
        dq ENTRY_SAY, name_mc, ch1ey_077, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ey_078, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1es_000 db "N-Natsuki...", 0
    ch1es_001 db "Natsuki glares at me, drying up any words I had in my mouth.", 0
    ch1es_002 db "So instead, I turn to Yuri.", 0
    ch1es_003 db "Yuri...", 0
    ch1es_004 db "...", 0
    ch1es_005 db "But Yuri's expression is so defenseless that I can't bring myself to say anything to her.", 0
    ch1es_006 db "...", 0
    ch1es_007 db "...Sayori!", 0
    ch1es_008 db "Eh?!", 0
    ch1es_009 db "...Yeah!", 0
    ch1es_010 db "Everyone's fighting is making Sayori uncomfortable.", 0
    ch1es_011 db "How can the two of you keep fighting when you know you're making your friend feel like this?", 0
    ch1es_012 db "[player]...", 0
    ch1es_013 db "Well... That's her problem! This isn't about her.", 0
    ch1es_014 db "I-I agree...", 0
    ch1es_015 db "It's unfair for others to interject their own feelings into our conflict.", 0
    ch1es_016 db "Yeah, unless Sayori wants to tell Yuri what a stuck-up jerk she's being.", 0
    ch1es_017 db "She would never...!", 0
    ch1es_018 db "It's your immaturity that's made her upset in the first place!", 0
    ch1es_019 db "{i}Excuse{/i} me?", 0
    ch1es_020 db "Are you listening to yourself?", 0
    ch1es_021 db "This is exactly why...", 0
    ch1es_022 db "Exactly why nobody likes--", 0
    ch1es_023 db "{i}Stop!!{/i}", 0
    ch1es_024 db "--", 0
    ch1es_025 db "Natsuki! Yuri!", 0
    ch1es_026 db "You guys are my friends!", 0
    ch1es_027 db "I-I just want everyone to get along and be happy!", 0
    ch1es_028 db "My friends are wonderful people...", 0
    ch1es_029 db "And I love them because of their differences!", 0
    ch1es_030 db "Natsuki's poems...", 0
    ch1es_031 db "They're amazing because they give you so many feelings with just a few words!", 0
    ch1es_032 db "And Yuri's poems are amazing because they paint beautiful pictures in your head!", 0
    ch1es_033 db "Everyone's so talented...", 0
    ch1es_034 db "...So why are we fighting...?", 0
    ch1es_035 db "Be-Because...", 0
    ch1es_036 db "Well...", 0
    ch1es_037 db "Also!", 0
    ch1es_038 db "Natsuki's cute and there's nothing wrong with that!", 0
    ch1es_039 db "And Yuri's boobs are the same as they always were!", 0
    ch1es_040 db "Big and beautiful!!", 0
    ch1es_041 db "...", 0
    ch1es_042 db "...", 0
    ch1es_043 db "Sayori...", 0
    ch1es_044 db "Sayori stands triumphantly.", 0
    ch1es_045 db "Monika stands behind her with a bewildered expression.", 0
    ch1es_046 db "I'll...make some tea...", 0
    ch1es_047 db "Yuri rushes off.", 0
    ch1es_048 db "Natsuki sits down with a blank expression on her face, staring at nothing.", 0
    ch1es_049 db "So, this is why Sayori is Vice President...", 0
    ch1es_050 db "I whisper to Monika.", 0
    ch1es_051 db "She nods in return.", 0
    ch1es_052 db "To be honest...", 0
    ch1es_053 db "I might come off as a good leader, and I can organize things...", 0
    ch1es_054 db "But I'm not very good with people...", 0
    ch1es_055 db "I couldn't even bring myself to interject.", 0
    ch1es_056 db "As President, that's kind of embarrassing of me.", 0
    ch1es_057 db "Ahaha...", 0
    ch1es_058 db "Nah...", 0
    ch1es_059 db "It's not like I can blame you.", 0
    ch1es_060 db "I wasn't able to say anything, either.", 0
    ch1es_061 db "Well...", 0
    ch1es_062 db "I guess that just means Sayori is amazing in her own ways, isn't she?", 0
    ch1es_063 db "You could say that.", 0
    ch1es_064 db "She might be an airhead, but sometimes it's weirdly suspicious that she knows exactly what she's doing.", 0
    ch1es_065 db "I see~", 0
    ch1es_066 db "Take good care of her, okay?", 0
    ch1es_067 db "I would hate to see her get herself hurt.", 0
    ch1es_068 db "That makes two of us...", 0
    ch1es_069 db "You can count on me.", 0
    ch1es_070 db "Monika smiles sweetly at me, causing my stomach to knot.", 0
    ch1es_071 db "Such a genuine person really does make a good President, regardless of what she says.", 0
    ch1es_072 db "If only I could get the chance to talk to her a little more...", 0

    ch1e_sayori_script:
        dq ENTRY_SET, 3, 3, -1, -1       ; $ ch1_choice = "sayori"
        dq ENTRY_SAY, name_mc, ch1es_000, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 134, -1       ; show natsuki 5f
        dq ENTRY_SAY, 0, ch1es_001, -1, -1
        dq ENTRY_SAY, 0, ch1es_002, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch1es_004, 149, -1
        dq ENTRY_SAY, 0, ch1es_005, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_mc, ch1es_006, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_007, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 27, 43       ; show sayori 4m behind yuri at l31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SAY, name_sayori, ch1es_008, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_010, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_011, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14       ; show sayori zorder 3 at f31
        dq ENTRY_SAY, name_sayori, ch1es_012, 142, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11       ; show sayori zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 98, 16       ; show natsuki 4w zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1es_013, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, 109,  6       ; show yuri 2g zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch1es_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch1es_015, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1es_016, 13, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, 148,  6       ; show yuri 3r zorder 3 at f32
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t7
        dq ENTRY_SAY, name_yuri, ch1es_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch1es_018, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24, 16       ; show natsuki 1e zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1es_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1es_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1es_021, 131, -1
        dq ENTRY_SAY, name_natsuki, ch1es_022, 130, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  0, 40       ; show sayori 4p at h31
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_sayori, ch1es_023, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 76,  6       ; show yuri 3f zorder 3 at f32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 58, 16       ; show natsuki 1o zorder 3 at f33
        dq ENTRY_SAY, name_ny, ch1es_024, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14       ; show sayori zorder 3 at f31
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t8
        dq ENTRY_SAY, name_sayori, ch1es_025,  8, -1
        dq ENTRY_SAY, name_sayori, ch1es_026, -1, -1
        dq ENTRY_SAY, name_sayori, ch1es_027, 138, -1
        dq ENTRY_SAY, name_sayori, ch1es_028, -1, -1
        dq ENTRY_SAY, name_sayori, ch1es_029, -1, -1
        dq ENTRY_SAY, name_sayori, ch1es_030, 72, -1
        dq ENTRY_SAY, name_sayori, ch1es_031, -1, -1
        dq ENTRY_SAY, name_sayori, ch1es_032, -1, -1
        dq ENTRY_SAY, name_sayori, ch1es_033, 143, -1
        dq ENTRY_SAY, name_sayori, ch1es_034, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11       ; show sayori zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1es_035, 59, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, 67,  6       ; show yuri 3v zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch1es_036, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14       ; show sayori zorder 3 at f31
        dq ENTRY_SAY, name_sayori, ch1es_037, 137, -1
        dq ENTRY_SAY, name_sayori, ch1es_038, -1, -1
        dq ENTRY_SAY, name_sayori, ch1es_039, 136, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 41       ; show sayori at hf31
        dq ENTRY_SAY, name_sayori, ch1es_040, 137, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 136, 11       ; show sayori 1i zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1es_041, 58, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  6       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch1es_042, 37, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SAY, name_mc, ch1es_043, -1, -1
        dq ENTRY_SAY, 0, ch1es_044, -1, -1
        dq ENTRY_SAY, 0, ch1es_045, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  1       ; show yuri at s32
        dq ENTRY_SAY, name_yuri, ch1es_046, 147, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  8       ; show yuri behind sayori at lhide
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, 0, ch1es_047, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch1es_048, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 120,  0       ; show monika 1i zorder 2 at t11
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_SAY, name_mc, ch1es_049, -1, -1
        dq ENTRY_SAY, 0, ch1es_050, -1, -1
        dq ENTRY_SAY, 0, ch1es_051, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_052, 46, -1
        dq ENTRY_SAY, name_monika, ch1es_053, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_054, 126, -1
        dq ENTRY_SAY, name_monika, ch1es_055, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_056, 122, -1
        dq ENTRY_SAY, name_monika, ch1es_057, 121, -1
        dq ENTRY_SAY, name_mc, ch1es_058, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_059, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_060, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_061, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_062, 21, -1
        dq ENTRY_SAY, name_mc, ch1es_063, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_064, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_065, 42, -1
        dq ENTRY_SAY, name_monika, ch1es_066, -1, -1
        dq ENTRY_SAY, name_monika, ch1es_067, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_068, -1, -1
        dq ENTRY_SAY, name_mc, ch1es_069, -1, -1
        dq ENTRY_SAY, 0, ch1es_070, -1, -1
        dq ENTRY_SAY, 0, ch1es_071, -1, -1
        dq ENTRY_SAY, 0, ch1es_072, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1sb_000 db "...", 0
    ch1sb_001 db "...Wow!", 0
    ch1sb_002 db "[player]...", 0
    ch1sb_003 db "Your poem is really bad!", 0
    ch1sb_004 db "Ahahaha!", 0
    ch1sb_005 db "Eh?!", 0
    ch1sb_006 db "It's fine, it's fine~", 0
    ch1sb_007 db "It's your first time.", 0
    ch1sb_008 db "Besides...", 0

    ch1pr_s_bad_script:
        dq ENTRY_SAY, name_sayori, ch1sb_000, 81, -1
        dq ENTRY_SAY, name_sayori, ch1sb_001, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sb_002, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sb_003, 29, -1
        dq ENTRY_SAY, name_sayori, ch1sb_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1sb_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sb_006, 10, -1
        dq ENTRY_SAY, name_sayori, ch1sb_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sb_008, -1, -1
        dq ENTRY_CALL, ch1pr_s_shared_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ssh_000 db "I'm really happy just that you wrote one.", 0
    ch1ssh_001 db "It just reminds me of how you're really a part of the club now~", 0
    ch1ssh_002 db "(Not to mention the fact that I'm standing in front of you in the clubroom...?)", 0
    ch1ssh_003 db "Er...well, of course.", 0
    ch1ssh_004 db "I'm not really into it yet, but that doesn't mean I'll break my promise.", 0
    ch1ssh_005 db "See?", 0
    ch1ssh_006 db "It's like I said before, [player]...", 0
    ch1ssh_007 db "Deep down, you're not selfish at all, you know?", 0
    ch1ssh_008 db "Trying new things like this for other people...", 0
    ch1ssh_009 db "That's something that only really good people do!", 0
    ch1ssh_010 db "Thanks...Sayori.", 0
    ch1ssh_011 db "...I'm not sure if Sayori sees the full picture of my motive here.", 0
    ch1ssh_012 db "Then again...", 0
    ch1ssh_013 db "I can't deny that she's part of the reason I joined.", 0
    ch1ssh_014 db "Knowing how much this means to her and all...", 0
    ch1ssh_015 db "Yeah.", 0
    ch1ssh_016 db "And I'm gonna make sure you have lots of fun here, okay?", 0
    ch1ssh_017 db "That will be my way of thanking you~", 0
    ch1ssh_018 db "Alright, I'm going to hold you to that, then.", 0
    ch1ssh_019 db "Yay~!", 0
    ch1ssh_020 db "Now, you'll read my poem too, right?", 0
    ch1ssh_021 db "Don't worry, I'm really bad at this.", 0
    ch1ssh_022 db "Ehehe...", 0
    ch1ssh_023 db "We'll see about that.", 0

    ch1pr_s_shared_script:
        dq ENTRY_SAY, name_sayori, ch1ssh_000,  2, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_001, -1, -1
        dq ENTRY_SAY, 0, ch1ssh_002, -1, -1
        dq ENTRY_SAY, name_mc, ch1ssh_003, -1, -1
        dq ENTRY_SAY, name_mc, ch1ssh_004, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_005, 119, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_006, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_008, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_009, 17, -1
        dq ENTRY_SAY, name_mc, ch1ssh_010, -1, -1
        dq ENTRY_SAY, 0, ch1ssh_011, -1, -1
        dq ENTRY_SAY, 0, ch1ssh_012, -1, -1
        dq ENTRY_SAY, 0, ch1ssh_013, -1, -1
        dq ENTRY_SAY, 0, ch1ssh_014, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_015, 18, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_016, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1ssh_018, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_019, 29, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_020, -1, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_021, 82, -1
        dq ENTRY_SAY, name_sayori, ch1ssh_022, -1, -1
        dq ENTRY_SAY, name_mc, ch1ssh_023, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1sm_000 db "...", 0
    ch1sm_001 db "This is a good poem, [player]!", 0
    ch1sm_002 db "Are you sure it's your first time?", 0
    ch1sm_003 db "Of course...", 0
    ch1sm_004 db "It's not that good.", 0
    ch1sm_005 db "Am I the kind of guy who would be writing poems in his spare time?", 0
    ch1sm_006 db "Ehehe, I guess you're right~", 0
    ch1sm_007 db "But that's why it impressed me!", 0
    ch1sm_008 db "Well, to be honest...", 0
    ch1sm_009 db "I was afraid that you wouldn't do it seriously...", 0
    ch1sm_010 db "Or that you wouldn't write one at all.", 0

    ch1pr_s_med_script:
        dq ENTRY_SAY, name_sayori, ch1sm_000, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sm_001, 86, -1
        dq ENTRY_SAY, name_sayori, ch1sm_002, -1, -1
        dq ENTRY_SAY, name_mc, ch1sm_003, -1, -1
        dq ENTRY_SAY, name_mc, ch1sm_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1sm_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sm_006, 17, -1
        dq ENTRY_SAY, name_sayori, ch1sm_007,  3, -1
        dq ENTRY_SAY, name_sayori, ch1sm_008, 119, -1
        dq ENTRY_SAY, name_sayori, ch1sm_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sm_010, -1, -1
        dq ENTRY_CALL, ch1pr_s_shared_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1sg_000 db "...", 0
    ch1sg_001 db "...Oh my goodness!", 0
    ch1sg_002 db "This is sooooo good, [player]!", 0
    ch1sg_003 db "Eh?", 0
    ch1sg_004 db "I love it~!", 0
    ch1sg_005 db "I had no idea you were such a good writer!", 0
    ch1sg_006 db "Sayori...", 0
    ch1sg_007 db "You must be seriously overreacting.", 0
    ch1sg_008 db "I'm not a good writer at all.", 0
    ch1sg_009 db "I honestly have no idea what I'm doing.", 0
    ch1sg_010 db "Well...", 0
    ch1sg_011 db "Maybe that's why!", 0
    ch1sg_012 db "Because I have no idea what I like, either!", 0
    ch1sg_013 db "Ahahaha!", 0
    ch1sg_014 db "Jeez...", 0

    ch1pr_s_good_script:
        dq ENTRY_SAY, name_sayori, ch1sg_000, 150, -1
        dq ENTRY_SAY, name_sayori, ch1sg_001, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sg_002, 78, -1
        dq ENTRY_SAY, name_mc, ch1sg_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sg_004, 29, -1
        dq ENTRY_SAY, name_sayori, ch1sg_005, -1, -1
        dq ENTRY_SAY, name_mc, ch1sg_006, -1, -1
        dq ENTRY_SAY, name_mc, ch1sg_007, -1, -1
        dq ENTRY_SAY, name_mc, ch1sg_008, -1, -1
        dq ENTRY_SAY, name_mc, ch1sg_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sg_010, 18, -1
        dq ENTRY_SAY, name_sayori, ch1sg_011, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sg_012, -1, -1
        dq ENTRY_SAY, name_sayori, ch1sg_013, 44, -1
        dq ENTRY_SAY, name_mc, ch1sg_014, -1, -1
        dq ENTRY_CALL, ch1pr_s_shared_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1se_000 db "Sayori...", 0
    ch1se_001 db "This is just a guess, but...", 0
    ch1se_002 db "Did you wait until this morning to write this?", 0
    ch1se_003 db "No!", 0
    ch1se_004 db "J-Just a little bit!", 0
    ch1se_005 db "You can't answer 'just a little bit' to a yes or no question...", 0
    ch1se_006 db "I forgot to do it last night...", 0
    ch1se_007 db "Well, at least that makes me feel a little better about myself...", 0
    ch1se_008 db "Don't be mean!", 0
    ch1se_009 db "I still tried my best...", 0
    ch1se_010 db "Ah, yeah...", 0
    ch1se_011 db "I didn't mean to say that it was a bad poem.", 0
    ch1se_012 db "It came out nice...or, how should I put it...", 0
    ch1se_013 db "It sounds just like you.", 0
    ch1se_014 db "Really?", 0
    ch1se_015 db "Yeah.", 0
    ch1se_016 db "Especially that last line...", 0
    ch1se_017 db "I made eggs and toast!", 0
    ch1se_018 db "Even though you were late to school...?", 0
    ch1se_019 db "It's bad to skip breakfast!", 0
    ch1se_020 db "I get all cranky...", 0
    ch1se_021 db "Well, I guess there's no point in arguing...", 0
    ch1se_022 db "Anyway, thanks for showing me.", 0
    ch1se_023 db "Ehehe~", 0
    ch1se_024 db "This was so much fun.", 0
    ch1se_025 db "Monika's the best!", 0
    ch1se_026 db "Ah...yeah.", 0
    ch1se_027 db "But next time, I won't forget.", 0
    ch1se_028 db "And I'm gonna write the best poem ever!", 0
    ch1se_029 db "Well, I guess I look forward to it.", 0

    ch1pr_s_end_script:
        dq ENTRY_SHOWPOEM, 0, -1, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_002, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_003,  5, -1
        dq ENTRY_SAY, name_sayori, ch1se_004, 151, -1
        dq ENTRY_SAY, name_mc, ch1se_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_006, 83, -1
        dq ENTRY_SAY, name_mc, ch1se_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_008,  8, -1
        dq ENTRY_SAY, name_sayori, ch1se_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_010, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_012, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_013, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_014, 119, -1
        dq ENTRY_SAY, name_mc, ch1se_015, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_016, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_017, 29, -1
        dq ENTRY_SAY, name_mc, ch1se_018, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_019, 84, -1
        dq ENTRY_SAY, name_sayori, ch1se_020, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_021, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_022, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_023,  3, -1
        dq ENTRY_SAY, name_sayori, ch1se_024, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_025, -1, -1
        dq ENTRY_SAY, name_mc, ch1se_026, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_027, -1, -1
        dq ENTRY_SAY, name_sayori, ch1se_028, 23, -1
        dq ENTRY_SAY, name_mc, ch1se_029, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1nb_000 db "...", 0
    ch1nb_001 db "...?", 0
    ch1nb_002 db "[player], if you're not going to take this club seriously then go home.", 0
    ch1nb_003 db "W-What??", 0
    ch1nb_004 db "Harsh...", 0
    ch1nb_005 db "What, you expect me to believe that you actually put effort into this?", 0
    ch1nb_006 db "Do you think I'm stupid?", 0
    ch1nb_007 db "I'm not a writer!", 0
    ch1nb_008 db "Maybe it's not very good, but yeah, I did put in effort.", 0
    ch1nb_009 db "We all start somewhere, right?", 0
    ch1nb_010 db "If you're still proud of the first poem {i}you{/i} ever wrote, then I'd like to read it.", 0
    ch1nb_011 db "!!", 0
    ch1nb_012 db "Painful to think about?", 0
    ch1nb_013 db "...", 0
    ch1nb_014 db "Fine.", 0
    ch1nb_015 db "Well, sorry.", 0
    ch1nb_016 db "You'll get better, anyway.", 0
    ch1nb_017 db "I'd tell you what to improve, but you're better off just trying again.", 0
    ch1nb_018 db "Fair enough...", 0
    ch1nb_019 db "Well, to each their own, I guess.", 0
    ch1nb_020 db "Anyway, I guess I gotta share mine now...", 0
    ch1nb_021 db "Knowing you, you'll probably think it's stupid.", 0

    ch1pr_n_bad_script:
        dq ENTRY_SAY, name_natsuki, ch1nb_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_002, 154, -1
        dq ENTRY_SAY, name_mc, ch1nb_003, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_004, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_005, 156, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_006, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_007, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_008, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_010, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_011, 58, -1
        dq ENTRY_SAY, name_mc, ch1nb_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_013, 59, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_014, 56, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_015, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_016, 57, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_018, -1, -1
        dq ENTRY_SAY, name_mc, ch1nb_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_020, 56, -1
        dq ENTRY_SAY, name_natsuki, ch1nb_021, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1nm_000 db "...", 0
    ch1nm_001 db "...?", 0
    ch1nm_002 db "...Well, it's about what I expected from someone like you.", 0
    ch1nm_003 db "That's a little blunt...", 0
    ch1nm_004 db "Well, excuse me.", 0
    ch1nm_005 db "It's not like I said it was bad.", 0
    ch1nm_006 db "It just didn't evoke any emotions.", 0
    ch1nm_007 db "So basically, it's not cute enough for your tastes?", 0
    ch1nm_008 db "Do you want to get smacked?", 0
    ch1nm_009 db "I'll pass...", 0
    ch1nm_010 db "Sigh...", 0
    ch1nm_011 db "Well anyway, I guess I need to show you mine.", 0
    ch1nm_012 db "Not that you'll like it.", 0

    ch1pr_n_med_script:
        dq ENTRY_SAY, name_natsuki, ch1nm_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1nm_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_002, 66, -1
        dq ENTRY_SAY, name_mc, ch1nm_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_004, 14, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_006, -1, -1
        dq ENTRY_SAY, name_mc, ch1nm_007, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_008, 157, -1
        dq ENTRY_SAY, name_mc, ch1nm_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_010, 155, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_011, 156, -1
        dq ENTRY_SAY, name_natsuki, ch1nm_012, 118, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ng_000 db "...", 0
    ch1ng_001 db "...?", 0
    ch1ng_002 db "...Okay, well let's start with the things I don't like!", 0
    ch1ng_003 db "First of all, um...", 0
    ch1ng_004 db "...", 0
    ch1ng_005 db "Natsuki re-reads my poem.", 0
    ch1ng_006 db "N-Never mind. I don't feel like giving you my opinion.", 0
    ch1ng_007 db "Eh? Then what's the point of sharing in the first place?", 0
    ch1ng_008 db "I wrote this when I could have been doing other things.", 0
    ch1ng_009 db "Uu...", 0
    ch1ng_010 db "In fact, remember how I said I wanted to read your poems?", 0
    ch1ng_011 db "That's what I had in mind when writing this.", 0
    ch1ng_012 db "I want to help you feel comfortable enough to share yours.", 0
    ch1ng_013 db "Like Monika said.", 0
    ch1ng_014 db "Uuuu...!", 0
    ch1ng_015 db "Well I would be more comfortable sharing my poem if yours was really bad!", 0
    ch1ng_016 db "You were supposed to show me some dumb poem and make me go 'Hah, well it's not that great but let me show you what real literature looks like!'", 0
    ch1ng_017 db "And you went and ruined it!", 0
    ch1ng_018 db "I hope you're happy!", 0
    ch1ng_019 db "...", 0
    ch1ng_020 db "...So, in other words, you're saying you liked it?", 0
    ch1ng_021 db "Urk--", 0
    ch1ng_022 db "Natsuki's retort gets caught in her throat.", 0
    ch1ng_023 db "Uuuuuuuuu...You're so...!", 0
    ch1ng_024 db "You just...you...don't understand anything, do you?", 0
    ch1ng_025 db "I already told you that, you don't have to go announcing it to the world like you're all self-important!", 0
    ch1ng_026 db "Pretty sure you never actually said that...", 0
    ch1ng_027 db "I say that mostly to myself.", 0
    ch1ng_028 db "Natsuki must really hate me or something.", 0
    ch1ng_029 db "I can't figure out if it's a win or a loss that she liked my poem.", 0
    ch1ng_030 db "In any case... You still need to show me yours, right?", 0
    ch1ng_031 db "Gr... Fine, I guess.", 0
    ch1ng_032 db "Only because Monika will make me if I don't.", 0

    ch1pr_n_good_script:
        dq ENTRY_SAY, name_natsuki, ch1ng_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_002, 152, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_003, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_004, -1, -1
        dq ENTRY_SAY, 0, ch1ng_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_006, 13, -1
        dq ENTRY_SAY, name_mc, ch1ng_007, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_009, 158, -1
        dq ENTRY_SAY, name_mc, ch1ng_010, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_012, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_013, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_014, 159, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_015, 95, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_016, 130, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_017, 95, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_018, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_019, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_021, 58, -1
        dq ENTRY_SAY, 0, ch1ng_022, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_023, 131, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_024, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_025, 56, -1
        dq ENTRY_SAY, name_mc, ch1ng_026, -1, -1
        dq ENTRY_SAY, 0, ch1ng_027, -1, -1
        dq ENTRY_SAY, 0, ch1ng_028, -1, -1
        dq ENTRY_SAY, 0, ch1ng_029, -1, -1
        dq ENTRY_SAY, name_mc, ch1ng_030, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_031, 20, -1
        dq ENTRY_SAY, name_natsuki, ch1ng_032, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ne_000 db "Yeah...", 0
    ch1ne_001 db "I told you that you weren't gonna like it.", 0
    ch1ne_002 db "I like it.", 0
    ch1ne_003 db "What?", 0
    ch1ne_004 db "Just be honest!", 0
    ch1ne_005 db "I am.", 0
    ch1ne_006 db "Why are you so convinced that I wouldn't like it?", 0
    ch1ne_007 db "Well--", 0
    ch1ne_008 db "Because!", 0
    ch1ne_009 db "Everyone in high school thinks that writing has to be all sophisticated and stuff...", 0
    ch1ne_010 db "So people don't even take my writing seriously.", 0
    ch1ne_011 db "But isn't the point of poems for people to express themselves?", 0
    ch1ne_012 db "Your writing style wouldn't make your message any less valid.", 0
    ch1ne_013 db "Yes! Exactly!", 0
    ch1ne_014 db "I like when it's easy to read, but it hits you hard.", 0
    ch1ne_015 db "Like in this poem.", 0
    ch1ne_016 db "Seeing everyone around you do great things can be really disheartening...", 0
    ch1ne_017 db "So I decided to write about it.", 0
    ch1ne_018 db "Yeah, I understand.", 0
    ch1ne_019 db "But the other nice thing about simple writing is that it puts more weight on the wordplay.", 0
    ch1ne_020 db "Like I set up for a rhyme at the end, but then made it fall flat on purpose.", 0
    ch1ne_021 db "It helps bring out the feeling in the last line.", 0
    ch1ne_022 db "So you did...", 0
    ch1ne_023 db "I guess more went into it than I realized.", 0
    ch1ne_024 db "That's what it means to be a pro!", 0
    ch1ne_025 db "I'm glad you learned something.", 0
    ch1ne_026 db "Didn't expect that from the youngest one here, did you?", 0
    ch1ne_027 db "Yeah...guess not.", 0
    ch1ne_028 db "I decide to humor her with that last comment.", 0
    ch1ne_029 db "I don't really care how old everyone is, but if Natsuki is feeling proud then I won't take that away from her.", 0

    ch1pr_n_end_script:
        dq ENTRY_SHOWPOEM, 1, -1, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 173, 44       ; img="natsuki 2s" at i11
        dq ENTRY_SAY, name_natsuki, ch1ne_000, 132, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_002, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_003, 97, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_005, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_006, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_007, 160, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_010, 56, -1
        dq ENTRY_SAY, name_mc, ch1ne_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_013, 77, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_015, 33, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_016, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_018, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_019, 153, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_021, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_022, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_024, 99, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_025, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1ne_026, -1, -1
        dq ENTRY_SAY, name_mc, ch1ne_027, -1, -1
        dq ENTRY_SAY, 0, ch1ne_028, -1, -1
        dq ENTRY_SAY, 0, ch1ne_029, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ; poemresponse akisi (bolum 1: Sayori, Natsuki).
    ch1pr_caption1 db "Who should I show my poem to first?", 0
    ch1pr_caption2 db "Who should I show my poem to next?", 0
    ch1pr_sayori db "Sayori", 0
    ch1pr_natsuki db "Natsuki", 0
    ch1pr_yuri db "Yuri", 0
    ch1pr_monika db "Monika", 0

    ; bad / med / good
    ch1pr_s_table:
        dq ch1pr_s_bad_script, ch1pr_s_med_script, ch1pr_s_med_script
    ch1pr_n_table:
        dq ch1pr_n_bad_script, ch1pr_n_med_script, ch1pr_n_good_script
    ch1pr_y_table:
        dq ch1pr_y_bad_script, ch1pr_y_med_script, ch1pr_y_good_script

    ch1pr_y_med_script:
        dq ENTRY_CALL, ch1pr_y_bad_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch1_pr_script:
    ch1_pr_menu:
        dq ENTRY_SCENE, 2, 3, -1, -1
        dq ENTRY_SET, 5, 0, -1, -1
        dq ENTRY_IF, ch1_pr_menu2, 4, 5, 0
        dq ENTRY_MENU, 4, ch1pr_caption1, -1, -1
        dq ENTRY_OPTION, ch1pr_sayori_dispatch, ch1pr_sayori, 0, -1
        dq ENTRY_OPTION, ch1pr_natsuki_dispatch, ch1pr_natsuki, 1, -1
        dq ENTRY_OPTION, ch1pr_yuri_dispatch, ch1pr_yuri, 2, -1
        dq ENTRY_OPTION, ch1pr_monika_dispatch, ch1pr_monika, 3, -1
        dq ENTRY_JUMP, ch1_pr_after, 0, 0, -1
    ch1_pr_menu2:
        dq ENTRY_MENU, 4, ch1pr_caption2, -1, -1
        dq ENTRY_OPTION, ch1pr_sayori_dispatch, ch1pr_sayori, 0, -1
        dq ENTRY_OPTION, ch1pr_natsuki_dispatch, ch1pr_natsuki, 1, -1
        dq ENTRY_OPTION, ch1pr_yuri_dispatch, ch1pr_yuri, 2, -1
        dq ENTRY_OPTION, ch1pr_monika_dispatch, ch1pr_monika, 3, -1
    ch1_pr_after:
        dq ENTRY_ADD, 4, 1, -1, -1
        dq ENTRY_IF, ch1_pr_ret, 4, 4, 4
        dq ENTRY_JUMP, ch1_pr_menu, 0, 0, -1
    ch1_pr_ret:
        ; Orijinal: poemresponse_start sonunda bayraklar sifirlanir.
        dq ENTRY_SET, 4, 0, -1, -1
        dq ENTRY_SET, 8, 0, -1, -1
        dq ENTRY_SET, 9, 0, -1, -1
        dq ENTRY_SET, 10, 0, -1, -1
        dq ENTRY_SET, 11, 0, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2pr_s_table:
        dq ch2pr_s_bad_script, ch2pr_s_med_script, ch2pr_s_good_script

    ch1pr_sayori_dispatch:
        dq ENTRY_SCENE, 2, 3, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 2, 6
        dq ENTRY_IF, ch1pr_s_c3, 6, 2, 3        ; chapter == 3
        dq ENTRY_IF, ch1pr_s_c2, 6, 2, 2        ; chapter == 2
        dq ENTRY_CALL_INDEX, ch1pr_s_table, 0, -1, -1
        dq ENTRY_JUMP, ch1pr_s_after, 0, 0, -1
    ch1pr_s_c3:
        dq ENTRY_CALL_INDEX, ch3pr_s_table, 0, -1, -1
        dq ENTRY_JUMP, ch1pr_s_after, 0, 0, -1
    ch1pr_s_c2:
        dq ENTRY_CALL_INDEX, ch2pr_s_table, 0, -1, -1
    ch1pr_s_after:
        dq ENTRY_IF, ch1pr_s_done, 5, 2, 1      ; skip_poem
        dq ENTRY_IF, ch1pr_s_e3, 6, 2, 3
        dq ENTRY_IF, ch1pr_s_e2, 6, 2, 2
        dq ENTRY_CALL, ch1pr_s_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_s_done, 0, 0, -1
    ch1pr_s_e3:
        dq ENTRY_CALL, ch3pr_s_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_s_done, 0, 0, -1
    ch1pr_s_e2:
        dq ENTRY_CALL, ch2pr_s_end_script, 0, 0, -1
    ch1pr_s_done:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2pr_n_table:
        dq ch2pr_n_bad_script, ch2pr_n_med_script, ch2pr_n_good_script

    ch1pr_natsuki_dispatch:
        dq ENTRY_SCENE, 2, 3, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 33, 6
        dq ENTRY_IF, ch1pr_n_c3, 6, 2, 3        ; chapter == 3
        dq ENTRY_IF, ch1pr_n_c2, 6, 2, 2        ; chapter == 2
        dq ENTRY_CALL_INDEX, ch1pr_n_table, 1, -1, -1
        dq ENTRY_JUMP, ch1pr_n_after, 0, 0, -1
    ch1pr_n_c3:
        dq ENTRY_CALL_INDEX, ch3pr_n_table, 1, -1, -1
        dq ENTRY_JUMP, ch1pr_n_after, 0, 0, -1
    ch1pr_n_c2:
        dq ENTRY_CALL_INDEX, ch2pr_n_table, 1, -1, -1
    ch1pr_n_after:
        dq ENTRY_IF, ch1pr_n_done, 5, 2, 1      ; skip_poem
        dq ENTRY_IF, ch1pr_n_e3, 6, 2, 3
        dq ENTRY_IF, ch1pr_n_e2, 6, 2, 2
        dq ENTRY_CALL, ch1pr_n_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_n_done, 0, 0, -1
    ch1pr_n_e3:
        dq ENTRY_CALL, ch3pr_n_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_n_done, 0, 0, -1
    ch1pr_n_e2:
        dq ENTRY_CALL, ch2pr_n_end_script, 0, 0, -1
    ch1pr_n_done:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1yb_000 db "...", 0
    ch1yb_001 db "Mm...", 0
    ch1yb_002 db "...", 0
    ch1yb_003 db "Yuri stares at the poem.", 0
    ch1yb_004 db "A minute passes, more than enough time for her to finish reading.", 0
    ch1yb_005 db "Um...", 0
    ch1yb_006 db "Oh!", 0
    ch1yb_007 db "S-Sorry...!", 0
    ch1yb_008 db "I forgot to start speaking...", 0
    ch1yb_009 db "U-Um!", 0
    ch1yb_010 db "It's fine, don't force yourself.", 0
    ch1yb_011 db "I'm not...", 0
    ch1yb_012 db "I just need to put my thoughts into words.", 0
    ch1yb_013 db "Hold on...", 0
    ch1yb_014 db "...Okay.", 0
    ch1yb_015 db "This is your first time writing a poem, right?", 0
    ch1yb_016 db "Er, yeah...", 0
    ch1yb_017 db "Why do you ask?", 0
    ch1yb_018 db "I'm just making sure.", 0
    ch1yb_019 db "I guessed that it might be after reading through it.", 0
    ch1yb_020 db "Ah, so it's that bad.", 0
    ch1yb_021 db "No!!", 0
    ch1yb_022 db "...Did I just raise my voice...?", 0
    ch1yb_023 db "Uu, I'm so sorry...", 0
    ch1yb_024 db "Yuri buries her face in her hands.", 0
    ch1yb_025 db "I couldn't help but notice that it's been several minutes and we really haven't gotten anywhere.", 0
    ch1yb_026 db "It might take Yuri a while to get used to new people...", 0
    ch1yb_027 db "It's fine, I really didn't notice.", 0
    ch1yb_028 db "What were you saying?", 0
    ch1yb_029 db "Right...um...", 0

    ch1pr_y_bad_script:
        dq ENTRY_SAY, name_yuri, ch1yb_000, 162, -1
        dq ENTRY_SAY, name_yuri, ch1yb_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_002, -1, -1
        dq ENTRY_SAY, 0, ch1yb_003, -1, -1
        dq ENTRY_SAY, 0, ch1yb_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1yb_005, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_007, 37, -1
        dq ENTRY_SAY, name_yuri, ch1yb_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1yb_010, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_011, 70, -1
        dq ENTRY_SAY, name_yuri, ch1yb_012, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_013, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_015, 54, -1
        dq ENTRY_SAY, name_mc, ch1yb_016, -1, -1
        dq ENTRY_SAY, name_mc, ch1yb_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_019, -1, -1
        dq ENTRY_SAY, name_mc, ch1yb_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_021, 164, -1
        dq ENTRY_SAY, name_yuri, ch1yb_022, 163, -1
        dq ENTRY_SAY, name_yuri, ch1yb_023, 91, -1
        dq ENTRY_SAY, 0, ch1yb_024, -1, -1
        dq ENTRY_SAY, 0, ch1yb_025, -1, -1
        dq ENTRY_SAY, 0, ch1yb_026, -1, -1
        dq ENTRY_SAY, name_mc, ch1yb_027, -1, -1
        dq ENTRY_SAY, name_mc, ch1yb_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yb_029, 39, -1
        dq ENTRY_CALL, ch1pr_y_shared_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ysh_000 db "It's just that there are specific writing habits that are usually typical of new writers.", 0
    ch1ysh_001 db "And having been through that myself, I kind of learned to pick up on them.", 0
    ch1ysh_002 db "I think the most noticeable thing I recognize in new writers is that they try to make their style very deliberate.", 0
    ch1ysh_003 db "In other words, they tend to pick a writing style separate from the topic matter, and they form-fit the two together.", 0
    ch1ysh_004 db "The end result is that both the style and the expressiveness are weakened.", 0
    ch1ysh_005 db "Once Yuri finds her train of thought, it's as if her demeanor totally changes.", 0
    ch1ysh_006 db "Her stammering is completely gone, and she sounds like an expert.", 0
    ch1ysh_007 db "Of course, that's not something you can be blamed for.", 0
    ch1ysh_008 db "There are so many different skills and techniques that go into writing even a simple poem.", 0
    ch1ysh_009 db "Not just finding them and building them, but getting them to work together is probably the most challenging part.", 0
    ch1ysh_010 db "It might take you some time, but it all comes with practice, and learning by example, and trying new things.", 0
    ch1ysh_011 db "I also hope that everyone else in the club gives you valuable feedback.", 0
    ch1ysh_012 db "Natsuki can be a little bit biased, though...", 0
    ch1ysh_013 db "Biased? How?", 0
    ch1ysh_014 db "U-Um...", 0
    ch1ysh_015 db "Well...", 0
    ch1ysh_016 db "Never mind...", 0
    ch1ysh_017 db "I shouldn't be talking about people like that...", 0
    ch1ysh_018 db "Sorry...", 0
    ch1ysh_019 db "It's fine.", 0
    ch1ysh_020 db "I'm not sure if Yuri is apologizing to herself, to me, or to Natsuki.", 0
    ch1ysh_021 db "Do you mind if I read your poem now?", 0
    ch1ysh_022 db "Please do!", 0
    ch1ysh_023 db "I'd love to share my thought process behind it...", 0
    ch1ysh_024 db "Yuri smiles dreamily, as if that's a rare opportunity for her.", 0
    ch1ysh_025 db "Which itself is kind of funny...", 0
    ch1ysh_026 db "...After all, isn't this supposed to be a literature club?", 0

    ch1pr_y_shared_script:
        dq ENTRY_SAY, name_yuri, ch1ysh_000, 11, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_002, 103, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_004, 11, -1
        dq ENTRY_SAY, 0, ch1ysh_005, -1, -1
        dq ENTRY_SAY, 0, ch1ysh_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_007, 104, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_009, 11, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_010, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_012, 51, -1
        dq ENTRY_SAY, name_mc, ch1ysh_013, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_014, 45, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_016, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_018, -1, -1
        dq ENTRY_SAY, name_mc, ch1ysh_019, -1, -1
        dq ENTRY_SAY, 0, ch1ysh_020, -1, -1
        dq ENTRY_SAY, name_mc, ch1ysh_021, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_022, 166, -1
        dq ENTRY_SAY, name_yuri, ch1ysh_023, -1, -1
        dq ENTRY_SAY, 0, ch1ysh_024, -1, -1
        dq ENTRY_SAY, 0, ch1ysh_025, -1, -1
        dq ENTRY_SAY, 0, ch1ysh_026, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1yg_000 db "...", 0
    ch1yg_001 db "As Yuri reads the poem, I notice her eyes lighten.", 0
    ch1yg_002 db "...Exceptional.", 0
    ch1yg_003 db "Eh? What was that?", 0
    ch1yg_004 db "...?", 0
    ch1yg_005 db "D-Did I say that out loud...?", 0
    ch1yg_006 db "Yuri first covers her mouth, but then ends up covering her whole face.", 0
    ch1yg_007 db "I...!", 0
    ch1yg_008 db "Uu...", 0
    ch1yg_009 db "{i}(He's going to hate me...){/i}", 0
    ch1yg_010 db "Um...", 0
    ch1yg_011 db "You really didn't do anything wrong, Yuri...", 0
    ch1yg_012 db "Eh...?", 0
    ch1yg_013 db "That's...", 0
    ch1yg_014 db "I-I guess you're right...", 0
    ch1yg_015 db "What am I getting so nervous for?", 0
    ch1yg_016 db "A-Ahaha...", 0
    ch1yg_017 db "Yuri takes a breath.", 0
    ch1yg_018 db "So...", 0
    ch1yg_019 db "What kind of writing experience do you have?", 0
    ch1yg_020 db "Your use of imagery and metaphors indicates you've written a lot of poetry before.", 0
    ch1yg_021 db "Really...?", 0
    ch1yg_022 db "Wow, that's a huge compliment coming from you.", 0
    ch1yg_023 db "This is actually my first time, really.", 0
    ch1yg_024 db "Huh...?", 0
    ch1yg_025 db "Yuri stares at me blankly, then looks at my poem again.", 0
    ch1yg_026 db "...", 0
    ch1yg_027 db "...Well, I know that!", 0
    ch1yg_028 db "I just meant...u-um...", 0
    ch1yg_029 db "Yuri trails off, unable to find an excuse.", 0
    ch1yg_030 db "She traces her finger along the words in the poem, as if breaking it down more thoroughly.", 0
    ch1yg_031 db "...Yeah.", 0
    ch1yg_032 db "Okay.", 0
    ch1yg_033 db "This is the reason I was able to tell.", 0

    ch1pr_y_good_script:
        dq ENTRY_SAY, name_yuri, ch1yg_000, 161, -1
        dq ENTRY_SAY, 0, ch1yg_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_002, 61, -1
        dq ENTRY_SAY, name_mc, ch1yg_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_005, 112, -1
        dq ENTRY_SAY, 0, ch1yg_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_007, 91, -1
        dq ENTRY_SAY, name_yuri, ch1yg_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1yg_010, -1, -1
        dq ENTRY_SAY, name_mc, ch1yg_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_012, 149, -1
        dq ENTRY_SAY, name_yuri, ch1yg_013, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_014, 165, -1
        dq ENTRY_SAY, name_yuri, ch1yg_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_016, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 12,  0       ; show yuri 2l at t11
        dq ENTRY_SAY, 0, ch1yg_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_019, 11, -1
        dq ENTRY_SAY, name_yuri, ch1yg_020, -1, -1
        dq ENTRY_SAY, name_mc, ch1yg_021, -1, -1
        dq ENTRY_SAY, name_mc, ch1yg_022, -1, -1
        dq ENTRY_SAY, name_mc, ch1yg_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_024, 161, -1
        dq ENTRY_SAY, 0, ch1yg_025, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_027, 110, -1
        dq ENTRY_SAY, name_yuri, ch1yg_028, -1, -1
        dq ENTRY_SAY, 0, ch1yg_029, -1, -1
        dq ENTRY_SAY, 0, ch1yg_030, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_031, 12, -1
        dq ENTRY_SAY, name_yuri, ch1yg_032, -1, -1
        dq ENTRY_SAY, name_yuri, ch1yg_033, -1, -1
        dq ENTRY_CALL, ch1pr_y_shared_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ye_000 db "...", 0
    ch1ye_001 db "I...I'm sorry I have such terrible handwriting!", 0
    ch1ye_002 db "What??", 0
    ch1ye_003 db "I wasn't thinking that at all...", 0
    ch1ye_004 db "But it took you a long time to read...", 0
    ch1ye_005 db "Ah--", 0
    ch1ye_006 db "Well, I just don't read script very often...", 0
    ch1ye_007 db "I actually think your handwriting is pretty.", 0
    ch1ye_008 db "Eh?", 0
    ch1ye_009 db "That's...a relief...", 0
    ch1ye_010 db "Also, I liked the poem.", 0
    ch1ye_011 db "Even though it's short, it was really descriptive.", 0
    ch1ye_012 db "It wasn't too short?", 0
    ch1ye_013 db "I usually write longer poems...", 0
    ch1ye_014 db "Not at all.", 0
    ch1ye_015 db "I'm...really glad you like it.", 0
    ch1ye_016 db "I'll be honest...", 0
    ch1ye_017 db "Since it's our first time sharing, I wanted to write something a little more mild.", 0
    ch1ye_018 db "Something easy to digest, I suppose.", 0
    ch1ye_019 db "Are you into ghosts, Yuri?", 0
    ch1ye_020 db "Huhu.", 0
    ch1ye_021 db "Actually, the story isn't about a ghost at all, [player].", 0
    ch1ye_022 db "Really?", 0
    ch1ye_023 db "I must have totally missed the point...", 0
    ch1ye_024 db "Well, I suppose you did only glance over it, after all...", 0
    ch1ye_025 db "But remember that poets often express their own thoughts, feelings, and experiences in their work.", 0
    ch1ye_026 db "They usually do more than tell a simple story, or paint a picture.", 0
    ch1ye_027 db "In this case, perhaps the subject of the poem is only being symbolically compared to a ghost.", 0
    ch1ye_028 db "Lingering in her last remaining place of comfort, unable to let go of the past.", 0
    ch1ye_029 db "And soon to be left with nothing...", 0
    ch1ye_030 db "...That's a lot more solemn, putting it that way.", 0
    ch1ye_031 db "I hadn't even thought of that...", 0
    ch1ye_032 db "That's impressive.", 0
    ch1ye_033 db "Eh?", 0
    ch1ye_034 db "I-It's nothing, really!", 0
    ch1ye_035 db "Yours was impressive too, so...", 0
    ch1ye_036 db "Nah...", 0
    ch1ye_037 db "If anything, I could probably learn a thing or two from you.", 0
    ch1ye_038 db "...You think so?", 0
    ch1ye_039 db "Yeah, of course.", 0
    ch1ye_040 db "Ah...", 0
    ch1ye_041 db "You know...", 0
    ch1ye_042 db "I was really nervous about doing all this.", 0
    ch1ye_043 db "But in the end, I enjoyed it.", 0
    ch1ye_044 db "I'm going to keep doing my best for you, [player].", 0
    ch1ye_045 db "Ah...", 0
    ch1ye_046 db "Me too.", 0
    ch1ye_047 db "It's nothing, really...", 0
    ch1ye_048 db "Well...it makes me happy that you think that.", 0
    ch1ye_049 db "Just remember that it won't be long before you pick up on these things, too.", 0
    ch1ye_050 db "Yeah, maybe you're right.", 0
    ch1ye_051 db "I guess I'll have to keep trying.", 0
    ch1ye_052 db "I'm counting on you.", 0

    ch1pr_y_end_script:
        dq ENTRY_SHOWPOEM, 2, -1, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 167, 44       ; img="yuri 3t" at i11
        dq ENTRY_SAY, name_yuri, ch1ye_000, 167, -1
        dq ENTRY_SAY, name_yuri, ch1ye_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_002, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_004, 70, -1
        dq ENTRY_SAY, name_mc, ch1ye_005, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_006, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_007, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_008, 145, -1
        dq ENTRY_SAY, name_yuri, ch1ye_009, 39, -1
        dq ENTRY_SAY, name_mc, ch1ye_010, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_012, 145, -1
        dq ENTRY_SAY, name_yuri, ch1ye_013, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_015, 79, -1
        dq ENTRY_SAY, name_yuri, ch1ye_016, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_017, 11, -1
        dq ENTRY_SAY, name_yuri, ch1ye_018, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_019, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_020, 79, -1
        dq ENTRY_SAY, name_yuri, ch1ye_021, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_022, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_024, 90, -1
        dq ENTRY_SAY, name_yuri, ch1ye_025, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_026, 11, -1
        dq ENTRY_SAY, name_yuri, ch1ye_027, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_028, 12, -1
        dq ENTRY_SAY, name_yuri, ch1ye_029, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_030, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_031, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_032, -1, -1
        dq ENTRY_IF, ch1x_else_001, 7, 3, 1
        dq ENTRY_SAY, name_yuri, ch1ye_033, 61, -1
        dq ENTRY_SAY, name_yuri, ch1ye_034, 67, -1
        dq ENTRY_SAY, name_yuri, ch1ye_035, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_036, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_037, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_038, 149, -1
        dq ENTRY_SAY, name_mc, ch1ye_039, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_040, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_041, 144, -1
        dq ENTRY_SAY, name_yuri, ch1ye_042, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_043, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_044, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_045, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_046, -1, -1
        dq ENTRY_JUMP, ch1x_end_002, 0, 0, -1
ch1x_else_001:
        dq ENTRY_SAY, name_yuri, ch1ye_047, 90, -1
        dq ENTRY_SAY, name_yuri, ch1ye_048, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_049, 11, -1
        dq ENTRY_SAY, name_mc, ch1ye_050, -1, -1
        dq ENTRY_SAY, name_mc, ch1ye_051, -1, -1
        dq ENTRY_SAY, name_yuri, ch1ye_052, -1, -1
ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2pr_y_table:
        dq ch2pr_y_bad_script, ch2pr_y_med_script, ch2pr_y_good_script

    ch1pr_yuri_dispatch:
        dq ENTRY_SCENE, 2, 3, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 11, 6
        dq ENTRY_IF, ch1pr_y_c3, 6, 2, 3
        dq ENTRY_IF, ch1pr_y_c2, 6, 2, 2
        dq ENTRY_CALL_INDEX, ch1pr_y_table, 2, -1, -1
        dq ENTRY_JUMP, ch1pr_y_after, 0, 0, -1
    ch1pr_y_c3:
        dq ENTRY_CALL_INDEX, ch3pr_y_table, 2, -1, -1
        dq ENTRY_JUMP, ch1pr_y_after, 0, 0, -1
    ch1pr_y_c2:
        dq ENTRY_CALL_INDEX, ch2pr_y_table, 2, -1, -1
    ch1pr_y_after:
        dq ENTRY_IF, ch1pr_y_done, 5, 2, 1
        dq ENTRY_IF, ch1pr_y_e3, 6, 2, 3
        dq ENTRY_IF, ch1pr_y_e2, 6, 2, 2
        dq ENTRY_CALL, ch1pr_y_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_y_done, 0, 0, -1
    ch1pr_y_e3:
        dq ENTRY_CALL, ch3pr_y_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_y_done, 0, 0, -1
    ch1pr_y_e2:
        dq ENTRY_CALL, ch2pr_y_end_script, 0, 0, -1
    ch1pr_y_done:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ma_000 db "Hi, [player]!", 0
    ch1ma_001 db "Having a good time so far?", 0
    ch1ma_002 db "Ah...yeah.", 0
    ch1ma_003 db "Good! Glad to hear it!", 0
    ch1ma_004 db "By the way, since you're new and everything...", 0
    ch1ma_005 db "If you ever have any suggestions for the club, like new activities, or things we can do better...", 0
    ch1ma_006 db "I'm always listening!", 0
    ch1ma_007 db "Don't be afraid to bring things up, okay?", 0
    ch1ma_008 db "Alright...I'll keep that in mind.", 0
    ch1ma_009 db "Of course I'll be afraid to bring things up.", 0
    ch1ma_010 db "I'm much better off just going with the flow until I'm more settled in.", 0
    ch1ma_011 db "Anyway...", 0
    ch1ma_012 db "Want to share your poem with me?", 0
    ch1ma_013 db "It's kind of embarrassing, but I guess I have to.", 0
    ch1ma_014 db "Ahahaha!", 0
    ch1ma_015 db "Don't worry, [player]!", 0
    ch1ma_016 db "We're all a little embarrassed today, you know?", 0
    ch1ma_017 db "But it's that sort of barrier that we'll all learn to get past soon.", 0
    ch1ma_018 db "Yeah, that's true.", 0
    ch1ma_019 db "I hand Monika my poem.", 0
    ch1ma_020 db "...Mhm!", 0

    ch1pr_m_start_script:
        dq ENTRY_SAY, name_monika, ch1ma_000, 41, -1
        dq ENTRY_SAY, name_monika, ch1ma_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1ma_002, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_003, 15, -1
        dq ENTRY_SAY, name_monika, ch1ma_004, 36, -1
        dq ENTRY_SAY, name_monika, ch1ma_005, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_006, 117, -1
        dq ENTRY_SAY, name_monika, ch1ma_007, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 36, -1       ; show monika 4a
        dq ENTRY_SAY, name_mc, ch1ma_008, -1, -1
        dq ENTRY_SAY, 0, ch1ma_009, -1, -1
        dq ENTRY_SAY, 0, ch1ma_010, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_011, 16, -1
        dq ENTRY_SAY, name_monika, ch1ma_012, -1, -1
        dq ENTRY_SAY, name_mc, ch1ma_013, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_014, 42, -1
        dq ENTRY_SAY, name_monika, ch1ma_015, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_016, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1ma_018, -1, -1
        dq ENTRY_SAY, 0, ch1ma_019, -1, -1
        dq ENTRY_SAY, name_monika, ch1ma_020, 21, -1
        dq ENTRY_CALL_WIN, ch1pr_m_table, 0, 0, -1
        dq ENTRY_CALL, ch1pr_m_start_b_script, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1mb_000 db "I'm sure I'll end up trying different things a lot.", 0
    ch1mb_001 db "It could take a while before I feel comfortable doing this.", 0
    ch1mb_002 db "That's okay!", 0
    ch1mb_003 db "I'd love to see you try new things.", 0
    ch1mb_004 db "That's the best way to find the kind of style that suits you.", 0
    ch1mb_005 db "Everyone else might be a little bit biased toward their own kinds of styles...", 0
    ch1mb_006 db "But I'll always help you find what suits you the most!", 0
    ch1mb_007 db "So don't force yourself to write the way everyone else wants you to write.", 0
    ch1mb_008 db "It's not like you have to worry about impressing them or anything.", 0
    ch1mb_009 db "Ahaha!", 0
    ch1mb_010 db "Ahaha...", 0
    ch1mb_011 db "Anyway, do you want to read my poem now?", 0
    ch1mb_012 db "Don't worry, I'm not very good...", 0
    ch1mb_013 db "You sound pretty confident for someone who claims to not be very good.", 0
    ch1mb_014 db "Well...that's 'cause I have to sound confident.", 0
    ch1mb_015 db "That doesn't mean I always feel that way, you know?", 0
    ch1mb_016 db "I see...", 0

    ch1pr_m_start_b_script:
        dq ENTRY_SAY, name_mc, ch1mb_000, -1, -1
        dq ENTRY_SAY, name_mc, ch1mb_001, -1, -1
        dq ENTRY_SAY, name_monika, ch1mb_002, 15, -1
        dq ENTRY_SAY, name_monika, ch1mb_003, 41, -1
        dq ENTRY_SAY, name_monika, ch1mb_004, -1, -1
        dq ENTRY_SAY, name_monika, ch1mb_005, 126, -1
        dq ENTRY_SAY, name_monika, ch1mb_006, 169, -1
        dq ENTRY_SAY, name_monika, ch1mb_007, -1, -1
        dq ENTRY_SAY, name_monika, ch1mb_008, -1, -1
        dq ENTRY_SAY, name_monika, ch1mb_009, 42, -1
        dq ENTRY_SAY, name_mc, ch1mb_010, -1, -1
        dq ENTRY_SAY, name_monika, ch1mb_011, 16, -1
        dq ENTRY_SAY, name_monika, ch1mb_012, 75, -1
        dq ENTRY_SAY, name_mc, ch1mb_013, -1, -1
        dq ENTRY_SAY, name_monika, ch1mb_014, 40, -1
        dq ENTRY_SAY, name_monika, ch1mb_015, 41, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1       ; show monika 1a
        dq ENTRY_SAY, name_mc, ch1mb_016, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1mn1_000 db "I like it, [player]!", 0
    ch1mn1_001 db "Really...?", 0
    ch1mn1_002 db "It's a lot cuter than I expected.", 0
    ch1mn1_003 db "Ahahaha!", 0
    ch1mn1_004 db "Oh jeez...", 0
    ch1mn1_005 db "No, no!", 0
    ch1mn1_006 db "It kind of makes me think of something Natsuki would write.", 0
    ch1mn1_007 db "And she's a good writer, too.", 0
    ch1mn1_008 db "So take that as a compliment!", 0
    ch1mn1_009 db "Ahaha...", 0
    ch1mn1_010 db "If you say so.", 0
    ch1mn1_011 db "Yep!", 0
    ch1mn1_012 db "By any chance have you read anything by Shel Silverstein?", 0
    ch1mn1_013 db "Eh?", 0
    ch1mn1_014 db "Maybe a long time ago...", 0
    ch1mn1_015 db "He's famous for telling all kinds of stories in just a few simple words.", 0
    ch1mn1_016 db "His poems can be funny, endearing, or even sad...", 0
    ch1mn1_017 db "And sometimes they're only a few lines long.", 0
    ch1mn1_018 db "They might even feel like they're written for kids, but if you think about them...", 0
    ch1mn1_019 db "They can express views of the world that would apply to anybody.", 0
    ch1mn1_020 db "I see...", 0
    ch1mn1_021 db "So you're saying that Natsuki is kind of like that?", 0
    ch1mn1_022 db "Sort of.", 0
    ch1mn1_023 db "Maybe she's not an expert...", 0
    ch1mn1_024 db "But you probably won't find much filler in her poems.", 0
    ch1mn1_025 db "They might be easy to write, but they're super challenging to get the meaning through.", 0
    ch1mn1_026 db "So I can see why it would be your kind of poem to explore!", 0

    ch1pr_m_natsuki_1_script:
        dq ENTRY_SAY, name_monika, ch1mn1_000, 30, -1
        dq ENTRY_SAY, name_mc, ch1mn1_001, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_002, 47, -1
        dq ENTRY_SAY, name_monika, ch1mn1_003, 49, -1
        dq ENTRY_SAY, name_mc, ch1mn1_004, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_005, 41, -1
        dq ENTRY_SAY, name_monika, ch1mn1_006, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_007, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_008, 42, -1
        dq ENTRY_SAY, name_mc, ch1mn1_009, -1, -1
        dq ENTRY_SAY, name_mc, ch1mn1_010, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_011, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_012, 16, -1
        dq ENTRY_SAY, name_mc, ch1mn1_013, -1, -1
        dq ENTRY_SAY, name_mc, ch1mn1_014, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_015, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_016, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_017, 170, -1
        dq ENTRY_SAY, name_monika, ch1mn1_018, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_019, -1, -1
        dq ENTRY_SAY, name_mc, ch1mn1_020, -1, -1
        dq ENTRY_SAY, name_mc, ch1mn1_021, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_022, 21, -1
        dq ENTRY_SAY, name_monika, ch1mn1_023, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_024, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_025, -1, -1
        dq ENTRY_SAY, name_monika, ch1mn1_026, 30, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1ms1_000 db "I like this one!", 0
    ch1ms1_001 db "It makes me think of something Sayori would like.", 0
    ch1ms1_002 db "Is that so?", 0
    ch1ms1_003 db "You and Sayori are really good friends, right?", 0
    ch1ms1_004 db "I wouldn't be surprised if you had those sorts of things in common.", 0
    ch1ms1_005 db "Ah, well...", 0
    ch1ms1_006 db "We may be good friends, but Sayori and I are actually really different.", 0
    ch1ms1_007 db "Hmm...", 0
    ch1ms1_008 db "Well, that may be the case.", 0
    ch1ms1_009 db "But maybe there are also some similarities that you wouldn't expect.", 0
    ch1ms1_010 db "The way she talks about you...", 0
    ch1ms1_011 db "It sounds like the two of you really care about each other's well-being.", 0
    ch1ms1_012 db "Even if you show it in different ways, it ends up being more similar than you'd think.", 0
    ch1ms1_013 db "So I think that's the kind of vibe I get when reading your poem.", 0
    ch1ms1_014 db "Hmm...", 0
    ch1ms1_015 db "You sure you're not reading into it too much?", 0
    ch1ms1_016 db "Ahaha! I could be!", 0
    ch1ms1_017 db "Oh gosh, I sound like Yuri...", 0
    ch1ms1_018 db "...But in any case, Sayori's writing has kind of a gentle feel to it.", 0
    ch1ms1_019 db "I can tell that she likes exploring with emotions, like happiness and sadness.", 0
    ch1ms1_020 db "Who knew that someone so happy would enjoy sad things, too?", 0
    ch1ms1_021 db "Yeah... That's totally unexpected.", 0
    ch1ms1_022 db "Well, to each their own~", 0
    ch1ms1_023 db "And you shouldn't be afraid to experiment a little bit, either.", 0

    ch1pr_m_sayori_1_script:
        dq ENTRY_SAY, name_monika, ch1ms1_000, 21, -1
        dq ENTRY_SAY, name_monika, ch1ms1_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1ms1_002, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_003, 28, -1
        dq ENTRY_SAY, name_monika, ch1ms1_004, -1, -1
        dq ENTRY_SAY, name_mc, ch1ms1_005, -1, -1
        dq ENTRY_SAY, name_mc, ch1ms1_006, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_007, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_008, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_009, 169, -1
        dq ENTRY_SAY, name_monika, ch1ms1_010, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_011, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_012, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_013, 16, -1
        dq ENTRY_SAY, name_mc, ch1ms1_014, -1, -1
        dq ENTRY_SAY, name_mc, ch1ms1_015, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_016, 42, -1
        dq ENTRY_SAY, name_monika, ch1ms1_017, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_018, 21, -1
        dq ENTRY_SAY, name_monika, ch1ms1_019, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_020, -1, -1
        dq ENTRY_SAY, name_mc, ch1ms1_021, -1, -1
        dq ENTRY_SAY, name_monika, ch1ms1_022, 168, -1
        dq ENTRY_SAY, name_monika, ch1ms1_023, 21, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1my1_000 db "Great job, [player]!", 0
    ch1my1_001 db "I was going 'Ooh' in my head while reading it.", 0
    ch1my1_002 db "It's really metaphorical!", 0
    ch1my1_003 db "I'm not sure why, but I didn't expect you to go for something so deep.", 0
    ch1my1_004 db "I guess I underestimated you!", 0
    ch1my1_005 db "It's easiest for me to keep everyone's expectations low.", 0
    ch1my1_006 db "That way, it always counts when I put in some effort.", 0
    ch1my1_007 db "Ahaha! That's not very fair!", 0
    ch1my1_008 db "Well, I guess it worked, anyway.", 0
    ch1my1_009 db "You know that Yuri likes this kind of writing, right?", 0
    ch1my1_010 db "Writing that's full of imagery and symbolism.", 0
    ch1my1_011 db "Unlike Sayori, who likes using simple and direct words to describe happiness and sadness...", 0
    ch1my1_012 db "Yuri likes it when readers are left to derive their own meaning out of it.", 0
    ch1my1_013 db "It's very challenging to write like that effectively.", 0
    ch1my1_014 db "Both allowing people to get something out of it just by feel...", 0
    ch1my1_015 db "Or letting them deeply analyze all of the nuances.", 0
    ch1my1_016 db "It can take years of practice, which I'm assuming Yuri has at this point.", 0
    ch1my1_017 db "I never really asked, though...", 0
    ch1my1_018 db "I'm sure I'm nowhere near her level yet.", 0
    ch1my1_019 db "Don't worry so much about that!", 0
    ch1my1_020 db "You do your own thing.", 0
    ch1my1_021 db "Just keep exploring, and learn by trying new things!", 0

    ch1pr_m_yuri_1_script:
        dq ENTRY_SAY, name_monika, ch1my1_000, 16, -1
        dq ENTRY_SAY, name_monika, ch1my1_001, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_002, 40, -1
        dq ENTRY_SAY, name_monika, ch1my1_003, 16, -1
        dq ENTRY_SAY, name_monika, ch1my1_004, 48, -1
        dq ENTRY_SAY, name_mc, ch1my1_005, -1, -1
        dq ENTRY_SAY, name_mc, ch1my1_006, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_007, 42, -1
        dq ENTRY_SAY, name_monika, ch1my1_008, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_009, 21, -1
        dq ENTRY_SAY, name_monika, ch1my1_010, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_011, 28, -1
        dq ENTRY_SAY, name_monika, ch1my1_012, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_013, 172, -1
        dq ENTRY_SAY, name_monika, ch1my1_014, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_015, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_016, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_017, 75, -1
        dq ENTRY_SAY, name_mc, ch1my1_018, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_019, 30, -1
        dq ENTRY_SAY, name_monika, ch1my1_020, -1, -1
        dq ENTRY_SAY, name_monika, ch1my1_021, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1me_000 db "So...what do you think?", 0
    ch1me_001 db "Hmm...it's very...freeform, if that's what you call it.", 0
    ch1me_002 db "Sorry, I'm not really the right person to ask for feedback...", 0
    ch1me_003 db "Ahaha. It's okay.", 0
    ch1me_004 db "Yeah, that kind of style has gotten pretty popular nowadays.", 0
    ch1me_005 db "That is, a lot of poems have been putting emphasis on the timing between words and lines.", 0
    ch1me_006 db "When performed out loud, it can be really powerful.", 0
    ch1me_007 db "What was the inspiration behind this one?", 0
    ch1me_008 db "Ah...", 0
    ch1me_009 db "Well, I'm not sure if I know how to put it...", 0
    ch1me_010 db "I guess you could say that I had some kind of epiphany recently.", 0
    ch1me_011 db "It's been influencing my poems a bit.", 0
    ch1me_012 db "An epiphany?", 0
    ch1me_013 db "Yeah...something like that.", 0
    ch1me_014 db "I'm kind of nervous to talk about deep stuff like that, because it's kind of coming on strongly...", 0
    ch1me_015 db "Maybe after everyone is better friends with each other.", 0
    ch1me_016 db "Anyway...", 0
    ch1me_017 db "Here's Monika's Writing Tip of the Day!", 0
    ch1me_018 db "Sometimes when you're writing a poem - or a story - your brain gets too fixated on a specific point...", 0
    ch1me_019 db "If you try so hard to make it perfect, then you'll never make any progress.", 0
    ch1me_020 db "Just force yourself to get something down on the paper, and tidy it up later!", 0
    ch1me_021 db "Another way to think about it is this:", 0
    ch1me_022 db "If you keep your pen in the same spot for too long, you'll just get a big dark puddle of ink.", 0
    ch1me_023 db "So just move your hand, and go with the flow!", 0
    ch1me_024 db "...That's my advice for today!", 0
    ch1me_025 db "Thanks for listening~", 0

    ch1pr_m_end2_script:
        dq ENTRY_SHOWPOEM, 3, -1, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_000, 16, -1
        dq ENTRY_SAY, name_mc, ch1me_001, -1, -1
        dq ENTRY_SAY, name_mc, ch1me_002, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_003, 47, -1
        dq ENTRY_SAY, name_monika, ch1me_004, 30, -1
        dq ENTRY_SAY, name_monika, ch1me_005, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_006, 21, -1
        dq ENTRY_SAY, name_mc, ch1me_007, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_008, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_009, 170, -1
        dq ENTRY_SAY, name_monika, ch1me_010, 169, -1
        dq ENTRY_SAY, name_monika, ch1me_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1me_012, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_013, 16, -1
        dq ENTRY_SAY, name_monika, ch1me_014, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_015, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_016, 40, -1
        dq ENTRY_SAY, name_monika, ch1me_017, 48, -1
        dq ENTRY_SAY, name_monika, ch1me_018, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_019, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_020, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_021, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_022, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_023, -1, -1
        dq ENTRY_SAY, name_monika, ch1me_024, 171, -1
        dq ENTRY_SAY, name_monika, ch1me_025, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2pr_m_table:
        dq ch2pr_m_sayori_1_script, ch2pr_m_sayori_1_script, ch2pr_m_sayori_1_script
        dq ch2pr_m_natsuki_1_script, ch2pr_m_natsuki_1_script, ch2pr_m_natsuki_1_script
        dq ch2pr_m_yuri_1_script, ch2pr_m_yuri_1_script, ch2pr_m_yuri_1_script

    ch1pr_monika_dispatch:
        dq ENTRY_SCENE, 2, 3, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 6
        dq ENTRY_IF, ch1pr_m_c3, 6, 2, 3
        dq ENTRY_IF, ch1pr_m_c2, 6, 2, 2
        dq ENTRY_CALL, ch1pr_m_start_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_m_after, 0, 0, -1
    ch1pr_m_c3:
        dq ENTRY_CALL, ch3pr_m_start_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_m_after, 0, 0, -1
    ch1pr_m_c2:
        dq ENTRY_CALL, ch2pr_m_start_script, 0, 0, -1
    ch1pr_m_after:
        dq ENTRY_IF, ch1pr_m_done, 5, 2, 1
        dq ENTRY_IF, ch1pr_m_e3, 6, 2, 3
        dq ENTRY_IF, ch1pr_m_e2, 6, 2, 2
        dq ENTRY_CALL, ch1pr_m_end2_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_m_done, 0, 0, -1
    ch1pr_m_e3:
        dq ENTRY_CALL, ch3pr_m_end_script, 0, 0, -1
        dq ENTRY_JUMP, ch1pr_m_done, 0, 0, -1
    ch1pr_m_e2:
        dq ENTRY_CALL, ch2pr_m_end_script, 0, 0, -1
    ch1pr_m_done:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ; Satir: siir kazanani (sayori/natsuki/yuri); sutun: kazanma sayisi.
    ; Coklu siir destegi gelene kadar 2./3. sutunlar 1. sahneye bagli.
    ch1pr_m_table:
        dq ch1pr_m_sayori_1_script, ch1pr_m_sayori_1_script, ch1pr_m_sayori_1_script
        dq ch1pr_m_natsuki_1_script, ch1pr_m_natsuki_1_script, ch1pr_m_natsuki_1_script
        dq ch1pr_m_yuri_1_script, ch1pr_m_yuri_1_script, ch1pr_m_yuri_1_script
    ch1xs1_000 db "Man...", 0
    ch1xs1_001 db "It looks like no one wants to be bothered today.", 0
    ch1xs1_002 db "I slump down into the nearest desk.", 0
    ch1xs1_003 db "How am I supposed to occupy myself with something literature-related by myself like this?", 0
    ch1xs1_004 db "I guess I could always read some of the book Yuri gave me...", 0
    ch1xs1_005 db "...But I'm feeling a little too tired to read.", 0
    ch1xs1_006 db "I could probably fall asleep right now.", 0
    ch1xs1_007 db "I close my eyes and end up listening in on Sayori's conversation with Monika.", 0
    ch1xs1_008 db "We're probably gonna seem really lame compared to all the other clubs, though...", 0
    ch1xs1_009 db "Hmm...", 0
    ch1xs1_010 db "Well, we can't give up.", 0
    ch1xs1_011 db "The festival is our chance to show everyone what literature is all about!", 0
    ch1xs1_012 db "The problem is that the idea of a literature club sounds too dense and intellectual...", 0
    ch1xs1_013 db "But it's not like that at all, you know?", 0
    ch1xs1_014 db "We just need a way of showing that to everyone...", 0
    ch1xs1_015 db "Something that speaks to their creative minds.", 0
    ch1xs1_016 db "Mmmmmmmmmmm.....", 0
    ch1xs1_017 db "That doesn't solve the problem, though!", 0
    ch1xs1_018 db "Eh? What do you mean?", 0
    ch1xs1_019 db "Even if we come up with the most fun thing ever...", 0
    ch1xs1_020 db "Nobody will come in the first place if it's a literature event.", 0
    ch1xs1_021 db "So it's more important to figure out how to get people to show up in the first place, you know?", 0
    ch1xs1_022 db "And after they come, we can do the thing to speak to their creative minds.", 0
    ch1xs1_023 db "...What's this?", 0
    ch1xs1_024 db "Sayori is taking this really seriously.", 0
    ch1xs1_025 db "It's rare to hear her deliberating like this.", 0
    ch1xs1_026 db "Huh, that's a good point...", 0
    ch1xs1_027 db "In that case, do you think food will do the trick?", 0
    ch1xs1_028 db "W-What kind?!", 0
    ch1xs1_029 db "Ah... Well, I guess we could--", 0
    ch1xs1_030 db "Cupcakes!", 0
    ch1xs1_031 db "Ahaha. Good thinking.", 0
    ch1xs1_032 db "Natsuki would love to do that.", 0
    ch1xs1_033 db "Ah! You're right!", 0
    ch1xs1_034 db "Natsuki makes the best cupcakes!", 0
    ch1xs1_035 db "That works out perfectly~", 0
    ch1xs1_036 db "That wasn't why you suggested it...?", 0
    ch1xs1_037 db "Cupcakes speak to my creative tummy~", 0
    ch1xs1_038 db "...", 0
    ch1xs1_039 db "Cupcakes it is, then.", 0
    ch1xs1_040 db "I'm hungry...", 0
    ch1xs1_041 db "Anyway, we still need to work out the details of the event itself...", 0
    ch1xs1_042 db "I find myself smiling.", 0
    ch1xs1_043 db "In the end, Sayori is still her usual self.", 0
    ch1xs1_044 db "But therein lies the unexpected reason I admire her.", 0
    ch1xs1_045 db "Unlike me, who has trouble finding any motivation at all...", 0
    ch1xs1_046 db "Sayori can put her mind to things and make them come to life.", 0
    ch1xs1_047 db "I suppose that's why I end up letting her get on my case about things.", 0
    ch1xs1_048 db "I can't help but wonder what it would be like to see the world through her eyes...", 0
    ch1xs1_049 db "Uwaa--!", 0
    ch1xs1_050 db "I open my eyes to find Sayori's face filling my vision.", 0
    ch1xs1_051 db "I nearly fall out of my chair.", 0
    ch1xs1_052 db "Ehehe, sorry~", 0
    ch1xs1_053 db "Wait!", 0
    ch1xs1_054 db "Actually, I'm not sorry at all!", 0
    ch1xs1_055 db "It's your fault for sleeping like that!", 0
    ch1xs1_056 db "This isn't the napping club!", 0
    ch1xs1_057 db "Does our school have a napping club...?", 0
    ch1xs1_058 db "You're staying up late again, aren't you?", 0
    ch1xs1_059 db "Now that you're in a club, you're gonna have less time for anime, you know!", 0
    ch1xs1_060 db "You'll need to get used to it!", 0
    ch1xs1_061 db "Don't say that so loud...!", 0
    ch1xs1_062 db "I glance over my shoulder to see if Monika overheard.", 0
    ch1xs1_063 db "It's true, though...", 0
    ch1xs1_064 db "Yeah...", 0
    ch1xs1_065 db "I know, I know.", 0
    ch1xs1_066 db "You're always looking out for me, Sayori.", 0
    ch1xs1_067 db "Ehehe~", 0
    ch1xs1_068 db "It's what I do best!", 0
    ch1xs1_069 db "...That's a problem!", 0
    ch1xs1_070 db "What about you?", 0
    ch1xs1_071 db "You look out for me better than you look out for yourself.", 0
    ch1xs1_072 db "You're still oversleeping every day, aren't you?", 0
    ch1xs1_073 db "Eh?", 0
    ch1xs1_074 db "N-Not every day!", 0
    ch1xs1_075 db "That's not very convincing...", 0
    ch1xs1_076 db "How many days this past week have you gotten up on time?", 0
    ch1xs1_077 db "That's...", 0
    ch1xs1_078 db "...It's a secret!", 0
    ch1xs1_079 db "I knew it...", 0
    ch1xs1_080 db "C'monnnn!", 0
    ch1xs1_081 db "At least give me the benefit of the doubt...", 0
    ch1xs1_082 db "I can't even do that.", 0
    ch1xs1_083 db "Look, Sayori, it's written all over you.", 0
    ch1xs1_084 db "Eh...?", 0
    ch1xs1_085 db "Sayori glances around at herself.", 0
    ch1xs1_086 db "How is it written all over me?", 0
    ch1xs1_087 db "You were clearly in a rush this morning...", 0
    ch1xs1_088 db "Look, your hair is sticking out all around here.", 0
    ch1xs1_089 db "Ah--", 0
    ch1xs1_090 db "I run my fingertips down the side of Sayori's hair, trying to straighten it out.", 0
    ch1xs1_091 db "Man, you really need a brush for this...", 0
    ch1xs1_092 db "My hair is just really hard to get right...", 0
    ch1xs1_093 db "I won't fall for that.", 0
    ch1xs1_094 db "There's more than just your hair.", 0
    ch1xs1_095 db "Look, your bow isn't straight, either.", 0
    ch1xs1_096 db "And there's a toothpaste stain on your collar right here.", 0
    ch1xs1_097 db "I try to wipe off the stain with my finger.", 0
    ch1xs1_098 db "B-But nobody would ever notice that...", 0
    ch1xs1_099 db "Of course they would.", 0
    ch1xs1_100 db "Nobody's gonna tell you about it because they don't want to embarrass you.", 0
    ch1xs1_101 db "Fortunately, I really don't care about that.", 0
    ch1xs1_102 db "Hey, you meanie...", 0
    ch1xs1_103 db "And you don't even keep your blazer buttoned up.", 0
    ch1xs1_104 db "Seriously, Sayori...", 0
    ch1xs1_105 db "Why do you think you don't have a boyfriend yet?", 0
    ch1xs1_106 db "Eh??", 0
    ch1xs1_107 db "That's {i}super{/i} mean!", 0
    ch1xs1_108 db "Sorry, but you'll thank me later...", 0
    ch1xs1_109 db "I start to button her blazer from the bottom.", 0
    ch1xs1_110 db "Once you see how much better it looks, you'll change your mind.", 0
    ch1xs1_111 db "Ehehe~", 0
    ch1xs1_112 db "This is so funny.", 0
    ch1xs1_113 db "What is?", 0
    ch1xs1_114 db "Well...", 0
    ch1xs1_115 db "I was just thinking how weird it is to have a friend who does these kinds of things.", 0
    ch1xs1_116 db "Eh?", 0
    ch1xs1_117 db "D-Don't say that!", 0
    ch1xs1_118 db "You'll make {i}me{/i} feel weird about it, stupid...", 0
    ch1xs1_119 db "It's okay, though.", 0
    ch1xs1_120 db "I'm happy we're like this.", 0
    ch1xs1_121 db "Aren't you?", 0
    ch1xs1_122 db "Ah--", 0
    ch1xs1_123 db "I-I guess...", 0
    ch1xs1_124 db "Hey, be careful...", 0
    ch1xs1_125 db "The button might come off!", 0
    ch1xs1_126 db "Why is this one so hard to close...?", 0
    ch1xs1_127 db "I struggle to fully close the button near her chest.", 0
    ch1xs1_128 db "Does this thing even fit you properly?", 0
    ch1xs1_129 db "Ehehe~", 0
    ch1xs1_130 db "It did when I bought it.", 0
    ch1xs1_131 db "Sigh...", 0
    ch1xs1_132 db "If you ever buttoned it, you would have noticed sooner that it doesn't fit you anymore.", 0
    ch1xs1_133 db "What are you smiling about?", 0
    ch1xs1_134 db "It means my boobs got bigger again!", 0
    ch1xs1_135 db "D-Don't say that out loud!!", 0
    ch1xs1_136 db "Ehehe~", 0
    ch1xs1_137 db "Anyway...", 0
    ch1xs1_138 db "You look much better now, so...", 0
    ch1xs1_139 db "Ah...", 0
    ch1xs1_140 db "...Why does it feel strange to see Sayori's blazer buttoned up like that?", 0
    ch1xs1_141 db "But it's so stuffy...", 0
    ch1xs1_142 db "Uuu...", 0
    ch1xs1_143 db "It's not worth it at all!", 0
    ch1xs1_144 db "Sayori hastily unbuttons her blazer once more.", 0
    ch1xs1_145 db "Phew!", 0
    ch1xs1_146 db "That's so much better~", 0
    ch1xs1_147 db "Sayori puts her arms out and twirls around.", 0
    ch1xs1_148 db "So if I keep it unbuttoned then I won't get a boyfriend, right?", 0
    ch1xs1_149 db "What kind of logic is that?", 0
    ch1xs1_150 db "And why are you saying that like it's a good thing?", 0
    ch1xs1_151 db "Because...", 0
    ch1xs1_152 db "...If I had a boyfriend, then he wouldn't even let you do things like this!", 0
    ch1xs1_153 db "And you take care of me better than anyone else would, anyway...", 0
    ch1xs1_154 db "So that's why I'm keeping it unbuttoned!", 0
    ch1xs1_155 db "Stop saying all these embarrassing things!", 0
    ch1xs1_156 db "Eh?", 0
    ch1xs1_157 db "I didn't say anything embarrassing...", 0
    ch1xs1_158 db "Jeez...", 0
    ch1xs1_159 db "Well anyway, just focus on trying to wake up a little earlier...", 0
    ch1xs1_160 db "Only if you focus on going to bed earlier!", 0
    ch1xs1_161 db "Fine, fine...", 0
    ch1xs1_162 db "It's a deal.", 0
    ch1xs1_163 db "Ehehe~", 0
    ch1xs1_164 db "I guess we really are better at taking care of each other than we are at taking care of ourselves.", 0
    ch1xs1_165 db "Yeah, I guess so, huh...", 0
    ch1xs1_166 db "So maybe you should come wake me up in the morning!", 0
    ch1xs1_167 db "You're doing it again, Sayori...", 0
    ch1xs1_168 db "Aw, but I was joking that time!", 0
    ch1xs1_169 db "Man, it's impossible to tell with you sometimes.", 0
    ch1xs1_170 db "Okay, everyone!", 0
    ch1xs1_171 db "Eh?", 0
    ch1xs1_172 db "Monika suddenly calls out.", 0
    ch1xs1_173 db "Why don't we share the poems we wrote now?", 0
    ch1xs1_174 db "Yay~!", 0
    ch1xs1_175 db "[player], I can't wait to read yours!", 0
    ch1xs1_176 db "Yeah, same...", 0
    ch1xs1_177 db "I fail to sound enthusiastic, but Sayori still trots away to retrieve her poem.", 0

    ch1ex_sayori_1_script:
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, 0, ch1xs1_000, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_001, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_002, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_003, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_004, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_005, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_006, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_007, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 72, 10       ; show sayori 1g zorder 2 at t21
        dq ENTRY_SAY, name_sayori, ch1xs1_008, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika 2r zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_009, -1, -1
        dq ENTRY_SAY, name_monika, ch1xs1_010, 30, -1
        dq ENTRY_SAY, name_monika, ch1xs1_011, -1, -1
        dq ENTRY_SAY, name_monika, ch1xs1_012, 28, -1
        dq ENTRY_SAY, name_monika, ch1xs1_013, -1, -1
        dq ENTRY_SAY, name_monika, ch1xs1_014, 21, -1
        dq ENTRY_SAY, name_monika, ch1xs1_015, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_016, 136, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_017, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_018, 28, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_019, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_020, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_021, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_022,  2, -1
        dq ENTRY_SAY, 0, ch1xs1_023, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_024, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_025, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_026, 21, -1
        dq ENTRY_SAY, name_monika, ch1xs1_027, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_028, 150, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_029, 30, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29, 35       ; show sayori 4r zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_030, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 15, 36       ; show monika 1k zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_031, -1, -1
        dq ENTRY_SAY, name_monika, ch1xs1_032, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_033, 23, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_034, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_035, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_036, 46, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_037, 32, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_038, 121, -1
        dq ENTRY_SAY, name_monika, ch1xs1_039, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch1xs1_040, 72, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch1xs1_041, 16, -1
        dq ENTRY_SCENE, 4, 1, -1, -1       ; scene bg black with close_eyes
        dq ENTRY_SAY, 0, ch1xs1_042, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_043, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_044, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_045, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_046, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_047, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_048, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81,  0       ; show sayori 1b at face
        dq ENTRY_SCENE, 2, 1, -1, -1       ; scene bg club_day with open_eyes
        dq ENTRY_SAY, name_mc, ch1xs1_049, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_050, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_051, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  0       ; show sayori zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch1xs1_052, 32, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_053, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_054, 137, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_055, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_056, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_057, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_058,  8, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_059, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_060, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_061, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_062, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_063, 72, -1
        dq ENTRY_SAY, name_mc, ch1xs1_064, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_065, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_066, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_067, 32, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_068, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_069, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_070, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_071, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_072, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_073, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_074, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_075, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_076, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_077, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_078, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_079, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_080, 25, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_081, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_082, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_083, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_084, 81, -1
        dq ENTRY_SAY, 0, ch1xs1_085, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_086, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_087, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_088, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h11
        dq ENTRY_SAY, name_sayori, ch1xs1_089, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_090, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_091, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_092, 82, -1
        dq ENTRY_SAY, name_mc, ch1xs1_093, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_094, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_095, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_096, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_097, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  1       ; show sayori at s11
        dq ENTRY_SAY, name_sayori, ch1xs1_098, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_099, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_100, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_101, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_102,  1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_103, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_104, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_105, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  8,  0       ; show sayori 1h zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch1xs1_106, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_107, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_108, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_109, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_110, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_111, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_112, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_113, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_114, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_115, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_116, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_117, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_118, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_119, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_120, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_121, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_122, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_123, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_124, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_125, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_126, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_127, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_128, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_129, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_130, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_131, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_132, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_133, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_134, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_135, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_136, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_137, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_138, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_139, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_140, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_141, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_142, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_143, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_144, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  3, -1       ; show sayori 1q zorder 2 at i11
        dq ENTRY_SAY, name_sayori, ch1xs1_145, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_146, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_147, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_148,  2, -1
        dq ENTRY_SAY, name_mc, ch1xs1_149, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_150, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_151, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_152,  5, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_153, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_154, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_155, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_156, 81, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_157, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_158, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_159, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_160, 137, -1
        dq ENTRY_SAY, name_mc, ch1xs1_161, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_162, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_163, 32, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_164, 23, -1
        dq ENTRY_SAY, name_mc, ch1xs1_165, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_166, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_167, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_168,  8, -1
        dq ENTRY_SAY, name_mc, ch1xs1_169, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 48, -1       ; show monika 3b behind sayori at l31
        dq ENTRY_SAY, name_monika, ch1xs1_170, -1, -1
        dq ENTRY_SAY, name_mc, ch1xs1_171, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_172, -1, -1
        dq ENTRY_SAY, name_monika, ch1xs1_173, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29,  2       ; show sayori 4r at h11
        dq ENTRY_SAY, name_sayori, ch1xs1_174, -1, -1
        dq ENTRY_SAY, name_sayori, ch1xs1_175, 23, -1
        dq ENTRY_SAY, name_mc, ch1xs1_176, -1, -1
        dq ENTRY_SAY, 0, ch1xs1_177, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori behind monika at thide
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ; ch1_main icindeki karaktere ozel sahne cagrisi.
    ; Satir: siir kazanani (sayori/natsuki/yuri); sutun: kazanma sayisi.
    ; Natsuki/Yuri sahneleri henuz aktarilmadi.
    ch1ex_table:
        dq ch1ex_sayori_1_script, ch1ex_sayori_1_script, ch1ex_sayori_1_script
        dq ch1ex_natsuki_1_script, ch1ex_natsuki_1_script, ch1ex_natsuki_1_script
        dq ch1ex_yuri_1_script, ch1ex_yuri_1_script, ch1ex_yuri_1_script









    ch1xn1_000 db "Ugh...!", 0
    ch1xn1_001 db "I hear Natsuki utter an exasperated sigh from within the closet.", 0
    ch1xn1_002 db "She seems to be annoyed by something.", 0
    ch1xn1_003 db "I approach her, in case she needs a hand.", 0
    ch1xn1_004 db "You looking for something in there?", 0
    ch1xn1_005 db "Freaking Monika...", 0
    ch1xn1_006 db "She never puts my stuff back in the right spot!", 0
    ch1xn1_007 db "What's the point in keeping your collection organized if someone else is just gonna mess it up?", 0
    ch1xn1_008 db "Natsuki slides a bunch of stacked books and boxes across the shelf.", 0
    ch1xn1_009 db "Manga...", 0
    ch1xn1_010 db "You read manga, right?", 0
    ch1xn1_011 db "Ah--", 0
    ch1xn1_012 db "...Sometimes...", 0
    ch1xn1_013 db "Manga is one of those things where you can't admit you're really into it until you figure out where the other person stands.", 0
    ch1xn1_014 db "...How did you know, anyway?", 0
    ch1xn1_015 db "I heard you bring it up at some point.", 0
    ch1xn1_016 db "Besides, it's kind of written on your face.", 0
    ch1xn1_017 db "What's that supposed to mean...?", 0
    ch1xn1_018 db "I-I see...", 0
    ch1xn1_019 db "There's a lone volume of manga amidst a stack of various books on the side of one of the shelves.", 0
    ch1xn1_020 db "Curious, I pull it out of the stack.", 0
    ch1xn1_021 db "{i}There{/i} it is!", 0
    ch1xn1_022 db "Natsuki snatches it out of my hand.", 0
    ch1xn1_023 db "She then turns to a box of manga and slips the volume right into the middle of the rest.", 0
    ch1xn1_024 db "Aah, much better!", 0
    ch1xn1_025 db "Seeing a box set with one book missing is probably the most irritating sight in the world.", 0
    ch1xn1_026 db "I know that feel...", 0
    ch1xn1_027 db "I get a closer look at the box set she's admiring.", 0
    ch1xn1_028 db "Parfait Girls...?", 0
    ch1xn1_029 db "It's a series I've never heard of in my life.", 0
    ch1xn1_030 db "That probably means it's either way out of my demographic, or it's simply terrible.", 0
    ch1xn1_031 db "If you're gonna judge, you can go do it through the glass on that door.", 0
    ch1xn1_032 db "She points to the classroom door.", 0
    ch1xn1_033 db "H-Hey, I wasn't judging anything...!", 0
    ch1xn1_034 db "I didn't even say anything.", 0
    ch1xn1_035 db "It was the tone of your voice.", 0
    ch1xn1_036 db "But I'll tell you one thing, [player].", 0
    ch1xn1_037 db "Consider this a lesson straight from the Literature Club: Don't judge a book by its cover!", 0
    ch1xn1_038 db "In fact--", 0
    ch1xn1_039 db "Natsuki pulls out the first volume of Parfait Girls from the box.", 0
    ch1xn1_040 db "I'm gonna show you exactly why!", 0
    ch1xn1_041 db "She shoves the book right into my hands.", 0
    ch1xn1_042 db "Ah...", 0
    ch1xn1_043 db "I stare at the cover.", 0
    ch1xn1_044 db "It features four girls in colorful attire striking animated feminine poses.", 0
    ch1xn1_045 db "It's...exceedingly ", 34, "moe", 34, ".", 0
    ch1xn1_046 db "Don't just stand there!", 0
    ch1xn1_047 db "Uwa--", 0
    ch1xn1_048 db "Natsuki grabs my arm and pulls me out of the closet.", 0
    ch1xn1_049 db "She then takes a seat against the wall, beneath the windowsills.", 0
    ch1xn1_050 db "She pats on the ground next to her, signaling me to sit there.", 0
    ch1xn1_051 db "Wouldn't chairs be more comfortable...?", 0
    ch1xn1_052 db "I take my seat.", 0
    ch1xn1_053 db "Chairs wouldn't work.", 0
    ch1xn1_054 db "We can't read at the same time like that.", 0
    ch1xn1_055 db "Eh? Why's that?", 0
    ch1xn1_056 db "Ah...I guess it's easier to be close together like this...", 0
    ch1xn1_057 db "--!", 0
    ch1xn1_058 db "D-Don't just say that!", 0
    ch1xn1_059 db "You'll make me feel weird about it!", 0
    ch1xn1_060 db "Natsuki crosses her arms and scootches an inch away from me.", 0
    ch1xn1_061 db "Sorry...", 0
    ch1xn1_062 db "I didn't exactly expect to be sitting this close to her, either...", 0
    ch1xn1_063 db "Not that I can say it's a particularly bad thing.", 0
    ch1xn1_064 db "I open the book.", 0
    ch1xn1_065 db "It's only a few seconds before Natsuki once again inches closer, reclaiming the additional space while she hopes I won't notice.", 0
    ch1xn1_066 db "I can feel her peering over my shoulder, much more eager to begin reading than I am.", 0
    ch1xn1_067 db "Wow, how long has it been since I read the beginning...?", 0
    ch1xn1_068 db "Hm?", 0
    ch1xn1_069 db "You don't go back and flip through the older volumes every now and then?", 0
    ch1xn1_070 db "Not really.", 0
    ch1xn1_071 db "Maybe sometimes after I've already finished the series.", 0
    ch1xn1_072 db "Hey, are you paying attention?", 0
    ch1xn1_073 db "Uh...", 0
    ch1xn1_074 db "I am, but nothing's really happened yet, so I can talk at the same time.", 0
    ch1xn1_075 db "It looks like it's about a bunch of friends in high school.", 0
    ch1xn1_076 db "Typical slice-of-life affair.", 0
    ch1xn1_077 db "I kind of grew out of these, since it's rare for the writing to be entertaining enough to make up for the lack of plot.", 0
    ch1xn1_078 db "So...", 0
    ch1xn1_079 db "What should I expect from this?", 0
    ch1xn1_080 db "Is there going to be plot?", 0
    ch1xn1_081 db "Well, obviously!", 0
    ch1xn1_082 db "You think I would enjoy something that didn't have a plot?", 0
    ch1xn1_083 db "I mean...", 0
    ch1xn1_084 db "Well, I guess I know what you're saying...", 0
    ch1xn1_085 db "A lot of the beginning is about simple things...", 0
    ch1xn1_086 db "Like there's a really funny chapter where they're obsessed with a guy at the ice cream shop...", 0
    ch1xn1_087 db "But that just helps you get to know the characters!", 0
    ch1xn1_088 db "And besides, it's still entertaining.", 0
    ch1xn1_089 db "But later on, there's all kinds of drama...", 0
    ch1xn1_090 db "Like when they get into all their backstories, and when some of the romance starts to happen...", 0
    ch1xn1_091 db "That's really what makes it so good.", 0
    ch1xn1_092 db "There are so many touching parts.", 0
    ch1xn1_093 db "Ah, is that so?", 0
    ch1xn1_094 db "It sounds like you really know what you're talking about.", 0
    ch1xn1_095 db "Maybe I underestimated you.", 0
    ch1xn1_096 db "Ehehe.", 0
    ch1xn1_097 db "...Hey, wait!", 0
    ch1xn1_098 db "What's {i}that{/i} supposed to mean?!", 0
    ch1xn1_099 db "Uwa--", 0
    ch1xn1_100 db "Natsuki gives me a little shove.", 0
    ch1xn1_101 db "I just meant that I haven't yet seen you at your full power...", 0
    ch1xn1_102 db "Hmph. Good save.", 0
    ch1xn1_103 db "Ah... This chapter seems like it's about baking.", 0
    ch1xn1_104 db "This is just a guess, but is there a lot of baking in this manga?", 0
    ch1xn1_105 db "Well--", 0
    ch1xn1_106 db "Natsuki pauses for a moment, as if she doesn't want to admit something.", 0
    ch1xn1_107 db "...Yeah.", 0
    ch1xn1_108 db "Why does that matter?", 0
    ch1xn1_109 db "It doesn't, I was just curious...", 0
    ch1xn1_110 db "Since you enjoy baking too, right?", 0
    ch1xn1_111 db "That's--", 0
    ch1xn1_112 db "Just a coincidence!", 0
    ch1xn1_113 db "I just happened to get into baking around the same time I got this manga.", 0
    ch1xn1_114 db "Like I would ever get into anything because it's in a manga.", 0
    ch1xn1_115 db "I feel bad for anyone that impressionable.", 0
    ch1xn1_116 db "Ahaha!", 0
    ch1xn1_117 db "Definitely not a coincidence...", 0
    ch1xn1_118 db "I guess that explains Natsuki's interest in baking.", 0
    ch1xn1_119 db "Still, of all the hobbies to pick up from a manga, that's definitely one of the better ones.", 0
    ch1xn1_120 db "Not to mention she's really good at it, so who am I to judge?", 0
    ch1xn1_121 db "...", 0
    ch1xn1_122 db "We read on for a few more minutes.", 0
    ch1xn1_123 db "I've finished a couple chapters at this point.", 0
    ch1xn1_124 db "...", 0
    ch1xn1_125 db "...Are you sure this isn't boring for you?", 0
    ch1xn1_126 db "It's not!", 0
    ch1xn1_127 db "Even though you're just watching me read?", 0
    ch1xn1_128 db "Well...!", 0
    ch1xn1_129 db "I'm...fine with that.", 0
    ch1xn1_130 db "If you say so...", 0
    ch1xn1_131 db "...I guess it's fun sharing something you like with someone else.", 0
    ch1xn1_132 db "I always get excited when I convince any of my friends to pick up a series I enjoy.", 0
    ch1xn1_133 db "You know what I mean?", 0
    ch1xn1_134 db "...?", 0
    ch1xn1_135 db "Hm?", 0
    ch1xn1_136 db "You don't?", 0
    ch1xn1_137 db "Um...", 0
    ch1xn1_138 db "That's not...", 0
    ch1xn1_139 db "Well, I wouldn't really know.", 0
    ch1xn1_140 db "...What do you mean?", 0
    ch1xn1_141 db "Don't you share your manga with your friends?", 0
    ch1xn1_142 db "Could you not rub it in?", 0
    ch1xn1_143 db "Jeez...", 0
    ch1xn1_144 db "Ah... Sorry...", 0
    ch1xn1_145 db "Hmph.", 0
    ch1xn1_146 db "Like I could ever get my friends to read this...", 0
    ch1xn1_147 db "They just think manga is for kids.", 0
    ch1xn1_148 db "I can't even bring it up without them being all like...", 0
    ch1xn1_149 db "'Eh? You still haven't grown out of that yet?'", 0
    ch1xn1_150 db "Makes me want to punch them in the face...", 0
    ch1xn1_151 db "Urgh, I know those kinds of people...", 0
    ch1xn1_152 db "Honestly, it takes a lot of effort to find friends who don't judge, much less friends who are also into it...", 0
    ch1xn1_153 db "I'm already kind of a loser, so I guess I gravitated toward the other losers over time.", 0
    ch1xn1_154 db "But it's probably harder for someone like you...", 0
    ch1xn1_155 db "Hm.", 0
    ch1xn1_156 db "Yeah, that's pretty accurate.", 0
    ch1xn1_157 db "{i}...Wait, which part??{/i}", 0
    ch1xn1_158 db "I mean, I feel like I can't even keep it in my own room...", 0
    ch1xn1_159 db "I don't even know what my dad would do if he found this.", 0
    ch1xn1_160 db "At least it's safe here in the clubroom.", 0
    ch1xn1_161 db "'Cept Monika was kind of a jerk about it...", 0
    ch1xn1_162 db "Ugh! I just can't win, can I?", 0
    ch1xn1_163 db "Well, it paid off in the end, didn't it?", 0
    ch1xn1_164 db "I mean, here I am, reading it.", 0
    ch1xn1_165 db "Well, it's not like that solves any of my problems.", 0
    ch1xn1_166 db "Maybe...", 0
    ch1xn1_167 db "But at least you're enjoying yourself, right?", 0
    ch1xn1_168 db "--", 0
    ch1xn1_169 db "...", 0
    ch1xn1_170 db "...So?", 0
    ch1xn1_171 db "Ahaha.", 0
    ch1xn1_172 db "Jeez, that's enough!", 0
    ch1xn1_173 db "Are you gonna keep reading, or what?", 0
    ch1xn1_174 db "Yeah, yeah...", 0
    ch1xn1_175 db "I flip the page.", 0
    ch1xn1_176 db "Suddenly, Natsuki starts laughing.", 0
    ch1xn1_177 db "Ahahaha!", 0
    ch1xn1_178 db "I totally forgot that happens!", 0
    ch1xn1_179 db "Natsuki puts her finger on one of the panels.", 0
    ch1xn1_180 db "Minori is my favorite character.", 0
    ch1xn1_181 db "You always feel a little bad for her, since she's so unlucky.", 0
    ch1xn1_182 db "But it gets especially bad when--", 0
    ch1xn1_183 db "Uu...", 0
    ch1xn1_184 db "I shouldn't be talking about that yet!", 0
    ch1xn1_185 db "Just finish this chapter!", 0
    ch1xn1_186 db "Natsuki's voice sparkles with excitement.", 0
    ch1xn1_187 db "It's a stark contrast to her usual bossy tone.", 0
    ch1xn1_188 db "But if she's not used to sharing her favorite manga with her friends, I can understand why.", 0
    ch1xn1_189 db "It's hard to express in words the feeling you get when connecting with someone like that.", 0
    ch1xn1_190 db "And being able to provide that to Natsuki, for whom it's a rare experience...", 0
    ch1xn1_191 db "The thought makes me smile a little to myself.", 0
    ch1xn1_192 db "Okay, everyone!", 0
    ch1xn1_193 db "Eh?", 0
    ch1xn1_194 db "Are you all ready with today's poems?", 0
    ch1xn1_195 db "...", 0
    ch1xn1_196 db "Oh, come on!", 0
    ch1xn1_197 db "Could your timing be any worse?", 0
    ch1xn1_198 db "Sorry~!", 0
    ch1xn1_199 db "I just need to make sure we have enough time.", 0
    ch1xn1_200 db "Though you do look pretty cozy over there. Ahaha!", 0
    ch1xn1_201 db "Eh...?", 0
    ch1xn1_202 db "A-Ah!", 0
    ch1xn1_203 db "Natsuki suddenly notices how close she's gotten to me.", 0
    ch1xn1_204 db "She hastily slides herself a good twelve inches away from me.", 0
    ch1xn1_205 db "Alright...", 0
    ch1xn1_206 db "Guess I'll stop here for now.", 0
    ch1xn1_207 db "I close the book and hand it towards Natsuki.", 0
    ch1xn1_208 db "You're just giving it back...?", 0
    ch1xn1_209 db "Don't you want to know what happens?", 0
    ch1xn1_210 db "Ah... Yeah, but...", 0
    ch1xn1_211 db "Monika just said--", 0
    ch1xn1_212 db "Don't be dumb.", 0
    ch1xn1_213 db "Just take it home with you.", 0
    ch1xn1_214 db "Eh?", 0
    ch1xn1_215 db "...Is that really alright?", 0
    ch1xn1_216 db "I say that mostly because I really didn't plan on using my spare time to read this...", 0
    ch1xn1_217 db "Well, of course.", 0
    ch1xn1_218 db "It would take forever to finish if you didn't take it home.", 0
    ch1xn1_219 db "Just finish that one before tomorrow, so we can start the next one.", 0
    ch1xn1_220 db "And if it gets bent, I'll kill you.", 0
    ch1xn1_221 db "By tomorrow...?", 0
    ch1xn1_222 db "I only got partway through the volume so far.", 0
    ch1xn1_223 db "I might fall behind on some shows if I try to get through this...", 0
    ch1xn1_224 db "But I suppose that's a necessary sacrifice in exchange for seeing Natsuki's enthusiastic face.", 0
    ch1xn1_225 db "Or am I more scared of what will happen if I {i}don't{/i} finish it...?", 0
    ch1xn1_226 db "Alright, then!", 0
    ch1xn1_227 db "I stand up.", 0
    ch1xn1_228 db "I return to where I put my stuff and carefully slip the book into my bag.", 0

    ch1ex_natsuki_1_script:
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, name_natsuki, ch1xn1_000, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_001, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_002, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_003, -1, -1
        dq ENTRY_MUSIC, 4, 0, -1, -1       ; play music t6
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 158,  0       ; show natsuki 4r zorder 2 at t11
        dq ENTRY_SCENE, 5, 3, -1, -1       ; scene bg closet with wipeleft_scene
        dq ENTRY_SAY, name_mc, ch1xn1_004, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_005, 159, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_006, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_007, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_008, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_010, 14, -1
        dq ENTRY_SAY, name_mc, ch1xn1_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_012, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_013, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_015, 66, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_016, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_018, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_019, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_021, 182, -1
        dq ENTRY_SAY, 0, ch1xn1_022, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_024, 55, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_025, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_026, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_027, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_028, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_029, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_030, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_031, 193, -1
        dq ENTRY_SAY, 0, ch1xn1_032, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_033, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_034, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_035, 57, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_037, 191, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_038, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_039, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_040, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_041, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_042, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_043, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_044, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_045, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_046, 189, -1
        dq ENTRY_SAY, name_mc, ch1xn1_047, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch1xn1_048, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_049, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_050, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 153,  0       ; show natsuki 2a zorder 2 at t11
        dq ENTRY_SAY, name_mc, ch1xn1_051, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_052, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_053, 66, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_054, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_055, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_056, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_057, 186, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_058, 194, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_059, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_060, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_061, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 193, -1       ; show natsuki 5g
        dq ENTRY_SAY, 0, ch1xn1_062, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_063, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_064, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_065, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_066, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_067, 77, -1
        dq ENTRY_SAY, name_mc, ch1xn1_068, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_069, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_070, 66, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_071, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_072, 14, -1
        dq ENTRY_SAY, name_mc, ch1xn1_073, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_074, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_075, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_076, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_077, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_078, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_079, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_080, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_081, 98, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_082, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_083, 13, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_084, 14, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_085, 66, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_086, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_087, 14, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_088, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_089, 31, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_090, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_091, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_092, 153, -1
        dq ENTRY_SAY, name_mc, ch1xn1_093, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_094, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_095, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_096, 188, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_097, 93, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_098, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_099, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_100, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_101, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_102, 20, -1
        dq ENTRY_SAY, name_mc, ch1xn1_103, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_104, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_105, 192, -1
        dq ENTRY_SAY, 0, ch1xn1_106, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_107, 132, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_108, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_109, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_110, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_111, 58, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_112, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_113, 152, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_114, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_115, 99, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_116, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_117, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_118, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_119, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_120, -1, -1
        dq ENTRY_CG_SHOW, 0, 0, 1, -1       ; scene n_cg1_bg
        dq ENTRY_CG_SHOW, 1, 0, 0, -1       ; show n_cg1_base
        dq ENTRY_SAY, 0, ch1xn1_121, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_122, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_123, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_124, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_125, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_126, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_127, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_128, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_129, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_130, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_131, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_132, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_133, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_134, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_135, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_136, -1, -1
        dq ENTRY_CG_SHOW, 3, 0, 500, -1       ; show n_cg1_exp2 at cgfade
        dq ENTRY_SAY, name_natsuki, ch1xn1_137, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_138, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_139, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_140, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_141, -1, -1
        dq ENTRY_CG_HIDE, 3, 0, 0, -1       ; hide n_cg1_exp2
        dq ENTRY_CG_SHOW, 4, 0, 500, -1       ; show n_cg1_exp3 at cgfade
        dq ENTRY_SAY, name_natsuki, ch1xn1_142, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_143, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_144, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_145, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_146, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_147, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_148, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_149, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_150, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_151, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_152, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_153, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_154, -1, -1
        dq ENTRY_CG_HIDE, 4, 0, 0, -1       ; hide n_cg1_exp3
        dq ENTRY_SAY, name_natsuki, ch1xn1_155, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_156, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_157, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_158, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_159, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_160, -1, -1
        dq ENTRY_CG_SHOW, 4, 0, 500, -1       ; show n_cg1_exp3 at cgfade
        dq ENTRY_SAY, name_natsuki, ch1xn1_161, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_162, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_163, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_164, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_165, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_166, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_167, -1, -1
        dq ENTRY_CG_HIDE, 4, 0, 0, -1       ; hide n_cg1_exp3
        dq ENTRY_CG_SHOW, 3, 0, 500, -1       ; show n_cg1_exp2 at cgfade
        dq ENTRY_SAY, name_natsuki, ch1xn1_168, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_169, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_170, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_171, -1, -1
        dq ENTRY_CG_HIDE, 3, 0, 0, -1       ; hide n_cg1_exp2
        dq ENTRY_CG_SHOW, 4, 0, 500, -1       ; show n_cg1_exp3 at cgfade
        dq ENTRY_SAY, name_natsuki, ch1xn1_172, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_173, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_174, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_175, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_176, -1, -1
        dq ENTRY_CG_HIDE, 4, 0, 0, -1       ; hide n_cg1_exp3
        dq ENTRY_CG_SHOW, 2, 0, 500, -1       ; show n_cg1_exp1 at cgfade
        dq ENTRY_SAY, name_natsuki, ch1xn1_177, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_178, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_179, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_180, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_181, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_182, -1, -1
        dq ENTRY_CG_HIDE, 2, 0, 0, -1       ; hide n_cg1_exp1
        dq ENTRY_SAY, name_natsuki, ch1xn1_183, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_184, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_185, -1, -1
        dq ENTRY_SCENE, 2, 1, -1, -1       ; scene bg club_day with dissolve_cg
        dq ENTRY_SAY, 0, ch1xn1_186, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_187, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_188, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_189, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_190, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_191, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 117, 35       ; show monika 4b zorder 3 at f21
        dq ENTRY_SAY, name_monika, ch1xn1_192, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_193, -1, -1
        dq ENTRY_SAY, name_monika, ch1xn1_194, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_195, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 10       ; show monika zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 98, 36       ; show natsuki 4w zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1xn1_196, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_197, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 35       ; show monika zorder 3 at f21
        dq ENTRY_SAY, name_monika, ch1xn1_198, 42, -1
        dq ENTRY_SAY, name_monika, ch1xn1_199, -1, -1
        dq ENTRY_SAY, name_monika, ch1xn1_200, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 10       ; show monika zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1xn1_201, 88, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_202, 183, -1
        dq ENTRY_SAY, 0, ch1xn1_203, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_204, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  5       ; show monika zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 184,  0       ; show natsuki 1s zorder 2 at t11
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SAY, name_mc, ch1xn1_205, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_206, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_207, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_208, 185, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_209, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_210, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_211, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_212, 187, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_213, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_214, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_215, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_216, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_217, 190, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_218, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_219, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1xn1_220, 73, -1
        dq ENTRY_SAY, name_mc, ch1xn1_221, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch1xn1_222, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_223, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_224, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_225, -1, -1
        dq ENTRY_SAY, name_mc, ch1xn1_226, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_227, -1, -1
        dq ENTRY_SAY, 0, ch1xn1_228, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch1xy1_000 db "I'm really curious to talk to Yuri a little bit more...", 0
    ch1xy1_001 db "But at the same time, I would feel bad for distracting her from reading.", 0
    ch1xy1_002 db "I catch a glimpse of the cover of her book.", 0
    ch1xy1_003 db "It looks like the same book that she lent to me...", 0
    ch1xy1_004 db "More than that, she seems to be on the first few pages.", 0
    ch1xy1_005 db "Ah...", 0
    ch1xy1_006 db "Crap--", 0
    ch1xy1_007 db "I think she noticed me looking at her...", 0
    ch1xy1_008 db "She sneaks another glance at me, and our eyes meet for a split second.", 0
    ch1xy1_009 db "...", 0
    ch1xy1_010 db "But that only makes her hide her face deeper in her book.", 0
    ch1xy1_011 db "Sorry...", 0
    ch1xy1_012 db "I was just spacing out...", 0
    ch1xy1_013 db "I mutter this, sensing I made her uncomfortable.", 0
    ch1xy1_014 db "Oh...", 0
    ch1xy1_015 db "It's fine...", 0
    ch1xy1_016 db "If I was focused, then I probably wouldn't have noticed in the first place.", 0
    ch1xy1_017 db "But I'm just re-reading a bit of this, so...", 0
    ch1xy1_018 db "That's the book that you gave me, right?", 0
    ch1xy1_019 db "Mhm.", 0
    ch1xy1_020 db "I wanted to re-read some of it.", 0
    ch1xy1_021 db "Not for any particular reason...!", 0
    ch1xy1_022 db "Just curious, how come you have two copies of the same book?", 0
    ch1xy1_023 db "Ah...", 0
    ch1xy1_024 db "Well, when I stopped at the bookstore yesterday--", 0
    ch1xy1_025 db "Ah, that's not what I meant...", 0
    ch1xy1_026 db "I mean--", 0
    ch1xy1_027 db "I...just happened to buy two of them.", 0
    ch1xy1_028 db "Ah, I see.", 0
    ch1xy1_029 db "There's something fairly obvious here that Yuri isn't telling me, but I decide to let it go.", 0
    ch1xy1_030 db "I'll definitely start reading it soon!", 0
    ch1xy1_031 db "I'm glad to hear...", 0
    ch1xy1_032 db "Once it starts to pick up, you might have a hard time putting it down.", 0
    ch1xy1_033 db "It's a very engaging and relatable story.", 0
    ch1xy1_034 db "Is that so...?", 0
    ch1xy1_035 db "What's it about, anyway?", 0
    ch1xy1_036 db "Well...", 0
    ch1xy1_037 db "Mmm...", 0
    ch1xy1_038 db "Yuri closes the book and scans her eyes over the back.", 0
    ch1xy1_039 db "The book is titled ", 34, "Portrait of Markov", 34, ".", 0
    ch1xy1_040 db "There's an ominous-looking eye symbol on the front cover.", 0
    ch1xy1_041 db "Alright...", 0
    ch1xy1_042 db "I just wanted to make sure I don't accidentally give anything away.", 0
    ch1xy1_043 db "Basically, it's about this girl in high school who moves in with her long-lost younger sister...", 0
    ch1xy1_044 db "But as soon as she does so, her life gets really strange.", 0
    ch1xy1_045 db "She gets targeted by these people who escaped from a human experiment prison...", 0
    ch1xy1_046 db "And while her life is in danger, she needs to desperately choose who to trust.", 0
    ch1xy1_047 db "No matter what she does, she ends up destroying most of her relationships and her life starts to fall apart...", 0
    ch1xy1_048 db "That's kind of--!", 0
    ch1xy1_049 db "That's kind of dark, isn't it?", 0
    ch1xy1_050 db "Yuri made it sound like it was going to be a nice story, so that dark turn came from nowhere.", 0
    ch1xy1_051 db "Ahaha.", 0
    ch1xy1_052 db "Yuri gently giggles, all of a sudden.", 0
    ch1xy1_053 db "Are you not a fan of that sort of thing, [player]?", 0
    ch1xy1_054 db "No, it's not that...", 0
    ch1xy1_055 db "I mean, I can definitely enjoy those kinds of stories, so don't worry.", 0
    ch1xy1_056 db "I hope so...", 0
    ch1xy1_057 db "Yeah... I totally forgot that Yuri is into those things.", 0
    ch1xy1_058 db "She's so shy and reclusive on the outside, but her mind seems to be completely different.", 0
    ch1xy1_059 db "It's just that those kinds of stories...", 0
    ch1xy1_060 db "They challenge you to look at life from a strange new perspective.", 0
    ch1xy1_061 db "When horrible things happen not just because someone wants to be evil...", 0
    ch1xy1_062 db "But because they have their own goals, or their own philosophy that they believe in.", 0
    ch1xy1_063 db "Then suddenly, when you thought you related to the protagonist...", 0
    ch1xy1_064 db "They're made out to be the naive one for letting their one-sided morals interfere with the villain's plans.", 0
    ch1xy1_065 db "I'm...I'm rambling, aren't I...?", 0
    ch1xy1_066 db "Not again...", 0
    ch1xy1_067 db "I'm sorry...", 0
    ch1xy1_068 db "Hey, don't apologize...!", 0
    ch1xy1_069 db "I haven't lost interest or anything.", 0
    ch1xy1_070 db "Well...", 0
    ch1xy1_071 db "I guess it's alright, then...", 0
    ch1xy1_072 db "But I feel like I should let you know that I have this problem...", 0
    ch1xy1_073 db "When I let things like books and writing fill my thoughts...", 0
    ch1xy1_074 db "I kind of forget to pay attention to other people...", 0
    ch1xy1_075 db "So I'm sorry if I end up saying something strange!", 0
    ch1xy1_076 db "And please stop me if I start talking too much!", 0
    ch1xy1_077 db "That's--", 0
    ch1xy1_078 db "I really don't think you need to worry...", 0
    ch1xy1_079 db "That just means you're passionate about reading.", 0
    ch1xy1_080 db "The least I can do is listen.", 0
    ch1xy1_081 db "It's a literature club, after all...", 0
    ch1xy1_082 db "Ah--", 0
    ch1xy1_083 db "That's...", 0
    ch1xy1_084 db "Well, that's true...", 0
    ch1xy1_085 db "In fact...", 0
    ch1xy1_086 db "I might as well get started reading it, right?", 0
    ch1xy1_087 db "Y-You don't have to!", 0
    ch1xy1_088 db "Ahaha, what are you saying?", 0
    ch1xy1_089 db "Just a moment ago, you said you were looking forward to it.", 0
    ch1xy1_090 db "...", 0
    ch1xy1_091 db "Let me just get the book...", 0
    ch1xy1_092 db "I quickly retrieve the book that I had put into my bag.", 0
    ch1xy1_093 db "Alright...it's fine if I sit here, right?", 0
    ch1xy1_094 db "I slip into the seat next to Yuri's.", 0
    ch1xy1_095 db "Ah...!", 0
    ch1xy1_096 db "Yeah...", 0
    ch1xy1_097 db "Are you sure?", 0
    ch1xy1_098 db "You seem a little apprehensive...", 0
    ch1xy1_099 db "That's...", 0
    ch1xy1_100 db "I'm sorry...", 0
    ch1xy1_101 db "It's not that I don't want you to!", 0
    ch1xy1_102 db "It's just something I'm not very used to...", 0
    ch1xy1_103 db "That is, reading in company with someone.", 0
    ch1xy1_104 db "I see...", 0
    ch1xy1_105 db "Well, just tell me if I end up distracting you or anything.", 0
    ch1xy1_106 db "A-Alright...", 0
    ch1xy1_107 db "I open the book and start the prologue.", 0
    ch1xy1_108 db "I soon understand what Yuri means about reading in company.", 0
    ch1xy1_109 db "It's as if I can feel her presence over my shoulder as I read.", 0
    ch1xy1_110 db "It's not a particularly bad thing.", 0
    ch1xy1_111 db "Maybe a little distracting, but the feeling is somewhat comforting.", 0
    ch1xy1_112 db "Yuri is in the corner of my eye.", 0
    ch1xy1_113 db "I realize that she's not actually looking at her own book.", 0
    ch1xy1_114 db "I glance over.", 0
    ch1xy1_115 db "It looks like she's reading from my book instead--", 0
    ch1xy1_116 db "S-Sorry!", 0
    ch1xy1_117 db "I was just--!", 0
    ch1xy1_118 db "Yuri, you really apologize a lot, don't you?", 0
    ch1xy1_119 db "I...I do?", 0
    ch1xy1_120 db "I don't really mean to...", 0
    ch1xy1_121 db "Sorry...", 0
    ch1xy1_122 db "I mean--!", 0
    ch1xy1_123 db "Ahaha.", 0
    ch1xy1_124 db "Here, this should work, right?", 0
    ch1xy1_125 db "I slide my desk until it's up against Yuri's, then hold my book more between the two of them.", 0
    ch1xy1_126 db "Ah...", 0
    ch1xy1_127 db "I suppose so...", 0
    ch1xy1_128 db "Yuri timidly closes her own copy.", 0
    ch1xy1_129 db "Once we each lean in a little bit, our shoulders are almost touching.", 0
    ch1xy1_130 db "It feels like my left arm is in the way, so instead I use my right hand to hold the book open.", 0
    ch1xy1_131 db "Ah, I guess that makes it kind of difficult to turn the page...", 0
    ch1xy1_132 db "Here...", 0
    ch1xy1_133 db "Yuri takes her left arm and holds the left side of the book between her thumb and forefinger.", 0
    ch1xy1_134 db "Ah...", 0
    ch1xy1_135 db "I do the same with my right arm, on the right side of the book.", 0
    ch1xy1_136 db "That way, I turn a page, and Yuri slides it under her thumb after it flips to her side.", 0
    ch1xy1_137 db "But in holding it like this...", 0
    ch1xy1_138 db "We're huddled even closer together than before.", 0
    ch1xy1_139 db "It's actually kind of distracting me...!", 0
    ch1xy1_140 db "It's as if I can feel the warmth of Yuri's face, and she's in the corner of my vision...", 0
    ch1xy1_141 db "...Are you ready?", 0
    ch1xy1_142 db "Eh?", 0
    ch1xy1_143 db "To turn the page...", 0
    ch1xy1_144 db "Ah...sorry!", 0
    ch1xy1_145 db "I think I got a bit distracted for a second...", 0
    ch1xy1_146 db "I glance over at Yuri's face again, and our eyes meet.", 0
    ch1xy1_147 db "I don't know how I'll be able to keep up with her...", 0
    ch1xy1_148 db "Ah...", 0
    ch1xy1_149 db "That's okay.", 0
    ch1xy1_150 db "You're not as used to reading, right?", 0
    ch1xy1_151 db "I don't mind being patient if it takes you a bit longer...", 0
    ch1xy1_152 db "It's probably the least I can do...", 0
    ch1xy1_153 db "Since you've been so patient with me...", 0
    ch1xy1_154 db "Y-Yeah...", 0
    ch1xy1_155 db "Thanks.", 0
    ch1xy1_156 db "We continue reading.", 0
    ch1xy1_157 db "Yuri no longer asks me if I'm ready to turn the page.", 0
    ch1xy1_158 db "Instead, I just assume that she finishes the page before me, so I turn it by my own volition.", 0
    ch1xy1_159 db "We continue the first chapter in silence.", 0
    ch1xy1_160 db "Even so, turning each page almost feels like an intimate exchange...", 0
    ch1xy1_161 db "My thumb gently letting go of the page, letting it flutter over to her side as she catches it under her own thumb.", 0
    ch1xy1_162 db "Hey, Yuri...", 0
    ch1xy1_163 db "This might be a silly thought, but...", 0
    ch1xy1_164 db "The main character kind of reminds me of you a little bit.", 0
    ch1xy1_165 db "You...think so?", 0
    ch1xy1_166 db "How does she?", 0
    ch1xy1_167 db "Well, I guess she's more blunt in a lot of ways...", 0
    ch1xy1_168 db "But she also second-guesses all of the things that she says and does.", 0
    ch1xy1_169 db "Like she's afraid she'll do something wrong.", 0
    ch1xy1_170 db "It's not like I can see into your head or anything...", 0
    ch1xy1_171 db "But they're kind of reminiscent of some of your mannerisms.", 0
    ch1xy1_172 db "I-I see...", 0
    ch1xy1_173 db "Yuri remains silent for a moment.", 0
    ch1xy1_174 db "But [player]...", 0
    ch1xy1_175 db "That's probably...", 0
    ch1xy1_176 db "...a terrible thing to have in common with her!", 0
    ch1xy1_177 db "Uuuh, that's so embarrassing that you think that...", 0
    ch1xy1_178 db "W-Wait!", 0
    ch1xy1_179 db "I didn't mean it in a bad way or anything!", 0
    ch1xy1_180 db "Sorry, I really didn't know you were self-conscious about that sort of thing...", 0
    ch1xy1_181 db "...", 0
    ch1xy1_182 db "I guess I more meant that it's kind of cute...", 0
    ch1xy1_183 db "A-Ah--", 0
    ch1xy1_184 db "What are you saying all of a sudden...?", 0
    ch1xy1_185 db "I...!", 0
    ch1xy1_186 db "Okay, everyone!", 0
    ch1xy1_187 db "...!", 0
    ch1xy1_188 db "I think it's about time we share today's poems with each other.", 0
    ch1xy1_189 db "We might not have enough time if we wait too long.", 0
    ch1xy1_190 db "Ah...", 0
    ch1xy1_191 db "Yuri exhales, spared from finishing her thought.", 0
    ch1xy1_192 db "Is that alright, Yuri?", 0
    ch1xy1_193 db "You look kind of down...", 0
    ch1xy1_194 db "I'm sorry if you haven't been looking forward to this...", 0
    ch1xy1_195 db "Ah, it's not...", 0
    ch1xy1_196 db "...It's fine.", 0
    ch1xy1_197 db "Yuri releases her hand from the book, causing it to close on top of my thumb.", 0
    ch1xy1_198 db "Alright...", 0
    ch1xy1_199 db "I guess I'll do some more reading tonight.", 0
    ch1xy1_200 db "Or would you prefer I only read it with you?", 0
    ch1xy1_201 db "Um...!", 0
    ch1xy1_202 db "I...guess I don't have too much of a preference either way...", 0
    ch1xy1_203 db "Hmm...", 0
    ch1xy1_204 db "In that case, I'll read a little more tonight.", 0
    ch1xy1_205 db "It'll be more fun to read with you after it picks up a bit, you know?", 0
    ch1xy1_206 db "That's good reasoning.", 0
    ch1xy1_207 db "In that case, feel free to finish the first two chapters in your own time.", 0
    ch1xy1_208 db "Alright!", 0
    ch1xy1_209 db "I stand up.", 0
    ch1xy1_210 db "I make a mental note of where I left off in the book, then slip it back into my bag.", 0

    ch1ex_yuri_1_script:
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, 0, ch1xy1_000, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_001, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_002, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_003, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_004, -1, -1
        dq ENTRY_MUSIC, 4, 0, -1, -1       ; play music t6
        dq ENTRY_SHOW, CHAR_YURI, 0, 149,  0       ; show yuri 4a zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch1xy1_005, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_006, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_007, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_009, 38, -1
        dq ENTRY_SAY, 0, ch1xy1_010, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_012, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_013, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_014, 103, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_016, 11, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_017, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_019, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_021, 165, -1
        dq ENTRY_SAY, name_mc, ch1xy1_022, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_024, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_025, 63, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_027, 196, -1
        dq ENTRY_SAY, name_mc, ch1xy1_028, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_029, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_030, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_031, 39, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_032, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_033, 197, -1
        dq ENTRY_SAY, name_mc, ch1xy1_034, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_035, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_036, 54, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_037, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_038, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_039, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_040, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_041, 11, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_042, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_043, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_045, 79, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_046, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_047, 103, -1
        dq ENTRY_SAY, name_mc, ch1xy1_048, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_049, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_050, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_051, 195, -1
        dq ENTRY_SAY, 0, ch1xy1_052, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_053, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_054, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_055, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_056, 39, -1
        dq ENTRY_SAY, 0, ch1xy1_057, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_058, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_059, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_060, 11, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_061, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_062, 79, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_063, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_064, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_065, 67, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_066, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_067, 38, -1
        dq ENTRY_SAY, name_mc, ch1xy1_068, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_069, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_070, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_071, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_072, 149, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_073, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_074, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_075, 167, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_076, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_077, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_078, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_079, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_080, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_081, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_082, 149, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_083, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_084, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_085, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_086, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_087, 37, -1
        dq ENTRY_SAY, name_mc, ch1xy1_088, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_089, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_090, 63, -1
        dq ENTRY_SAY, name_mc, ch1xy1_091, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_092, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_093, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_094, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_095, 37, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_096, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_097, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_098, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_099, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_100, 38, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_101, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_102, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_103, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_104, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_105, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_106, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch1xy1_107, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_108, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_109, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_110, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_111, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_112, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_113, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_114, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_115, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 37,  0       ; show yuri 3n zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch1xy1_116, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_117, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_118, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_119, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_120, 149, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_121, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_122, 91, -1
        dq ENTRY_SAY, name_mc, ch1xy1_123, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_124, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_125, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_126, 70, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_127, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_128, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_129, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_130, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_131, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_132, -1, -1
        dq ENTRY_CG_SHOW, 5, 0, 1, -1       ; scene y_cg1_base
        dq ENTRY_SAY, 0, ch1xy1_133, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_134, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_135, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_136, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_137, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_138, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_139, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_140, -1, -1
        dq ENTRY_CG_SHOW, 6, 0, 500, -1       ; show y_cg1_exp1 at cgfade
        dq ENTRY_SAY, name_yuri, ch1xy1_141, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_142, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_143, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_144, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_145, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_146, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_147, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_148, -1, -1
        dq ENTRY_CG_SHOW, 7, 0, 500, -1       ; show y_cg1_exp2 at cgfade
        dq ENTRY_SAY, name_yuri, ch1xy1_149, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_150, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_151, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_152, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_153, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_154, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_155, -1, -1
        dq ENTRY_CG_HIDE, 6, 0, 0, -1       ; hide y_cg1_exp1
        dq ENTRY_CG_HIDE, 7, 0, 0, -1       ; hide y_cg1_exp2
        dq ENTRY_SAY, 0, ch1xy1_156, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_157, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_158, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_159, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_160, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_161, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_162, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_163, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_164, -1, -1
        dq ENTRY_CG_SHOW, 6, 0, 500, -1       ; show y_cg1_exp1 at cgfade
        dq ENTRY_SAY, name_yuri, ch1xy1_165, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_166, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_167, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_168, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_169, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_170, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_171, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_172, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 145, -1       ; show yuri 2t zorder 2 at i11
        dq ENTRY_SCENE, 2, 1, -1, -1       ; scene bg club_day with dissolve_cg
        dq ENTRY_SAY, 0, ch1xy1_173, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_174, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_175, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_176, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_177, 38, -1
        dq ENTRY_SAY, name_mc, ch1xy1_178, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_179, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_180, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_181, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_182, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_183, 147, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_184, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_185, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 36, -1       ; show monika 4 at l31
        dq ENTRY_SAY, name_monika, ch1xy1_186, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 37,  2       ; show yuri 3n at h11
        dq ENTRY_SAY, name_yuri, ch1xy1_187, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch1xy1_188, -1, -1
        dq ENTRY_SAY, name_monika, ch1xy1_189, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, -1       ; show yuri zorder 3 at f11
        dq ENTRY_SAY, name_yuri, ch1xy1_190, 116, -1
        dq ENTRY_SAY, 0, ch1xy1_191, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri zorder 2 at t11
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch1xy1_192, 16, -1
        dq ENTRY_SAY, name_monika, ch1xy1_193, -1, -1
        dq ENTRY_SAY, name_monika, ch1xy1_194, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, -1       ; show yuri zorder 3 at f11
        dq ENTRY_SAY, name_yuri, ch1xy1_195, 67, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_196, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri zorder 2 at t11
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch1xy1_197, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_198, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_199, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_200, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_201, 61, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_202, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_203, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_204, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_205, -1, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_206, 53, -1
        dq ENTRY_SAY, name_yuri, ch1xy1_207, -1, -1
        dq ENTRY_SAY, name_mc, ch1xy1_208, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch1xy1_209, -1, -1
        dq ENTRY_SAY, 0, ch1xy1_210, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1




    ch2sb_000 db "...", 0
    ch2sb_001 db "Ehehe, I love reading your poems~", 0
    ch2sb_002 db "It's like I never know what I'm going to get!", 0
    ch2sb_003 db "So basically you're saying it sucks.", 0
    ch2sb_004 db "No! Not at all!", 0
    ch2sb_005 db "...Maybe!", 0
    ch2sb_006 db "Just a little?", 0
    ch2sb_007 db "Yuri must have spoiled me a little bit with her poems...", 0
    ch2sb_008 db "Ehehe...", 0
    ch2sb_009 db "It's fine, it's fine.", 0
    ch2sb_010 db "After all, I still have no idea what kinds of writing you even like.", 0
    ch2sb_011 db "Yeah!", 0
    ch2sb_012 db "Me neither!", 0
    ch2sb_013 db "Ugh...", 0
    ch2sb_014 db "Why don't you at least try giving it some thought?", 0
    ch2sb_015 db "Aww, you want to write something for me?", 0
    ch2sb_016 db "That's so sweet~", 0
    ch2sb_017 db "Yeah, right.", 0
    ch2sb_018 db "But you're always thinking about other people.", 0
    ch2sb_019 db "You need to think about yourself once in a while.", 0
    ch2sb_020 db "If you don't, you might end up getting hurt at some point.", 0
    ch2sb_021 db "Ehh?", 0
    ch2sb_022 db "Well...", 0
    ch2sb_023 db "I don't really know what you mean, but I'll try to keep it in mind!", 0
    ch2sb_024 db "Well, whatever...", 0
    ch2sb_025 db "Anyway, let's see...", 0
    ch2sb_026 db "Hmm...", 0
    ch2sb_027 db "I guess I like...happy poems~", 0
    ch2sb_028 db "Wait, sometimes I like sad poems too...", 0
    ch2sb_029 db "Sometimes a little bit of both...", 0
    ch2sb_030 db "There's a word for that, right...?", 0
    ch2sb_031 db "What's the word I'm looking for...", 0
    ch2sb_032 db "...Bittersweet!", 0
    ch2sb_033 db "Yeah!", 0
    ch2sb_034 db "I like things that are happy and things that are sad.", 0
    ch2sb_035 db "Happy and sad?", 0
    ch2sb_036 db "I can't see you liking something sad, Sayori...", 0
    ch2sb_037 db "Well...", 0
    ch2sb_038 db "I like happy the most!", 0
    ch2sb_039 db "But sometimes when you have a little raincloud in your head...", 0
    ch2sb_040 db "A sad poem can help give the raincloud a little hug...", 0
    ch2sb_041 db "...And make a nice happy rainbow!", 0
    ch2sb_042 db "...Sayori, that's unexpectedly poetic.", 0
    ch2sb_043 db "Eh? It is?", 0
    ch2sb_044 db "Maybe I'm getting better at expressing my feelings after all!", 0
    ch2sb_045 db "Thanks, [player]!", 0
    ch2sb_046 db "I should go write that down, then~", 0
    ch2sb_047 db "You can read my poem now, okay?", 0

    ch2pr_s_bad_script:
        dq ENTRY_SAY, name_sayori, ch2sb_000, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_001,  3, -1
        dq ENTRY_SAY, name_sayori, ch2sb_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_004, 199, -1
        dq ENTRY_SAY, name_sayori, ch2sb_005, 151, -1
        dq ENTRY_SAY, name_sayori, ch2sb_006, 25, -1
        dq ENTRY_SAY, name_sayori, ch2sb_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_008, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_009, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_010, -1, -1
ch2pr_s_shared_script:
        dq ENTRY_SAY, name_sayori, ch2sb_011,  3, -1
        dq ENTRY_SAY, name_sayori, ch2sb_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_014, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_015, 198, -1
        dq ENTRY_SAY, name_sayori, ch2sb_016, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_017, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_018, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_019, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_020, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_021, 150, -1
        dq ENTRY_SAY, name_sayori, ch2sb_022, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_023, 179, -1
        dq ENTRY_SAY, name_mc, ch2sb_024, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_025, 81, -1
        dq ENTRY_SAY, name_sayori, ch2sb_026, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_027, 32, -1
        dq ENTRY_SAY, name_sayori, ch2sb_028, 180, -1
        dq ENTRY_SAY, name_sayori, ch2sb_029, 136, -1
        dq ENTRY_SAY, name_sayori, ch2sb_030, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_031, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_032, 29, -1
        dq ENTRY_SAY, name_sayori, ch2sb_033, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_034, 18, -1
        dq ENTRY_SAY, name_mc, ch2sb_035, -1, -1
        dq ENTRY_SAY, name_mc, ch2sb_036, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_037, 175, -1
        dq ENTRY_SAY, name_sayori, ch2sb_038, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_039, 119, -1
        dq ENTRY_SAY, name_sayori, ch2sb_040, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_041, 32, -1
        dq ENTRY_SAY, name_mc, ch2sb_042, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_043, 200, -1
        dq ENTRY_SAY, name_sayori, ch2sb_044, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_045, 17, -1
        dq ENTRY_SAY, name_sayori, ch2sb_046, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sb_047, 85, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2sm_000 db "...", 0
    ch2sm_001 db "Ooh!", 0
    ch2sm_002 db "I like this one, [player]!", 0
    ch2sm_003 db "It has some nice feelings in it~", 0
    ch2sm_004 db "Ah, I'm glad.", 0
    ch2sm_005 db "So it's at least better than yesterday's.", 0
    ch2sm_006 db "Uh-huh!", 0
    ch2sm_007 db "Maybe I'm getting better at this, then.", 0
    ch2sm_008 db "Well, I'm not very good at figuring out if poems are good or bad...", 0
    ch2sm_009 db "But that's why I just go by my heart~", 0
    ch2sm_010 db "If it makes me feel things, then it must be a good poem!", 0
    ch2sm_011 db "I'm not sure that's exactly how it works...", 0
    ch2sm_012 db "...Then again, I guess conveying feelings is a pretty important part of this whole thing.", 0
    ch2sm_013 db "Yeah, maybe...", 0
    ch2sm_014 db "Honestly, I don't even know what kind of writing you like in the first place.", 0
    ch2sm_015 db "...", 0
    ch2sm_016 db "Ooh!", 0
    ch2sm_017 db "I like this one, [player]!", 0
    ch2sm_018 db "It has some nice feelings in it~", 0
    ch2sm_019 db "Ah, I'm glad.", 0
    ch2sm_020 db "Does that mean it's better than yesterday's?", 0
    ch2sm_021 db "Mmm, lemme think...", 0
    ch2sm_022 db "I dunno!", 0
    ch2sm_023 db "I guess I like them both!", 0
    ch2sm_024 db "Ehehe~", 0
    ch2sm_025 db "That's not very helpful, you know...", 0
    ch2sm_026 db "...", 0
    ch2sm_027 db "Ooh!", 0
    ch2sm_028 db "I like this one, [player]!", 0
    ch2sm_029 db "It has some nice feelings in it~", 0
    ch2sm_030 db "Ah, I'm glad.", 0
    ch2sm_031 db "Still, though...", 0
    ch2sm_032 db "Your tone makes it sound like you liked yesterday's poem better.", 0
    ch2sm_033 db "Ehehe, I guess you caught me...", 0
    ch2sm_034 db "Sometimes you know me a little too well for my own good!", 0
    ch2sm_035 db "Well, don't just try to be nice about it.", 0
    ch2sm_036 db "If I'm doing a bad job then I'd rather just hear it.", 0
    ch2sm_037 db "No, no!", 0
    ch2sm_038 db "I still liked this one! I promise!", 0
    ch2sm_039 db "You know I wouldn't lie to you, [player]...!", 0
    ch2sm_040 db "Never ever!", 0
    ch2sm_041 db "Yeah, I guess so...", 0
    ch2sm_042 db "What made yesterday's poem so great compared to this one, then?", 0
    ch2sm_043 db "Umm.....", 0

    ch2pr_s_med_script:
        dq ENTRY_IF, ch2pr_s_med_script_ch1x_else_001, 16, 4, 0
        dq ENTRY_SAY, name_sayori, ch2sm_000, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_001, 23, -1
        dq ENTRY_SAY, name_sayori, ch2sm_002, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_003, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_004, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_006,  3, -1
        dq ENTRY_SAY, name_mc, ch2sm_007, -1, -1
ch2pr_s_med_shared_script:
        dq ENTRY_SAY, name_sayori, ch2sm_008,  2, -1
        dq ENTRY_SAY, name_sayori, ch2sm_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_010, -1, -1
        dq ENTRY_SAY, 0, ch2sm_011, -1, -1
        dq ENTRY_SAY, 0, ch2sm_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_014, -1, -1
        dq ENTRY_JUMP, ch2pr_s_shared_script, 0, 0, -1       ; jump ch2_s_shared
        dq ENTRY_JUMP, ch2pr_s_med_script_ch1x_end_002, 0, 0, -1
ch2pr_s_med_script_ch1x_else_001:
        dq ENTRY_IF, ch2pr_s_med_script_ch1x_else_003, 16, 3, 0
        dq ENTRY_SAY, name_sayori, ch2sm_015, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_016, 23, -1
        dq ENTRY_SAY, name_sayori, ch2sm_017, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_018, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_019, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_020, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_021, 78, -1
        dq ENTRY_SAY, name_sayori, ch2sm_022,  3, -1
        dq ENTRY_SAY, name_sayori, ch2sm_023, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_024, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_025, -1, -1
        dq ENTRY_JUMP, ch2pr_s_med_shared_script, 0, 0, -1       ; jump ch2_s_med_shared
        dq ENTRY_JUMP, ch2pr_s_med_script_ch1x_end_002, 0, 0, -1
ch2pr_s_med_script_ch1x_else_003:
        dq ENTRY_SAY, name_sayori, ch2sm_026, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_027, 23, -1
        dq ENTRY_SAY, name_sayori, ch2sm_028, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_029, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_030, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_031, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_032, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_033, 102, -1
        dq ENTRY_SAY, name_sayori, ch2sm_034, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_035, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_036, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_037, 175, -1
        dq ENTRY_SAY, name_sayori, ch2sm_038, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_039,  8, -1
        dq ENTRY_SAY, name_sayori, ch2sm_040, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_041, -1, -1
        dq ENTRY_SAY, name_mc, ch2sm_042, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sm_043, 81, -1
        dq ENTRY_JUMP, ch2pr_s_med_shared_script, 0, 0, -1       ; jump ch2_s_med_shared
ch2pr_s_med_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2sg_000 db "...", 0
    ch2sg_001 db "...Oh my goodness!", 0
    ch2sg_002 db "This is sooooo good, [player]!", 0
    ch2sg_003 db "Eh?", 0
    ch2sg_004 db "I love it~!", 0
    ch2sg_005 db "Especially after yesterday's poem!", 0
    ch2sg_006 db "Ugh...", 0
    ch2sg_007 db "You're too honest sometimes, Sayori.", 0
    ch2sg_008 db "No, but really!!", 0
    ch2sg_009 db "I wanna put this on my wall~", 0
    ch2sg_010 db "Can I?", 0
    ch2sg_011 db "Sayori...", 0
    ch2sg_012 db "You must be seriously overreacting.", 0
    ch2sg_013 db "I'm not a good writer at all.", 0
    ch2sg_014 db "I honestly have no idea what I'm doing.", 0
    ch2sg_015 db "Well...", 0
    ch2sg_016 db "Maybe that's why!", 0
    ch2sg_017 db "Because I have no idea what I like, either!", 0
    ch2sg_018 db "Ahahaha!", 0
    ch2sg_019 db "Jeez...", 0
    ch2sg_020 db "I'm sure Yuri's opinion has to be a little more constructive than this.", 0
    ch2sg_021 db "Maybe even Natsuki's.", 0
    ch2sg_022 db "Are you sure you don't like it just because I wrote it?", 0
    ch2sg_023 db "Eh?", 0
    ch2sg_024 db "Well, I'm sure that's part of it.", 0
    ch2sg_025 db "I think I understand you better than a lot of other people, you know?", 0
    ch2sg_026 db "So when I read your poem...", 0
    ch2sg_027 db "It's not just a poem...", 0
    ch2sg_028 db "It's a [player] poem!", 0
    ch2sg_029 db "And that makes it feel extra special!", 0
    ch2sg_030 db "Like I can feel your feelings in it~", 0
    ch2sg_031 db "Sayori hugs the sheet against her chest.", 0
    ch2sg_032 db "You're so weird, Sayori...", 0
    ch2sg_033 db "Ehehe...", 0
    ch2sg_034 db "...", 0
    ch2sg_035 db "[player]...", 0
    ch2sg_036 db "I really love your poems.", 0
    ch2sg_037 db "I can't believe you've been hiding these from me!", 0
    ch2sg_038 db "Eh? I'm not hiding anything!", 0
    ch2sg_039 db "But...", 0
    ch2sg_040 db "Your poems are sooo good...", 0
    ch2sg_041 db "Yesterday's, and this one too!", 0
    ch2sg_042 db "You can't tell me you haven't done this before!", 0
    ch2sg_043 db "I mean...", 0
    ch2sg_044 db "You're really the only one who feels that way, so...", 0
    ch2sg_045 db "Eh?!", 0
    ch2sg_046 db "No way!!", 0
    ch2sg_047 db "Not even Natsuki...?", 0
    ch2sg_048 db "Well, I guess Natsuki is the least likely to admit how much she likes something...", 0
    ch2sg_049 db "But I don't think it's that.", 0
    ch2sg_050 db "What do you mean?", 0
    ch2sg_051 db "Well...", 0
    ch2sg_052 db "I guess I'll be honest about it.", 0
    ch2sg_053 db "It's a lot easier to write poems when I'm thinking about you.", 0
    ch2sg_054 db "E-Eh?!", 0
    ch2sg_055 db "Wawawa--!", 0
    ch2sg_056 db "Stop thinking weird things, idiot!", 0
    ch2sg_057 db "I just mean that you're a really...expressive person, I guess.", 0
    ch2sg_058 db "How am I supposed to write poems about my own stupid life?", 0
    ch2sg_059 db "But you somehow make everything in your life an adventure.", 0
    ch2sg_060 db "Even the little things.", 0
    ch2sg_061 db "Like cooking!!", 0
    ch2sg_062 db "Let's not talk about that!", 0
    ch2sg_063 db "Ehehe...", 0
    ch2sg_064 db "So, yeah...", 0
    ch2sg_065 db "I guess what I'm saying is that I can feel more feelings through you than I can through myself.", 0
    ch2sg_066 db "We have that kind of weird connection.", 0
    ch2sg_067 db "It's your fault for getting in my business all the time.", 0
    ch2sg_068 db "Ehh...?", 0
    ch2sg_069 db "I don't know if I understand...", 0
    ch2sg_070 db "Sigh...", 0
    ch2sg_071 db "You never understand when I try to explain things to you, do you, Sayori?", 0
    ch2sg_072 db "I pat Sayori's head.", 0
    ch2sg_073 db "Ahaha! Heyyy!", 0
    ch2sg_074 db "I'm not a kid, you know!", 0
    ch2sg_075 db "Are you sure about that?", 0
    ch2sg_076 db "Mmmm, maybe~", 0
    ch2sg_077 db "Sayori starts fiddling with her pencil between her hands.", 0
    ch2sg_078 db "Hey, [player]...", 0
    ch2sg_079 db "Will you give me your poem?", 0
    ch2sg_080 db "I kinda want to keep it.", 0
    ch2sg_081 db "Huh? Why?", 0
    ch2sg_082 db "Because...", 0
    ch2sg_083 db "Well...", 0
    ch2sg_084 db "It's the first time you've written something for me...", 0
    ch2sg_085 db "Ehehe...", 0
    ch2sg_086 db "!!", 0
    ch2sg_087 db "Sayori, you completely misunderstood!", 0
    ch2sg_088 db "I didn't write this for you!", 0
    ch2sg_089 db "Ehehehehe...", 0
    ch2sg_090 db "Sigh...", 0
    ch2sg_091 db "Are you even listening anymore?", 0
    ch2sg_092 db "Well, whatever.", 0
    ch2sg_093 db "I'll give it to you when we go home.", 0
    ch2sg_094 db "Really?!", 0
    ch2sg_095 db "{i}Snap!{/i}", 0
    ch2sg_096 db "A-Ah!!", 0
    ch2sg_097 db "I broke my pencil...", 0
    ch2sg_098 db "Sayori hastily bends down to pick up the piece she dropped.", 0
    ch2sg_099 db "But being inattentive of her surroundings, she bumps right into me.", 0
    ch2sg_100 db "S-S-Sorry--!!", 0
    ch2sg_101 db "It's fine, it's fine.", 0
    ch2sg_102 db "I'll get it for you.", 0
    ch2sg_103 db "I bend down and pick up the broken pencil.", 0
    ch2sg_104 db "Sayori clutches the desk beside her to support herself, knees shaking.", 0
    ch2sg_105 db "I-I'm a little clumsy today...", 0
    ch2sg_106 db "Ahahaha...", 0
    ch2sg_107 db "Let's sit down, Sayori...", 0
    ch2sg_108 db "Y-Yeah...", 0
    ch2sg_109 db "I grab Sayori's arm and help her sit at the desk.", 0
    ch2sg_110 db "Anyway, I still haven't read your poem...", 0
    ch2sg_111 db "Oh!", 0
    ch2sg_112 db "Sorry, I forgot about that~", 0
    ch2sg_113 db "But it's not as good as yours!!", 0
    ch2sg_114 db "Jeez, don't worry.", 0
    ch2sg_115 db "I'm sure I'll like it.", 0

    ch2pr_s_good_script:
        dq ENTRY_IF, ch2pr_s_good_script_ch1x_else_001, 16, 4, 1
        dq ENTRY_SAY, name_sayori, ch2sg_000, 150, -1
        dq ENTRY_SAY, name_sayori, ch2sg_001, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_002, 29, -1
        dq ENTRY_SAY, name_mc, ch2sg_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_004, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_006, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_008, 23, -1
        dq ENTRY_SAY, name_sayori, ch2sg_009, 18, -1
        dq ENTRY_SAY, name_sayori, ch2sg_010, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_014, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_015, 177, -1
        dq ENTRY_SAY, name_sayori, ch2sg_016, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_017, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_018, 29, -1
        dq ENTRY_SAY, name_mc, ch2sg_019, -1, -1
        dq ENTRY_SAY, 0, ch2sg_020, -1, -1
        dq ENTRY_SAY, 0, ch2sg_021, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_022, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_023, 78, -1
        dq ENTRY_SAY, name_sayori, ch2sg_024, 81, -1
        dq ENTRY_SAY, name_sayori, ch2sg_025, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_026, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_027, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_028, 32, -1
        dq ENTRY_SAY, name_sayori, ch2sg_029, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_030, -1, -1
        dq ENTRY_SAY, 0, ch2sg_031, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_032, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_033, 151, -1
        dq ENTRY_JUMP, ch2pr_s_med_shared_script, 0, 0, -1       ; jump ch2_s_med_shared
        dq ENTRY_JUMP, ch2pr_s_good_script_ch1x_end_002, 0, 0, -1
ch2pr_s_good_script_ch1x_else_001:
        dq ENTRY_SAY, name_sayori, ch2sg_034, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_035, 119, -1
        dq ENTRY_SAY, name_sayori, ch2sg_036, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_037, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_038, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_039, 81, -1
        dq ENTRY_SAY, name_sayori, ch2sg_040, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_041, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_042, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_043, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_044, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_045,  5, -1
        dq ENTRY_SAY, name_sayori, ch2sg_046, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_047, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_048, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_049, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_050, 81, -1
        dq ENTRY_SAY, name_mc, ch2sg_051, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_052, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_053, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_054, 27, -1
        dq ENTRY_SAY, name_sayori, ch2sg_055, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_056, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_057, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_058, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_059, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_060, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_061, 201, -1
        dq ENTRY_SAY, name_mc, ch2sg_062, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_063, 25, -1
        dq ENTRY_SAY, name_mc, ch2sg_064, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_065, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_066, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_067, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_068, 176, -1
        dq ENTRY_SAY, name_sayori, ch2sg_069, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_070, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_071, -1, -1
        dq ENTRY_SAY, 0, ch2sg_072, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_073, 202, -1
        dq ENTRY_SAY, name_sayori, ch2sg_074, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_075, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_076, 151, -1
        dq ENTRY_SAY, 0, ch2sg_077, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_078, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_079, 198, -1
        dq ENTRY_SAY, name_sayori, ch2sg_080, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_081, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_082, 82, -1
        dq ENTRY_SAY, name_sayori, ch2sg_083, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_084, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_085, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_086, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_087, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_088, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_089, 83, -1
        dq ENTRY_SAY, name_mc, ch2sg_090, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_091, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_092, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_093, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h11
        dq ENTRY_SAY, name_sayori, ch2sg_094, 27, -1
        dq ENTRY_SAY, 0, ch2sg_095, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_096,  0, -1
        dq ENTRY_SAY, name_sayori, ch2sg_097, -1, -1
        dq ENTRY_SAY, 0, ch2sg_098, -1, -1
        dq ENTRY_SAY, 0, ch2sg_099, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_100, 151, -1
        dq ENTRY_SAY, name_mc, ch2sg_101, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_102, -1, -1
        dq ENTRY_SAY, 0, ch2sg_103, -1, -1
        dq ENTRY_SAY, 0, ch2sg_104, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_105, 83, -1
        dq ENTRY_SAY, name_sayori, ch2sg_106, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_107, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_108, 181, -1
        dq ENTRY_SAY, 0, ch2sg_109, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_110, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_111, 78, -1
        dq ENTRY_SAY, name_sayori, ch2sg_112, -1, -1
        dq ENTRY_SAY, name_sayori, ch2sg_113,  8, -1
        dq ENTRY_SAY, name_mc, ch2sg_114, -1, -1
        dq ENTRY_SAY, name_mc, ch2sg_115, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch2pr_s_good_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2se_000 db "Holy crap...", 0
    ch2se_001 db "Sayori, did you really write this?", 0
    ch2se_002 db "Of course I did!", 0
    ch2se_003 db "Didn't I tell you yesterday I was gonna write the best poem ever?", 0
    ch2se_004 db "Yeah, but...", 0
    ch2se_005 db "I mean, I didn't expect something like this, coming from you.", 0
    ch2se_006 db "Monika taught me a whole lot!", 0
    ch2se_007 db "And I've been really in touch with my feelings recently...", 0
    ch2se_008 db "I see that...", 0
    ch2se_009 db "It's almost kind of creepy.", 0
    ch2se_010 db "Creepy...?", 0
    ch2se_011 db "Well, not exactly...", 0
    ch2se_012 db "Maybe because I'm so used to you being cheerful...", 0
    ch2se_013 db "...Well, never mind.", 0
    ch2se_014 db "I'm thinking too hard about it.", 0
    ch2se_015 db "The point is, it came out good, so you should be proud of it.", 0
    ch2se_016 db "Aw, thanks~", 0
    ch2se_017 db "I feel like...", 0
    ch2se_018 db "I feel like I was meant to express myself this way.", 0
    ch2se_019 db "It even helps me understand my own feelings a little bit better...", 0
    ch2se_020 db "Writing is like magic!", 0
    ch2se_021 db "You've gotten pretty passionate about this, huh?", 0
    ch2se_022 db "I hope you keep it up.", 0
    ch2se_023 db "Yeah!", 0
    ch2se_024 db "Writing's the best!", 0
    ch2se_025 db "I'm gonna keep writing until I die!", 0
    ch2se_026 db "Ahaha...don't get ahead of yourself.", 0
    ch2se_027 db "Sayori's always had a habit of getting obsessed with something, before dropping it no more than a week later.", 0
    ch2se_028 db "I wonder if this is one of those times?", 0
    ch2se_029 db "But seeing the passion in her eyes makes it hard for me to be pessimistic.", 0

    ch2pr_s_end_script:
        dq ENTRY_SHOWPOEM, 4, -1, -1, -1       ; poem_s2
        dq ENTRY_SAY, name_mc, ch2se_000, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_001, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_002, 141, -1
        dq ENTRY_SAY, name_sayori, ch2se_003, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_004, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_006, 23, -1
        dq ENTRY_SAY, name_sayori, ch2se_007, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_008, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_010, 81, -1
        dq ENTRY_SAY, name_mc, ch2se_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_014, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_015, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_016, 82, -1
        dq ENTRY_SAY, name_sayori, ch2se_017, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_018, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_019, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_020,  2, -1
        dq ENTRY_SAY, name_mc, ch2se_021, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_022, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_023, 29, -1
        dq ENTRY_SAY, name_sayori, ch2se_024, -1, -1
        dq ENTRY_SAY, name_sayori, ch2se_025, -1, -1
        dq ENTRY_SAY, name_mc, ch2se_026, -1, -1
        dq ENTRY_SAY, 0, ch2se_027, -1, -1
        dq ENTRY_SAY, 0, ch2se_028, -1, -1
        dq ENTRY_SAY, 0, ch2se_029, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2nb_000 db "...Hm.", 0
    ch2nb_001 db "Well, I can admit that it's better than the last one.", 0
    ch2nb_002 db "It's nice to see that you're putting in some effort.", 0
    ch2nb_003 db "That's good...", 0
    ch2nb_004 db "But I still don't like this at all.", 0
    ch2nb_005 db "It's trying too hard to be serious.", 0
    ch2nb_006 db "Eh? What do you mean by that?", 0
    ch2nb_007 db "Poems don't need to be all deep-sounding to express something.", 0
    ch2nb_008 db "It's going to just sound like you're forcing it unless you really don't suck at it.", 0
    ch2nb_009 db "Honestly... Don't bother trying to write poems like this until you're on Yuri's level--", 0
    ch2nb_010 db "Natsuki stops short all of a sudden.", 0
    ch2nb_011 db "D-Don't...tell me...", 0
    ch2nb_012 db "Eh?", 0
    ch2nb_013 db "You're not...you're not just trying to impress Yuri, are you?!", 0
    ch2nb_014 db "W-What are you talking about?? And keep your voice down...!", 0
    ch2nb_015 db "You know Yuri would love this kind of...this angsty.......!!", 0
    ch2nb_016 db "Just because she's a talented writer doesn't mean...I-I mean...", 0
    ch2nb_017 db "Uu....!!", 0
    ch2nb_018 db "Looks like I'm in trouble.", 0
    ch2nb_019 db "I somehow struck a nerve, though what I did is beyond me.", 0
    ch2nb_020 db "I am so done with you.", 0
    ch2nb_021 db "Natsuki shoves the poem I handed her back over to me.", 0
    ch2nb_022 db "Take your stupid poem. If you wrote it for someone else, just don't show it to me!", 0
    ch2nb_023 db "Ouch...", 0
    ch2nb_024 db "This is what I get for letting a younger girl step into my business.", 0
    ch2nb_025 db "Unless I was a mind reader, I was destined to be in a world of pain from the start.", 0
    ch2nb_026 db "At least Natsuki wasn't really the girl I was trying to impress in the first place...", 0
    ch2nb_027 db "...Hm.", 0
    ch2nb_028 db "I liked your last one better.", 0
    ch2nb_029 db "Eh? Really?", 0
    ch2nb_030 db "Well yeah. I can tell you were a little more daring with this one.", 0
    ch2nb_031 db "But you're really not good enough for that yet. It fell flat.", 0
    ch2nb_032 db "That may be true, but I just wanted to try something different.", 0
    ch2nb_033 db "I'm still figuring this all out.", 0
    ch2nb_034 db "I mean, I always like poems that aren't trying too hard.", 0
    ch2nb_035 db "I hate when people try to sound fancy or add more meaning just by using annoying and complicated language.", 0
    ch2nb_036 db "Just make it simple, cute, and to the point!", 0
    ch2nb_037 db "Yuri's head over heels for all this cryptic nonsense, but I see right through that BS. Hah!", 0
    ch2nb_038 db "Making your reader look so hard for all this deep meaning is just an excuse to have no meaning at all.", 0
    ch2nb_039 db "I guess that's one way to look at it.", 0
    ch2nb_040 db "Well, everyone has their own opinion.", 0
    ch2nb_041 db "But my opinion is the best opinion. I'm sure you've figured that out already.", 0
    ch2nb_042 db "Er...", 0
    ch2nb_043 db "Anyway, here's my poem. Maybe you'll learn something.", 0

    ch2pr_n_bad_script:
        dq ENTRY_IF, ch2pr_n_bad_script_ch1x_else_001, 20, 4, 0
        dq ENTRY_SAY, name_natsuki, ch2nb_000, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_001, 66, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_004, 14, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_006, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_007, 13, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_009, 98, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 88, -1       ; show natsuki 4o
        dq ENTRY_SAY, 0, ch2nb_010, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_011, 58, -1
        dq ENTRY_SAY, name_mc, ch2nb_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_015, 131, -1
        dq ENTRY_SAY, name_mc, ch2nb_016, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_017, 58, -1
        dq ENTRY_SAY, 0, ch2nb_018, -1, -1
        dq ENTRY_SAY, 0, ch2nb_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_020, 33, -1
        dq ENTRY_SAY, 0, ch2nb_021, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_022, 160, -1
        dq ENTRY_SAY, name_mc, ch2nb_023, -1, -1
        dq ENTRY_SAY, 0, ch2nb_024, -1, -1
        dq ENTRY_SAY, 0, ch2nb_025, -1, -1
        dq ENTRY_SAY, 0, ch2nb_026, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch2pr_n_bad_script_ch1x_end_002, 0, 0, -1
ch2pr_n_bad_script_ch1x_else_001:
        dq ENTRY_SAY, name_natsuki, ch2nb_027, 77, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_028, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_029, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_030, 14, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_031, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_032, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_033, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_034, 66, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_035, 132, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_036, 189, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_037, 99, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_038, 203, -1
        dq ENTRY_SAY, name_mc, ch2nb_039, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_040, 31, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_041, -1, -1
        dq ENTRY_SAY, name_mc, ch2nb_042, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nb_043, 153, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch2pr_n_bad_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2nm_000 db "...Hm.", 0
    ch2nm_001 db "Well, I can admit that it's better than the last one.", 0
    ch2nm_002 db "It's nice to see that you're putting in some effort.", 0
    ch2nm_003 db "That's good...", 0
    ch2nm_004 db "Come to think of it, this kind of reminds me of Sayori's poem from yesterday...", 0
    ch2nm_005 db "Eh? You think so?", 0
    ch2nm_006 db "Yeah. Well I guess if you've been friends with her for so long, you might be on the same wavelength.", 0
    ch2nm_007 db "But you never really struck me as her type.", 0
    ch2nm_008 db "Sayori has a 'type' all of a sudden...?", 0
    ch2nm_009 db "Well, I don't know! But honestly, how can someone so...er, fluffy...spend so much time with someone like you?", 0
    ch2nm_010 db "It's like she's dragging around a dead weight.", 0
    ch2nm_011 db "Uug... That was a little unnecessary...", 0
    ch2nm_012 db "But think of it this way. If it weren't for me, she would probably just fly away like letting go of a balloon.", 0
    ch2nm_013 db "You could say we each take care of each other in our own way.", 0
    ch2nm_014 db "Whatever it is, I don't get it...", 0
    ch2nm_015 db "...Oh, yeah, I guess I'm supposed to show you my poem.", 0
    ch2nm_016 db "Here.", 0
    ch2nm_017 db "...Hm.", 0
    ch2nm_018 db "Well, it's not really any worse than your last one.", 0
    ch2nm_019 db "But I can't really say it's any better, either.", 0
    ch2nm_020 db "Phew...", 0
    ch2nm_021 db "Huh? 'Phew' what?", 0
    ch2nm_022 db "Ah... Well anything that isn't a trainwreck, I'll take as a win.", 0
    ch2nm_023 db "And I get the feeling you're probably the most critical.", 0
    ch2nm_024 db "H-Hey! What makes you--", 0
    ch2nm_025 db "{i}(Wait, maybe that was a compliment...?){/i}", 0
    ch2nm_026 db "A-Ahah! Glad to see someone recognizes my experience!", 0
    ch2nm_027 db "Well then, keep practicing and maybe you'll be as good as me someday!", 0
    ch2nm_028 db "That's...uh...", 0
    ch2nm_029 db "Something tells me Natsuki completely missed the point.", 0
    ch2nm_030 db "...Hm.", 0
    ch2nm_031 db "Well, it's not terrible.", 0
    ch2nm_032 db "But it's pretty disappointing after your last one.", 0
    ch2nm_033 db "Then again, if this one was as good as your last one, I would be completely pissed.", 0
    ch2nm_034 db "Well, I guess I wanted to try something a little different this time.", 0
    ch2nm_035 db "Fair enough. You're still new to this, so I wouldn't expect you to find your style right away.", 0

    ch2pr_n_med_script:
        dq ENTRY_IF, ch2pr_n_med_script_ch1x_else_001, 20, 4, 0
        dq ENTRY_SAY, name_natsuki, ch2nm_000, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_001, 66, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_003, -1, -1
ch2pr_n_med_shared_script:
        dq ENTRY_SAY, name_natsuki, ch2nm_004, 14, -1
        dq ENTRY_SAY, name_mc, ch2nm_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_006, 204, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_007, 66, -1
        dq ENTRY_SAY, name_mc, ch2nm_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_009, 156, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_010, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_013, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_014, 132, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_015, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_016, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch2pr_n_med_script_ch1x_end_002, 0, 0, -1
ch2pr_n_med_script_ch1x_else_001:
        dq ENTRY_IF, ch2pr_n_med_script_ch1x_else_003, 20, 3, 0
        dq ENTRY_SAY, name_natsuki, ch2nm_017, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_018, 66, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_019, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_021, 14, -1
        dq ENTRY_SAY, name_mc, ch2nm_022, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_024, 183, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_025, 96, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_026, 99, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_027, -1, -1
        dq ENTRY_SAY, name_mc, ch2nm_028, -1, -1
        dq ENTRY_SAY, 0, ch2nm_029, -1, -1
        dq ENTRY_JUMP, ch2pr_n_med_shared_script, 0, 0, -1       ; jump ch2_n_med_shared
        dq ENTRY_JUMP, ch2pr_n_med_script_ch1x_end_002, 0, 0, -1
ch2pr_n_med_script_ch1x_else_003:
        dq ENTRY_SAY, name_natsuki, ch2nm_030, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_031, 14, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_032, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_033, 173, -1
        dq ENTRY_SAY, name_mc, ch2nm_034, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nm_035, 14, -1
        dq ENTRY_JUMP, ch2pr_n_med_shared_script, 0, 0, -1       ; jump ch2_n_med_shared
ch2pr_n_med_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2ng_000 db "...", 0
    ch2ng_001 db "Natsuki reads my poem.", 0
    ch2ng_002 db "She keeps glancing at me, then back at the poem.", 0
    ch2ng_003 db "By now, she must have read it more than once.", 0
    ch2ng_004 db "...Aren't you supposed to be bad at this?", 0
    ch2ng_005 db "...Is that a compliment?", 0
    ch2ng_006 db "N-No! I mean... You know...", 0
    ch2ng_007 db "Natsuki struggles to find the words she wants.", 0
    ch2ng_008 db "I just...expected a lot less after what you showed me yesterday.", 0
    ch2ng_009 db "That's all.", 0
    ch2ng_010 db "Well, I guess I just got lucky with this one.", 0
    ch2ng_011 db "Y-Yeah!! Exactly!", 0
    ch2ng_012 db "You just got lucky, you know?", 0
    ch2ng_013 db "Don't get used to it.", 0
    ch2ng_014 db "You won't always manage to write poems this cute. I mean--!", 0
    ch2ng_015 db "I mean well-written! No, I mean--", 0
    ch2ng_016 db "Ah, so that's how it is. My poem is cute?", 0
    ch2ng_017 db "No! Why are you smiling?! It's not like I like cute things!", 0
    ch2ng_018 db "Natsuki shoves my poem back towards me.", 0
    ch2ng_019 db "H-Huh! Reading it again, I decided that it's not so great after all.", 0
    ch2ng_020 db "It's too cute and doki-doki.", 0
    ch2ng_021 db "It would only impress...you know, girls...who like those kinds of things.", 0
    ch2ng_022 db "Ahaha!", 0
    ch2ng_023 db "For some reason, Natsuki is incredibly easy to see through.", 0
    ch2ng_024 db "Well, anyway...!", 0
    ch2ng_025 db "You're gonna read mine now, right?", 0
    ch2ng_026 db "Judging by your tastes, you'll probably like it a lot.", 0
    ch2ng_027 db "You'll probably learn something, too. Don't forget who the {i}real{/i} pro is.", 0
    ch2ng_028 db "...", 0
    ch2ng_029 db "Natsuki reads my poem.", 0
    ch2ng_030 db "She keeps glancing at me, then back at the poem.", 0
    ch2ng_031 db "By now, she must have read it more than once.", 0
    ch2ng_032 db "Rrgh...", 0
    ch2ng_033 db "...?", 0
    ch2ng_034 db "Is it that bad?", 0
    ch2ng_035 db "No! No, it's not!", 0
    ch2ng_036 db "It's good. It's really good, okay?!", 0
    ch2ng_037 db "There, I said it!", 0
    ch2ng_038 db "Ugh, this wasn't supposed to happen at all...!", 0
    ch2ng_039 db "Why can't you just be bad at this?", 0
    ch2ng_040 db "My poems are supposed to impress {i}you{/i}, not the other way around!", 0
    ch2ng_041 db "You're trying to impress me?", 0
    ch2ng_042 db "Obviously! You think I'd let you enjoy Yuri's writing more than mine?", 0
    ch2ng_043 db "Give me a break.", 0
    ch2ng_044 db "Well...", 0
    ch2ng_045 db "In that case, what's the problem with me trying to impress you?", 0
    ch2ng_046 db "I'll tell you! You--", 0
    ch2ng_047 db "--", 0
    ch2ng_048 db "Natsuki's face freezes, like she just realized something.", 0
    ch2ng_049 db "Y-Y-You...", 0
    ch2ng_050 db "You're trying to...impress {i}me?{/i}", 0
    ch2ng_051 db "Natsuki vigorously scans her eyes over my poem one more time.", 0
    ch2ng_052 db "Then, the poem slips out of her hands and flutters to the floor.", 0
    ch2ng_053 db "I...have to use the bathroom!", 0
    ch2ng_054 db "Red-faced, Natsuki quickly walks out of the room.", 0
    ch2ng_055 db "Hey, [player]...", 0
    ch2ng_056 db "Did you do something to Natsuki?", 0
    ch2ng_057 db "I just saw her rush out like that...", 0
    ch2ng_058 db "You didn't do anything terrible, did you?", 0
    ch2ng_059 db "N-No!", 0
    ch2ng_060 db "I just told her that--", 0
    ch2ng_061 db "My voice gets caught in my throat.", 0
    ch2ng_062 db "There's no way I could tell Monika that I'm trying to impress Natsuki.", 0
    ch2ng_063 db "Hmm?", 0
    ch2ng_064 db "Monika sees the poem lying on the floor and swiftly picks it up.", 0
    ch2ng_065 db "She skims over it a second time, her smile not fading from her face.", 0
    ch2ng_066 db "I see.", 0
    ch2ng_067 db "At first I just thought you liked her writing style...", 0
    ch2ng_068 db "But you wrote this {i}for{/i} Natsuki, didn't you?", 0
    ch2ng_069 db "She reads through it, her smile not fading from her face.", 0
    ch2ng_070 db "I see.", 0
    ch2ng_071 db "You wrote this for Natsuki, didn't you?", 0
    ch2ng_072 db "I-I mean...", 0
    ch2ng_073 db "Not really...", 0
    ch2ng_074 db "In fact, didn't she like your poem a lot the other day, too?", 0
    ch2ng_075 db "I'm surprised you know her taste so well already.", 0
    ch2ng_076 db "Are you sure you're not cheating, [player]?", 0
    ch2ng_077 db "Cheating...?", 0
    ch2ng_078 db "What do you mean by that?", 0
    ch2ng_079 db "Never mind, I'm just kidding. Ahaha!", 0
    ch2ng_080 db "I didn't understand Monika's joke at all.", 0
    ch2ng_081 db "Anyway...", 0
    ch2ng_082 db "How do you think Natsuki feels about you?", 0
    ch2ng_083 db "Oh, you don't need to answer that.", 0
    ch2ng_084 db "It was just something for you to think about.", 0
    ch2ng_085 db "Hey!", 0
    ch2ng_086 db "Natsuki comes up and snatches the poem out of Monika's hands.", 0
    ch2ng_087 db "Neither of us had noticed her reenter the classroom.", 0
    ch2ng_088 db "Did you read this, Monika?", 0
    ch2ng_089 db "Of course! I liked it!", 0
    ch2ng_090 db "Ugh...", 0
    ch2ng_091 db "You should really stop reading things that aren't for you, you know.", 0
    ch2ng_092 db "You have a bad habit of doing that.", 0
    ch2ng_093 db "Eh?", 0
    ch2ng_094 db "But [player] wrote this poem.", 0
    ch2ng_095 db "And we're supposed to share with everyone, right?", 0
    ch2ng_096 db "Uu--", 0
    ch2ng_097 db "Natsuki freezes.", 0
    ch2ng_098 db "She apparently forgot that my poem is technically for everyone to read.", 0
    ch2ng_099 db "Okay, well, I think [player] is done sharing this poem with everyone.", 0
    ch2ng_100 db "It's not like anyone would want to read this anyway.", 0
    ch2ng_101 db "In fact, I'm just going to hold onto this.", 0
    ch2ng_102 db "If you insist~", 0
    ch2ng_103 db "What?", 0
    ch2ng_104 db "Why are you looking at me like that??", 0
    ch2ng_105 db "Like what?", 0
    ch2ng_106 db "Ugh...", 0
    ch2ng_107 db "Never mind.", 0
    ch2ng_108 db "Well, I guess Natsuki has my poem now.", 0
    ch2ng_109 db "Not that I really planned on keeping it.", 0
    ch2ng_110 db "Ah, Natsuki...", 0
    ch2ng_111 db "I'll give you the poem, but that's still not very fair to [unfairto]...", 0
    ch2ng_112 db "...She hasn't gotten to read it yet.", 0
    ch2ng_113 db "So what?", 0
    ch2ng_114 db "Well... I guess [player] is right, Natsuki...", 0
    ch2ng_115 db "It's not fair if you don't let everyone finish reading it.", 0
    ch2ng_116 db "...", 0
    ch2ng_117 db "...Fine.", 0
    ch2ng_118 db "Natsuki returns my poem.", 0
    ch2ng_119 db "It's not like she's going to like it, though.", 0
    ch2ng_120 db "Anyway, read my poem now.", 0
    ch2ng_121 db "And no, I won't let you keep it.", 0
    ch2ng_122 db "This is my only copy.", 0

    ch2pr_n_good_script:
        dq ENTRY_IF, ch2pr_n_good_script_ch1x_else_001, 20, 2, 1
        dq ENTRY_SAY, name_natsuki, ch2ng_000, 95, -1
        dq ENTRY_SAY, 0, ch2ng_001, -1, -1
        dq ENTRY_SAY, 0, ch2ng_002, -1, -1
        dq ENTRY_SAY, 0, ch2ng_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_004, 96, -1
        dq ENTRY_SAY, name_mc, ch2ng_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_006, 58, -1
        dq ENTRY_SAY, 0, ch2ng_007, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_008, 160, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_009, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_010, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_011, 209, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_013, 99, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_015, 183, -1
        dq ENTRY_SAY, name_mc, ch2ng_016, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_017, 60, -1
        dq ENTRY_SAY, 0, ch2ng_018, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_019, 98, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_021, 209, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_022, -1, -1
        dq ENTRY_SAY, 0, ch2ng_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_024, 130, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_025, 95, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_026, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_027, 132, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch2pr_n_good_script_ch1x_end_002, 0, 0, -1
ch2pr_n_good_script_ch1x_else_001:
        dq ENTRY_SAY, name_natsuki, ch2ng_028, 207, -1
        dq ENTRY_SAY, 0, ch2ng_029, -1, -1
        dq ENTRY_SAY, 0, ch2ng_030, -1, -1
        dq ENTRY_SAY, 0, ch2ng_031, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_032, 208, -1
        dq ENTRY_SAY, name_mc, ch2ng_033, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_034, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_035, 59, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_037, 160, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_038, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_039, 20, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_040, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_041, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_042, 35, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_043, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_044, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_045, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_046, 24, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_047, 183, -1
        dq ENTRY_SAY, 0, ch2ng_048, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_049, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_050, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 96, -1       ; show natsuki 1q
        dq ENTRY_SAY, 0, ch2ng_051, -1, -1
        dq ENTRY_SAY, 0, ch2ng_052, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_053, 183, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  8       ; show natsuki at lhide
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_SAY, 0, ch2ng_054, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 46,  0       ; show monika 1d zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch2ng_055, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_056, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_057, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_058, 205, -1
        dq ENTRY_SAY, name_mc, ch2ng_059, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_060, -1, -1
        dq ENTRY_SAY, 0, ch2ng_061, -1, -1
        dq ENTRY_SAY, 0, ch2ng_062, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_063, 28, -1
        dq ENTRY_SAY, 0, ch2ng_064, -1, -1
        dq ENTRY_IF, ch2pr_n_good_script_ch1x_else_003, 11, 3, 1
        dq ENTRY_SAY, 0, ch2ng_065, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_066, 21, -1
        dq ENTRY_SAY, name_monika, ch2ng_067, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_068, -1, -1
        dq ENTRY_JUMP, ch2pr_n_good_script_ch1x_end_004, 0, 0, -1
ch2pr_n_good_script_ch1x_else_003:
        dq ENTRY_SET, 12, 1, -1, -1       ; $ n_poemearly = True
        dq ENTRY_SAY, 0, ch2ng_069, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_070, 21, -1
        dq ENTRY_SAY, name_monika, ch2ng_071, -1, -1
ch2pr_n_good_script_ch1x_end_004:
        dq ENTRY_SAY, name_mc, ch2ng_072, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_073, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_074, 28, -1
        dq ENTRY_SAY, name_monika, ch2ng_075, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_076, 36, -1
        dq ENTRY_SAY, name_mc, ch2ng_077, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_078, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_079, 42, -1
        dq ENTRY_SAY, 0, ch2ng_080, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_081, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_082, 16, -1
        dq ENTRY_SAY, name_monika, ch2ng_083, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_084, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 87, 45       ; show natsuki 4e at l21
        dq ENTRY_SAY, name_natsuki, ch2ng_085, -1, -1
        dq ENTRY_SAY, 0, ch2ng_086, -1, -1
        dq ENTRY_SAY, 0, ch2ng_087, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_088, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ng_089, 40, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16,  9       ; show monika 1a zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_090, 59, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_091, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_092, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ng_093, 46, -1
        dq ENTRY_SAY, name_monika, ch2ng_094, -1, -1
        dq ENTRY_SAY, name_monika, ch2ng_095, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_096, 131, -1
        dq ENTRY_SAY, 0, ch2ng_097, -1, -1
        dq ENTRY_SAY, 0, ch2ng_098, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_099, 156, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_100, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_101, 190, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ng_102, 42, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_103, 128, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_104, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ng_105, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_106, 206, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_107, -1, -1
        dq ENTRY_IF, ch2pr_n_good_script_ch1x_else_005, 8, 3, 1
        dq ENTRY_IF, ch2pr_n_good_script_ch1x_else_005, 10, 3, 1
        dq ENTRY_SAY, 0, ch2ng_108, -1, -1
        dq ENTRY_SAY, 0, ch2ng_109, -1, -1
        dq ENTRY_JUMP, ch2pr_n_good_script_ch1x_end_006, 0, 0, -1
ch2pr_n_good_script_ch1x_else_005:
        dq ENTRY_SET, 13, 0, -1, -1       ; $ unfairto = "Sayori"
        dq ENTRY_IF, ch2pr_n_good_script_ch1x_else_007, 8, 3, 1
        dq ENTRY_SET, 13, 1, -1, -1       ; $ unfairto = "Yuri"
ch2pr_n_good_script_ch1x_else_007:
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch2ng_110, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_111, -1, -1
        dq ENTRY_SAY, name_mc, ch2ng_112, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_113, 132, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ng_114, 21, -1
        dq ENTRY_SAY, name_monika, ch2ng_115, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ng_116, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_117, 97, -1
        dq ENTRY_SAY, 0, ch2ng_118, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_119, -1, -1
ch2pr_n_good_script_ch1x_end_006:
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  5       ; show monika zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SAY, name_natsuki, ch2ng_120, 97, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_121, 190, -1
        dq ENTRY_SAY, name_natsuki, ch2ng_122, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch2pr_n_good_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch2ne_000 db "Not bad, right?", 0
    ch2ne_001 db "It's quite a bit longer than yesterday's.", 0
    ch2ne_002 db "Yesterday's was way too short...", 0
    ch2ne_003 db "I was just warming up!", 0
    ch2ne_004 db "I hope you didn't think that was the best I could do.", 0
    ch2ne_005 db "No, of course not...", 0
    ch2ne_006 db "Anyway, the message is pretty straightforward in this poem.", 0
    ch2ne_007 db "I doubt I have to explain it.", 0
    ch2ne_008 db "Sometimes you can explain complicated issues with much simpler analogies...", 0
    ch2ne_009 db "And it helps people realize how stupid they're being.", 0
    ch2ne_010 db "Like, anyone would agree that the subject of this poem is an ignorant jerk...", 0
    ch2ne_011 db "Do you know people like that?", 0
    ch2ne_012 db "Of course. It's about how everyone thinks my--", 0
    ch2ne_013 db "...That doesn't matter! It can be about anything!", 0
    ch2ne_014 db "I wrote it to be easy to relate to...", 0
    ch2ne_015 db "Everyone has some kind of weird hobby, or a guilty pleasure.", 0
    ch2ne_016 db "Something that you're afraid if people find out, they'd make fun of you or think less of you.", 0
    ch2ne_017 db "...But that just makes people stupid!", 0
    ch2ne_018 db "Who cares what someone likes, as long as they're not hurting anyone, and it makes them happy?", 0
    ch2ne_019 db "I think people really need to learn to respect others for liking weird things...", 0
    ch2ne_020 db "Huh, that's funny...", 0
    ch2ne_021 db "Yuri wrote about something similar today.", 0
    ch2ne_022 db "Huh?", 0
    ch2ne_023 db "Did you say Yuri?", 0
    ch2ne_024 db "Yeah...", 0
    ch2ne_025 db "She said her poem was about an unusual hobby of hers.", 0
    ch2ne_026 db "I didn't really get it, but she said something similar to you...", 0
    ch2ne_027 db "That people shouldn't make each other feel insecure about those things.", 0
    ch2ne_028 db "Really?", 0
    ch2ne_029 db "Well...", 0
    ch2ne_030 db "I mean, Yuri's pretty weird, so I wouldn't doubt that she has some weird hobbies...", 0
    ch2ne_031 db "...Not that there's anything wrong with that!", 0
    ch2ne_032 db "Uu...", 0
    ch2ne_033 db "It's not like...I would judge her or anything...", 0
    ch2ne_034 db "Natsuki has trouble finding words.", 0
    ch2ne_035 db "I-I guess I should try not to be so mean to her...", 0
    ch2ne_036 db "If she feels insecure about her weird behaviors and stuff...", 0
    ch2ne_037 db "I mean, I always hate people who make me feel insecure...", 0
    ch2ne_038 db "And Yuri made me feel insecure yesterday!", 0
    ch2ne_039 db "But the way you put it, it sounds like she's learned her lesson...", 0
    ch2ne_040 db "Well, I would say so.", 0
    ch2ne_041 db "Even if her writing style is really different, I'm sure she'll appreciate the message in your poem.", 0
    ch2ne_042 db "Well, you're definitely right.", 0
    ch2ne_043 db "At least, I can relate to that.", 0
    ch2ne_044 db "And I'm sure a lot of other people can, too.", 0
    ch2ne_045 db "You know...", 0
    ch2ne_046 db "I'm glad that you can appreciate this kind of writing...", 0
    ch2ne_047 db "I mean...I know I was talking about that yesterday.", 0
    ch2ne_048 db "But I've been...well, I've been enjoying sharing my writing with you, so...", 0
    ch2ne_049 db "...So consider yourself lucky, okay?", 0
    ch2ne_050 db "Ahaha.", 0
    ch2ne_051 db "Well, thanks for being honest.", 0
    ch2ne_052 db "What's that supposed to mean?", 0
    ch2ne_053 db "I'm always honest!", 0
    ch2ne_054 db "Jeez...", 0
    ch2ne_055 db "Just look forward to tomorrow too, okay?", 0
    ch2ne_056 db "Alright, I will.", 0
    ch2ne_057 db "It's what I do best, after all!", 0
    ch2ne_058 db "I don't like writing unless there's a good message to take away from it.", 0
    ch2ne_059 db "Like, conveying emotions is important...", 0
    ch2ne_060 db "But I want to make people think, not just feel.", 0
    ch2ne_061 db "Remember that!", 0
    ch2ne_062 db "I'm gonna write a good one for tomorrow, too, so look forward to it.", 0

    ch2pr_n_end_script:
        dq ENTRY_SHOWPOEM, 5, -1, -1, -1       ; poem_n2
        dq ENTRY_SAY, name_natsuki, ch2ne_000, 153, -1
        dq ENTRY_SAY, name_mc, ch2ne_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_002, 133, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_004, 14, -1
        dq ENTRY_SAY, name_mc, ch2ne_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_006, 153, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_007, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_008, 14, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_010, 210, -1
        dq ENTRY_SAY, name_mc, ch2ne_011, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_012, 14, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_013, 160, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_014, 34, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_015, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_016, 56, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_017, 24, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_018, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_019, 96, -1
        dq ENTRY_IF, ch2pr_n_end_script_ch1x_else_001, 10, 3, 1
        dq ENTRY_IF, ch2pr_n_end_script_ch1x_cont_002, 24, 4, 0
        dq ENTRY_IF, ch2pr_n_end_script_ch1x_cont_002, 25, 4, 0
        dq ENTRY_JUMP, ch2pr_n_end_script_ch1x_else_001, 0, 0, -1
ch2pr_n_end_script_ch1x_cont_002:
        dq ENTRY_SAY, name_mc, ch2ne_020, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_021, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_022, 95, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_023, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_024, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_025, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_026, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_027, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_028, 96, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_029, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_030, 152, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_031, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_032, 208, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_033, -1, -1
        dq ENTRY_SAY, 0, ch2ne_034, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_035, 96, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_037, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_038, 130, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_039, 184, -1
        dq ENTRY_SAY, name_mc, ch2ne_040, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_041, -1, -1
        dq ENTRY_JUMP, ch2pr_n_end_script_ch1x_end_003, 0, 0, -1
ch2pr_n_end_script_ch1x_else_001:
        dq ENTRY_SAY, name_mc, ch2ne_042, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_043, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_044, -1, -1
ch2pr_n_end_script_ch1x_end_003:
        dq ENTRY_IF, ch2pr_n_end_script_ch1x_else_004, 1, 0, 2
        dq ENTRY_SAY, name_natsuki, ch2ne_045, 190, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_046, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_047, 118, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_048, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_049, 98, -1
        dq ENTRY_SAY, name_mc, ch2ne_050, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_051, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_052, 207, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_053, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_054, 206, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_055, -1, -1
        dq ENTRY_SAY, name_mc, ch2ne_056, -1, -1
        dq ENTRY_JUMP, ch2pr_n_end_script_ch1x_end_005, 0, 0, -1
ch2pr_n_end_script_ch1x_else_004:
        dq ENTRY_SAY, name_natsuki, ch2ne_057, 13, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_058, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_059, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_060, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_061, 189, -1
        dq ENTRY_SAY, name_natsuki, ch2ne_062, -1, -1
ch2pr_n_end_script_ch1x_end_005:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2yb_000 db "...", 0
    ch2yb_001 db "Um...", 0
    ch2yb_002 db "...Are you still mad at me?", 0
    ch2yb_003 db "Eh?!", 0
    ch2yb_004 db "For disrespecting Natsuki yesterday...", 0
    ch2yb_005 db "Because reading this poem...", 0
    ch2yb_006 db "Now I know why you got mad at me.", 0
    ch2yb_007 db "Because you...", 0
    ch2yb_008 db "You prefer her writing over mine!", 0
    ch2yb_009 db "That's not really true...!", 0
    ch2yb_010 db "Meaning when I disrespected her...", 0
    ch2yb_011 db "I disrespected you too...didn't I?", 0
    ch2yb_012 db "Oh no...", 0
    ch2yb_013 db "Yuri...", 0
    ch2yb_014 db "You might be reading into this a little too much...", 0
    ch2yb_015 db "How could I be so stupid...?", 0
    ch2yb_016 db "I always let these things happen...", 0
    ch2yb_017 db "Whenever I think before I speak, I just come off as awkward and unlikable.", 0
    ch2yb_018 db "But if I speak without thinking, the things I want to keep inside come out and make people hate me.", 0
    ch2yb_019 db "So...please don't force yourself to be around me.", 0
    ch2yb_020 db "I know this is what Monika wants.", 0
    ch2yb_021 db "But it's not fair to you when you could be enjoying your time with Natsuki and Sayori.", 0
    ch2yb_022 db "Yuri--", 0
    ch2yb_023 db "Please...", 0
    ch2yb_024 db "It makes it easier for me if you don't express any concern.", 0
    ch2yb_025 db "Besides...", 0
    ch2yb_026 db "I have my books with me.", 0
    ch2yb_027 db "That's...all I need.", 0
    ch2yb_028 db "...", 0
    ch2yb_029 db "Yuri smiles sadly and puts her head down on her desk.", 0
    ch2yb_030 db "I'm frustrated.", 0
    ch2yb_031 db "I don't hate her, but it's as if she's not capable of listening to me over her own thoughts.", 0
    ch2yb_032 db "I sigh to myself.", 0
    ch2yb_033 db "All I can do is accept that that's how she is.", 0
    ch2yb_034 db "If she wants to be left alone, then I have no choice but to abide to that request.", 0
    ch2yb_035 db "Ah, is it my turn?", 0
    ch2yb_036 db "Let's see how it compares to yesterday's...", 0
    ch2yb_037 db "Mm...", 0
    ch2yb_038 db "I see...", 0
    ch2yb_039 db "It's a bit different.", 0
    ch2yb_040 db "I respect you for trying different things, [player].", 0
    ch2yb_041 db "Were you inspired by Natsuki's poem?", 0
    ch2yb_042 db "Or Sayori's, perhaps?", 0
    ch2yb_043 db "Well...", 0
    ch2yb_044 db "I guess you could say that...", 0
    ch2yb_045 db "I thought so.", 0
    ch2yb_046 db "I'm happy for you.", 0
    ch2yb_047 db "You don't need to find inspiration in my poems.", 0
    ch2yb_048 db "I write them for myself...", 0
    ch2yb_049 db "...Not for anyone else.", 0
    ch2yb_050 db "So I don't really...need for people to like them or anything.", 0
    ch2yb_051 db "Yuri!", 0
    ch2yb_052 db "E-Eh?", 0
    ch2yb_053 db "I'm sorry for being blunt, but you're overthinking this a little.", 0
    ch2yb_054 db "Just because our styles are different doesn't mean I dislike your poems...", 0
    ch2yb_055 db "In fact, if I tried to do something in your style, I would probably just do a terrible job.", 0
    ch2yb_056 db "I...I see...", 0
    ch2yb_057 db "I'm sorry...", 0
    ch2yb_058 db "My stupid mind...it likes to do that sometimes.", 0
    ch2yb_059 db "Anyway...", 0
    ch2yb_060 db "You don't need to be afraid to be a little more daring...", 0
    ch2yb_061 db "Metaphors can go a long way.", 0
    ch2yb_062 db "Don't feel like you need to work your brain like turning a bunch of gears.", 0
    ch2yb_063 db "Try letting your mind wander through your feelings...", 0
    ch2yb_064 db "And write down the things you see and hear.", 0
    ch2yb_065 db "That's one way to truly enable your reader to see into your mind.", 0
    ch2yb_066 db "It's a very intimate exercise...", 0
    ch2yb_067 db "I see.", 0
    ch2yb_068 db "That's a certainly interesting technique.", 0
    ch2yb_069 db "Thanks for sharing.", 0
    ch2yb_070 db "I have, um...", 0
    ch2yb_071 db "...Well, an example of that, if you'd like to read it...", 0
    ch2yb_072 db "Of course.", 0
    ch2yb_073 db "Is this the poem you wrote for today?", 0
    ch2yb_074 db "Yuri nods, and timidly hands me her poem.", 0

    ch2pr_y_bad_script:
        dq ENTRY_IF, ch2_y_bad_script_ch1x_else_001, 24, 4, 0
        dq ENTRY_SAY, name_yuri, ch2yb_000, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_001, 110, -1
        dq ENTRY_SAY, name_yuri, ch2yb_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_005, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_007, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_008, 67, -1
        dq ENTRY_SAY, name_mc, ch2yb_009, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_010, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_012, 91, -1
        dq ENTRY_SAY, name_mc, ch2yb_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_016, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_019, 70, -1
        dq ENTRY_SAY, name_yuri, ch2yb_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_021, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_022, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_023, 38, -1
        dq ENTRY_SAY, name_yuri, ch2yb_024, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_025, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_027, 50, -1
        dq ENTRY_SAY, name_mc, ch2yb_028, -1, -1
        dq ENTRY_SAY, 0, ch2yb_029, -1, -1
        dq ENTRY_SAY, 0, ch2yb_030, -1, -1
        dq ENTRY_SAY, 0, ch2yb_031, -1, -1
        dq ENTRY_SAY, 0, ch2yb_032, -1, -1
        dq ENTRY_SAY, 0, ch2yb_033, -1, -1
        dq ENTRY_SAY, 0, ch2yb_034, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch2_y_bad_script_ch1x_end_002, 0, 0, -1
ch2_y_bad_script_ch1x_else_001:
        dq ENTRY_SAY, name_yuri, ch2yb_035, 53, -1
        dq ENTRY_SAY, name_yuri, ch2yb_036, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_037, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_038, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_039, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_040, 11, -1
        dq ENTRY_SAY, name_yuri, ch2yb_041, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_042, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_043, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_045, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_046, 39, -1
        dq ENTRY_SAY, name_yuri, ch2yb_047, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_048, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_049, 38, -1
        dq ENTRY_SAY, name_yuri, ch2yb_050, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_051, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_052, 167, -1
        dq ENTRY_SAY, name_mc, ch2yb_053, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_054, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_055, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_056, 149, -1
        dq ENTRY_SAY, name_yuri, ch2yb_057, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_058, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_059, -1, -1
ch2pr_y_shared_script:
        dq ENTRY_SAY, name_yuri, ch2yb_060, 110, -1
        dq ENTRY_SAY, name_yuri, ch2yb_061, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_062, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_063, 79, -1
        dq ENTRY_SAY, name_yuri, ch2yb_064, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_065, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_066, 39, -1
        dq ENTRY_SAY, name_mc, ch2yb_067, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_068, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_069, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yb_070, 70, -1
        dq ENTRY_SAY, name_yuri, ch2yb_071, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_072, -1, -1
        dq ENTRY_SAY, name_mc, ch2yb_073, -1, -1
        dq ENTRY_SAY, 0, ch2yb_074, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch2_y_bad_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2ym_000 db "Let's see what you've written for today.", 0
    ch2ym_001 db "...", 0
    ch2ym_002 db "Mm...", 0
    ch2ym_003 db "Well done, [player].", 0
    ch2ym_004 db "Your skills are already improving.", 0
    ch2ym_005 db "Really?", 0
    ch2ym_006 db "Thanks, Yuri.", 0
    ch2ym_007 db "Coming from you, that means a lot.", 0
    ch2ym_008 db "Eh?", 0
    ch2ym_009 db "I-It's nothing!", 0
    ch2ym_010 db "I'm just happy to help inspire fellow writers...", 0
    ch2ym_011 db "I know you're new to this, so don't worry so much if it seems like you can't get your poem to feel perfect.", 0
    ch2ym_012 db "Let's see what you've written for today.", 0
    ch2ym_013 db "...", 0
    ch2ym_014 db "Mm...", 0
    ch2ym_015 db "This is pretty good, [player].", 0
    ch2ym_016 db "Were you influenced by seeing everyone's writing styles yesterday?", 0
    ch2ym_017 db "I guess you could say that...", 0
    ch2ym_018 db "I was also a bit surprised by how differently everyone writes.", 0
    ch2ym_019 db "So I respect you for trying new things.", 0

    ch2pr_y_med_script:
        dq ENTRY_IF, ch2_y_med_script_ch1x_else_001, 24, 5, 0
        dq ENTRY_SAY, name_yuri, ch2ym_000, 11, -1
        dq ENTRY_SAY, name_yuri, ch2ym_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_002, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_003, 195, -1
        dq ENTRY_SAY, name_yuri, ch2ym_004, -1, -1
        dq ENTRY_SAY, name_mc, ch2ym_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2ym_006, -1, -1
        dq ENTRY_SAY, name_mc, ch2ym_007, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_008, 76, -1
        dq ENTRY_SAY, name_yuri, ch2ym_009, 67, -1
        dq ENTRY_SAY, name_yuri, ch2ym_010, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_011, -1, -1
        dq ENTRY_JUMP, ch2pr_y_shared_script, 0, 0, -1       ; jump ch2_y_shared
        dq ENTRY_JUMP, ch2_y_med_script_ch1x_end_002, 0, 0, -1
ch2_y_med_script_ch1x_else_001:
        dq ENTRY_SAY, name_yuri, ch2ym_012, 11, -1
        dq ENTRY_SAY, name_yuri, ch2ym_013, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_016, -1, -1
        dq ENTRY_SAY, name_mc, ch2ym_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ym_018, 79, -1
        dq ENTRY_SAY, name_yuri, ch2ym_019, -1, -1
        dq ENTRY_JUMP, ch2pr_y_shared_script, 0, 0, -1       ; jump ch2_y_shared
ch2_y_med_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2yg_000 db "Let's see what you've written for today.", 0
    ch2yg_001 db "...", 0
    ch2yg_002 db "......", 0
    ch2yg_003 db "Yuri stares at the poem with a surprised expression on her face.", 0
    ch2yg_004 db "Do you...like it?", 0
    ch2yg_005 db "[player]...", 0
    ch2yg_006 db "...How did you pick up on this so quickly?", 0
    ch2yg_007 db "Just yesterday, I was telling you the kind of techniques worth practicing...", 0
    ch2yg_008 db "Maybe that's why...", 0
    ch2yg_009 db "You did a good job explaining.", 0
    ch2yg_010 db "I really wanted to try giving it more imagery.", 0
    ch2yg_011 db "Yuri visibly swallows.", 0
    ch2yg_012 db "Even her hands appear sweaty.", 0
    ch2yg_013 db "I'm not...used to this...", 0
    ch2yg_014 db "Used to what?", 0
    ch2yg_015 db "I don't know...!", 0
    ch2yg_016 db "It's fine, take your time...", 0
    ch2yg_017 db "Yuri breathes and collects her thoughts.", 0
    ch2yg_018 db "I know that Yuri likes to think before she speaks, so I offer that patience to her.", 0
    ch2yg_019 db "Yeah...", 0
    ch2yg_020 db "Just...being appreciated like this...I guess.", 0
    ch2yg_021 db "It probably sounds really stupid...", 0
    ch2yg_022 db "But seeing someone motivated by my writing...", 0
    ch2yg_023 db "It just makes me...", 0
    ch2yg_024 db "Really happy...", 0
    ch2yg_025 db "Are you saying you've never shared your writing before?", 0
    ch2yg_026 db "Yuri nods.", 0
    ch2yg_027 db "Really? I don't believe it.", 0
    ch2yg_028 db "I really only write for myself...", 0
    ch2yg_029 db "And besides...", 0
    ch2yg_030 db "...People would just laugh at me!", 0
    ch2yg_031 db "Do you really think that...?", 0
    ch2yg_032 db "Again, Yuri nods.", 0
    ch2yg_033 db "Huh...", 0
    ch2yg_034 db "Even your close friends?", 0
    ch2yg_035 db "...", 0
    ch2yg_036 db "Yuri doesn't respond to that.", 0
    ch2yg_037 db "I wonder why...", 0
    ch2yg_038 db "Anyway...", 0
    ch2yg_039 db "Do you want to share the poem you wrote today?", 0
    ch2yg_040 db "...Yeah.", 0
    ch2yg_041 db "I do!", 0
    ch2yg_042 db "If it's with you...", 0
    ch2yg_043 db "Let's see what you've written for today.", 0
    ch2yg_044 db "...", 0
    ch2yg_045 db "......", 0
    ch2yg_046 db "Yuri stares at the poem with a surprised expression on her face.", 0
    ch2yg_047 db "Do you...like it?", 0
    ch2yg_048 db "[player]...", 0
    ch2yg_049 db "This one might even be better than yesterday's...", 0
    ch2yg_050 db "...How did you even pick up on this so quickly?", 0

    ch2pr_y_good_script:
        dq ENTRY_IF, ch2_y_good_script_ch1x_else_001, 24, 4, 1
        dq ENTRY_SAY, name_yuri, ch2yg_000, 11, -1
        dq ENTRY_SAY, name_yuri, ch2yg_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_002, 74, -1
        dq ENTRY_SAY, 0, ch2yg_003, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_005, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_006, -1, -1
ch2pr_y_good_shared_script:
        dq ENTRY_SAY, name_yuri, ch2yg_007, 70, -1
        dq ENTRY_SAY, name_mc, ch2yg_008, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_009, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_010, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 38,  0       ; show yuri 4b zorder 2 at t11
        dq ENTRY_SAY, 0, ch2yg_011, -1, -1
        dq ENTRY_SAY, 0, ch2yg_012, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_015, 63, -1
        dq ENTRY_SAY, name_mc, ch2yg_016, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri 3l at t11
        dq ENTRY_SAY, 0, ch2yg_017, -1, -1
        dq ENTRY_SAY, 0, ch2yg_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_019, 149, -1
        dq ENTRY_SAY, name_yuri, ch2yg_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_021, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_022, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_024, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_025, -1, -1
        dq ENTRY_SAY, 0, ch2yg_026, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_027, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_029, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_030, 116, -1
        dq ENTRY_SAY, name_mc, ch2yg_031, -1, -1
        dq ENTRY_SAY, 0, ch2yg_032, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_033, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_034, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_035, 70, -1
        dq ENTRY_SAY, 0, ch2yg_036, -1, -1
        dq ENTRY_SAY, 0, ch2yg_037, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_038, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_039, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_040, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_041, 167, -1
        dq ENTRY_SAY, name_yuri, ch2yg_042, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch2_y_good_script_ch1x_end_002, 0, 0, -1
ch2_y_good_script_ch1x_else_001:
        dq ENTRY_SAY, name_yuri, ch2yg_043, 11, -1
        dq ENTRY_SAY, name_yuri, ch2yg_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_045, 74, -1
        dq ENTRY_SAY, 0, ch2yg_046, -1, -1
        dq ENTRY_SAY, name_mc, ch2yg_047, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_048, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_049, -1, -1
        dq ENTRY_SAY, name_yuri, ch2yg_050, -1, -1
        dq ENTRY_JUMP, ch2pr_y_good_shared_script, 0, 0, -1       ; jump ch2_y_good_shared
ch2_y_good_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2ye_000 db "Um...", 0
    ch2ye_001 db "I was a little more daring with this one than yesterday's...", 0
    ch2ye_002 db "I can see that.", 0
    ch2ye_003 db "It's a lot more metaphorical...", 0
    ch2ye_004 db "I don't know if it's my fault, but I can't begin to imagine what this poem is about.", 0
    ch2ye_005 db "That's right.", 0
    ch2ye_006 db "It's a bit closer to my preferred writing style...", 0
    ch2ye_007 db "Using the poem as a canvas to express vivid imagery, and conveying emotions through them.", 0
    ch2ye_008 db "Yeah, if I take it at face value, then I can't even figure out what it's supposed to mean...", 0
    ch2ye_009 db "Well...", 0
    ch2ye_010 db "I think it's something that different people can relate to in their own way.", 0
    ch2ye_011 db "I wanted to express the way it feels for me to indulge in my more unusual hobbies...", 0
    ch2ye_012 db "It's those sorts of things I'm usually forced to keep to myself.", 0
    ch2ye_013 db "So, I sometimes enjoy writing about them.", 0
    ch2ye_014 db "Huh, that's funny...", 0
    ch2ye_015 db "...?", 0
    ch2ye_016 db "Didn't Natsuki also write something about that?", 0
    ch2ye_017 db "About someone being ridiculed for a strange interest?", 0
    ch2ye_018 db "Eh?", 0
    ch2ye_019 db "She...she did?", 0
    ch2ye_020 db "Yeah...", 0
    ch2ye_021 db "She was talking about how it doesn't matter what you're into as long as you're not hurting anybody.", 0
    ch2ye_022 db "She--She's right!", 0
    ch2ye_023 db "Ah--I mean...", 0
    ch2ye_024 db "Does she really feel that way...?", 0
    ch2ye_025 db "Yeah.", 0
    ch2ye_026 db "Sounds like you two have that in common...", 0
    ch2ye_027 db "That's...well, that's interesting...", 0
    ch2ye_028 db "To me, she seemed like the kind of person who would make fun of my hobbies...", 0
    ch2ye_029 db "But I suppose that's my fault for judging, isn't it...?", 0
    ch2ye_030 db "Ah-- Please don't tell her I said that!", 0
    ch2ye_031 db "Ahaha. Don't worry, I have no reason to.", 0
    ch2ye_032 db "Okay...", 0
    ch2ye_033 db "Well, thank you for sharing it with me.", 0
    ch2ye_034 db "Why do you keep them to yourself?", 0
    ch2ye_035 db "Be...Because...", 0
    ch2ye_036 db "They're embarrassing...", 0
    ch2ye_037 db "And people would make fun of me.", 0
    ch2ye_038 db "Don't you have anything like that, [player]?", 0
    ch2ye_039 db "Well...", 0
    ch2ye_040 db "Yeah, I guess I do...", 0
    ch2ye_041 db "I feel like everyone has a little something like that.", 0
    ch2ye_042 db "The best we can do is respect each other and our individualities.", 0
    ch2ye_043 db "Even if it's difficult sometimes, and some things make us uncomfortable...", 0
    ch2ye_044 db "After all, if I hadn't learned to embrace my own weirdness, I would probably hate myself.", 0
    ch2ye_045 db "I-I might be ranting a little bit now...", 0
    ch2ye_046 db "...But I'm glad that you're a good listener.", 0
    ch2ye_047 db "You're good at a lot of things...", 0
    ch2ye_048 db "Writing, listening...", 0
    ch2ye_049 db "There really aren't many people like you, [player]...", 0
    ch2ye_050 db "Th-That's exaggerating a little bit...", 0
    ch2ye_051 db "It's just...how I feel.", 0
    ch2ye_052 db "I never thought I would feel so comfortable sharing my writing...", 0
    ch2ye_053 db "But now, I almost feel like I look forward to it...", 0
    ch2ye_054 db "It's just...a really nice feeling.", 0
    ch2ye_055 db "And you're to thank for that.", 0
    ch2ye_056 db "It's...it's nothing, really...", 0
    ch2ye_057 db "Yuri smiles sincerely at me.", 0
    ch2ye_058 db "For just a moment, her timidness seems to disappear.", 0

    ch2pr_y_end_script:
        dq ENTRY_SHOWPOEM, 6, -1, -1, -1       ; call showpoem (poem_y2)
        dq ENTRY_SAY, name_yuri, ch2ye_000, 52, -1
        dq ENTRY_SAY, name_yuri, ch2ye_001, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_003, -1, -1
        dq ENTRY_SAY, 0, ch2ye_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_005, 11, -1
        dq ENTRY_SAY, name_yuri, ch2ye_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_007, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_009, 61, -1
        dq ENTRY_SAY, name_yuri, ch2ye_010, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_012, 70, -1
        dq ENTRY_SAY, name_yuri, ch2ye_013, -1, -1
        dq ENTRY_IF, ch2_y_end_script_ch1x_else_001, 9, 3, 1
        dq ENTRY_IF, ch2_y_end_script_ch1x_cont_002, 20, 4, 0
        dq ENTRY_IF, ch2_y_end_script_ch1x_cont_002, 21, 4, 0
        dq ENTRY_JUMP, ch2_y_end_script_ch1x_else_001, 0, 0, -1
ch2_y_end_script_ch1x_cont_002:
        dq ENTRY_SAY, name_mc, ch2ye_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_015, 74, -1
        dq ENTRY_SAY, name_mc, ch2ye_016, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_018, 110, -1
        dq ENTRY_SAY, name_yuri, ch2ye_019, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_020, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_021, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_022, 148, -1
        dq ENTRY_SAY, name_yuri, ch2ye_023, 63, -1
        dq ENTRY_SAY, name_yuri, ch2ye_024, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_025, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_027, 114, -1
        dq ENTRY_SAY, name_yuri, ch2ye_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_029, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_030, 115, -1
        dq ENTRY_SAY, name_mc, ch2ye_031, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_032, 51, -1
        dq ENTRY_SAY, name_yuri, ch2ye_033, 11, -1
        dq ENTRY_JUMP, ch2_y_end_script_ch1x_end_003, 0, 0, -1
ch2_y_end_script_ch1x_else_001:
        dq ENTRY_SAY, name_mc, ch2ye_034, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_035, 67, -1
        dq ENTRY_SAY, name_yuri, ch2ye_036, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_037, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_038, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_039, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_040, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_041, 110, -1
        dq ENTRY_SAY, name_yuri, ch2ye_042, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_043, -1, -1
ch2_y_end_script_ch1x_end_003:
        dq ENTRY_SAY, name_yuri, ch2ye_044, 11, -1
        dq ENTRY_SAY, name_yuri, ch2ye_045, 39, -1
        dq ENTRY_SAY, name_yuri, ch2ye_046, -1, -1
        dq ENTRY_IF, ch2_y_end_script_ch1x_else_004, 2, 0, 2
        dq ENTRY_SAY, name_yuri, ch2ye_047, 144, -1
        dq ENTRY_SAY, name_yuri, ch2ye_048, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_049, 39, -1
        dq ENTRY_SAY, name_mc, ch2ye_050, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_051, 70, -1
        dq ENTRY_SAY, name_yuri, ch2ye_052, -1, -1
        dq ENTRY_SAY, name_yuri, ch2ye_053, 144, -1
        dq ENTRY_SAY, name_yuri, ch2ye_054, 52, -1
        dq ENTRY_SAY, name_yuri, ch2ye_055, -1, -1
        dq ENTRY_SAY, name_mc, ch2ye_056, -1, -1
        dq ENTRY_SAY, 0, ch2ye_057, -1, -1
        dq ENTRY_SAY, 0, ch2ye_058, -1, -1
ch2_y_end_script_ch1x_else_004:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2ms_000 db "Hi again, [player]!", 0
    ch2ms_001 db "That was kind of silly with Natsuki earlier, wasn't it?", 0
    ch2ms_002 db "I'm glad the two of you have been getting along so well.", 0
    ch2ms_003 db "...", 0
    ch2ms_004 db "That's one way of putting it...", 0
    ch2ms_005 db "Anyway, I already read your poem, but you can go ahead and read mine now.", 0
    ch2ms_006 db "I like the way this one turned out, so I hope you do too~", 0
    ch2ms_007 db "How's the writing going?", 0
    ch2ms_008 db "Alright, I guess...", 0
    ch2ms_009 db "I'll take that.", 0
    ch2ms_010 db "As long as it's not going bad!", 0
    ch2ms_011 db "I'm happy that you're applying yourself.", 0
    ch2ms_012 db "Maybe soon you'll come up with a masterpiece!", 0
    ch2ms_013 db "Ahaha, I wouldn't count on that...", 0
    ch2ms_014 db "You never know!", 0
    ch2ms_015 db "Want to share what you wrote for today?", 0
    ch2ms_016 db "Sure... Here you go.", 0
    ch2ms_017 db "I give my poem to Monika.", 0
    ch2ms_018 db "...", 0
    ch2ms_019 db "...Alright!", 0
    ch2ms_020 db "But anyway...", 0
    ch2ms_021 db "You want to read my poem now?", 0
    ch2ms_022 db "I like the way this one turned out, so I hope you do too~", 0
    ch2ms_023 db "Alright, let's take a look.", 0

    ch2pr_m_start_script:
        dq ENTRY_SAY, name_monika, ch2ms_000, 41, -1
        dq ENTRY_IF, ch2_m_start_script_ch1x_else_001, 12, 3, 1
        dq ENTRY_SET, 12, 0, -1, -1       ; $ n_poemearly = False
        dq ENTRY_SAY, name_monika, ch2ms_001, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_002, 40, -1
        dq ENTRY_SAY, name_mc, ch2ms_003, -1, -1
        dq ENTRY_SAY, 0, ch2ms_004, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_005, 21, -1
        dq ENTRY_SAY, name_monika, ch2ms_006, 16, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch2_m_start_script_ch1x_end_002, 0, 0, -1
ch2_m_start_script_ch1x_else_001:
        dq ENTRY_SAY, name_monika, ch2ms_007, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms_008, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_009, 49, -1
        dq ENTRY_SAY, name_monika, ch2ms_010, 30, -1
        dq ENTRY_SAY, name_monika, ch2ms_011, 21, -1
        dq ENTRY_SAY, name_monika, ch2ms_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms_013, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_014, 21, -1
        dq ENTRY_SAY, name_monika, ch2ms_015, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms_016, -1, -1
        dq ENTRY_SAY, 0, ch2ms_017, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_018, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_019, -1, -1
        dq ENTRY_CALL_WIN, ch2pr_m_table, 0, 0, -1       ; call expression nextscene (exclusive)
        dq ENTRY_SAY, name_monika, ch2ms_020, 16, -1
        dq ENTRY_SAY, name_monika, ch2ms_021, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms_022, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms_023, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch2_m_start_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2mn1_000 db "I like it, [player]!", 0
    ch2mn1_001 db "Really...?", 0
    ch2mn1_002 db "It's a lot cuter than I expected.", 0
    ch2mn1_003 db "Ahahaha!", 0
    ch2mn1_004 db "Oh jeez...", 0
    ch2mn1_005 db "No, no!", 0
    ch2mn1_006 db "It kind of makes me think of something Natsuki would write.", 0
    ch2mn1_007 db "And she's a good writer, too.", 0
    ch2mn1_008 db "So take that as a compliment!", 0
    ch2mn1_009 db "Ahaha...", 0
    ch2mn1_010 db "If you say so.", 0
    ch2mn1_011 db "Yep!", 0
    ch2mn1_012 db "By any chance have you read anything by Shel Silverstein?", 0
    ch2mn1_013 db "Eh?", 0
    ch2mn1_014 db "Maybe a long time ago...", 0
    ch2mn1_015 db "He's famous for telling all kinds of stories in just a few simple words.", 0
    ch2mn1_016 db "His poems can be funny, endearing, or even sad...", 0
    ch2mn1_017 db "And sometimes they're only a few lines long.", 0
    ch2mn1_018 db "They might even feel like they're written for kids, but if you think about them...", 0
    ch2mn1_019 db "They can express views of the world that would apply to anybody.", 0
    ch2mn1_020 db "I see...", 0
    ch2mn1_021 db "So you're saying that Natsuki is kind of like that?", 0
    ch2mn1_022 db "Sort of.", 0
    ch2mn1_023 db "Maybe she's not an expert...", 0
    ch2mn1_024 db "But you probably won't find much filler in her poems.", 0
    ch2mn1_025 db "They might be easy to write, but they're super challenging to get the meaning through.", 0
    ch2mn1_026 db "So I can see why it would be your kind of poem to explore!", 0

    ch2pr_m_natsuki_1_script:
        dq ENTRY_SAY, name_monika, ch2mn1_000, 30, -1
        dq ENTRY_SAY, name_mc, ch2mn1_001, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_002, 47, -1
        dq ENTRY_SAY, name_monika, ch2mn1_003, 49, -1
        dq ENTRY_SAY, name_mc, ch2mn1_004, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_005, 41, -1
        dq ENTRY_SAY, name_monika, ch2mn1_006, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_007, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_008, 42, -1
        dq ENTRY_SAY, name_mc, ch2mn1_009, -1, -1
        dq ENTRY_SAY, name_mc, ch2mn1_010, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_011, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_012, 16, -1
        dq ENTRY_SAY, name_mc, ch2mn1_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2mn1_014, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_015, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_016, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_017, 170, -1
        dq ENTRY_SAY, name_monika, ch2mn1_018, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_019, -1, -1
        dq ENTRY_SAY, name_mc, ch2mn1_020, -1, -1
        dq ENTRY_SAY, name_mc, ch2mn1_021, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_022, 21, -1
        dq ENTRY_SAY, name_monika, ch2mn1_023, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_024, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_025, -1, -1
        dq ENTRY_SAY, name_monika, ch2mn1_026, 30, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2ms1_000 db "I like this one!", 0
    ch2ms1_001 db "It makes me think of something Sayori would like.", 0
    ch2ms1_002 db "Is that so?", 0
    ch2ms1_003 db "You and Sayori are really good friends, right?", 0
    ch2ms1_004 db "I wouldn't be surprised if you had those sorts of things in common.", 0
    ch2ms1_005 db "Ah, well...", 0
    ch2ms1_006 db "We may be good friends, but Sayori and I are actually really different.", 0
    ch2ms1_007 db "Hmm...", 0
    ch2ms1_008 db "Well, that may be the case.", 0
    ch2ms1_009 db "But maybe there are also some similarities that you wouldn't expect.", 0
    ch2ms1_010 db "The way she talks about you...", 0
    ch2ms1_011 db "It sounds like the two of you really care about each other's well-being.", 0
    ch2ms1_012 db "Even if you show it in different ways, it ends up being more similar than you'd think.", 0
    ch2ms1_013 db "So I think that's the kind of vibe I get when reading your poem.", 0
    ch2ms1_014 db "Hmm...", 0
    ch2ms1_015 db "You sure you're not reading into it too much?", 0
    ch2ms1_016 db "Ahaha! I could be!", 0
    ch2ms1_017 db "Oh gosh, I sound like Yuri...", 0
    ch2ms1_018 db "...But in any case, Sayori's writing has kind of a gentle feel to it.", 0
    ch2ms1_019 db "I can tell that she likes exploring with emotions, like happiness and sadness.", 0
    ch2ms1_020 db "Who knew that someone so happy would enjoy sad things, too?", 0
    ch2ms1_021 db "Yeah... That's totally unexpected.", 0
    ch2ms1_022 db "Well, to each their own~", 0
    ch2ms1_023 db "And you shouldn't be afraid to experiment a little bit, either.", 0

    ch2pr_m_sayori_1_script:
        dq ENTRY_SAY, name_monika, ch2ms1_000, 21, -1
        dq ENTRY_SAY, name_monika, ch2ms1_001, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms1_002, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_003, 28, -1
        dq ENTRY_SAY, name_monika, ch2ms1_004, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms1_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms1_006, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_007, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_008, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_009, 169, -1
        dq ENTRY_SAY, name_monika, ch2ms1_010, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_011, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_012, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_013, 16, -1
        dq ENTRY_SAY, name_mc, ch2ms1_014, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms1_015, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_016, 42, -1
        dq ENTRY_SAY, name_monika, ch2ms1_017, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_018, 21, -1
        dq ENTRY_SAY, name_monika, ch2ms1_019, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_020, -1, -1
        dq ENTRY_SAY, name_mc, ch2ms1_021, -1, -1
        dq ENTRY_SAY, name_monika, ch2ms1_022, 168, -1
        dq ENTRY_SAY, name_monika, ch2ms1_023, 21, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2my1_000 db "Great job, [player]!", 0
    ch2my1_001 db "I was going 'Ooh' in my head while reading it.", 0
    ch2my1_002 db "It's really metaphorical!", 0
    ch2my1_003 db "I'm not sure why, but I didn't expect you to go for something so deep.", 0
    ch2my1_004 db "I guess I underestimated you!", 0
    ch2my1_005 db "It's easiest for me to keep everyone's expectations low.", 0
    ch2my1_006 db "That way, it always counts when I put in some effort.", 0
    ch2my1_007 db "Ahaha! That's not very fair!", 0
    ch2my1_008 db "Well, I guess it worked, anyway.", 0
    ch2my1_009 db "You know that Yuri likes this kind of writing, right?", 0
    ch2my1_010 db "Writing that's full of imagery and symbolism.", 0
    ch2my1_011 db "Unlike Sayori, who likes using simple and direct words to describe happiness and sadness...", 0
    ch2my1_012 db "Yuri likes it when readers are left to derive their own meaning out of it.", 0
    ch2my1_013 db "It's very challenging to write like that effectively.", 0
    ch2my1_014 db "Both allowing people to get something out of it just by feel...", 0
    ch2my1_015 db "Or letting them deeply analyze all of the nuances.", 0
    ch2my1_016 db "It can take years of practice, which I'm assuming Yuri has at this point.", 0
    ch2my1_017 db "I never really asked, though...", 0
    ch2my1_018 db "I'm sure I'm nowhere near her level yet.", 0
    ch2my1_019 db "Don't worry so much about that!", 0
    ch2my1_020 db "You do your own thing.", 0
    ch2my1_021 db "Just keep exploring, and learn by trying new things!", 0

    ch2pr_m_yuri_1_script:
        dq ENTRY_SAY, name_monika, ch2my1_000, 16, -1
        dq ENTRY_SAY, name_monika, ch2my1_001, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_002, 40, -1
        dq ENTRY_SAY, name_monika, ch2my1_003, 16, -1
        dq ENTRY_SAY, name_monika, ch2my1_004, 48, -1
        dq ENTRY_SAY, name_mc, ch2my1_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2my1_006, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_007, 42, -1
        dq ENTRY_SAY, name_monika, ch2my1_008, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_009, 21, -1
        dq ENTRY_SAY, name_monika, ch2my1_010, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_011, 28, -1
        dq ENTRY_SAY, name_monika, ch2my1_012, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_013, 172, -1
        dq ENTRY_SAY, name_monika, ch2my1_014, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_015, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_016, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_017, 75, -1
        dq ENTRY_SAY, name_mc, ch2my1_018, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_019, 30, -1
        dq ENTRY_SAY, name_monika, ch2my1_020, -1, -1
        dq ENTRY_SAY, name_monika, ch2my1_021, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2me_000 db "Hm...", 0
    ch2me_001 db "It's even more abstract than your last one, huh?", 0
    ch2me_002 db "Ahaha...", 0
    ch2me_003 db "I guess it's just the way I write...", 0
    ch2me_004 db "I'm sorry if you don't like it.", 0
    ch2me_005 db "No, I never said that.", 0
    ch2me_006 db "It's just a kind of thing I've never really seen before, I guess.", 0
    ch2me_007 db "I kind of like playing with my space on the paper...", 0
    ch2me_008 db "Choosing where and how to space your words can totally change the mood of the poem.", 0
    ch2me_009 db "It's almost like magic.", 0
    ch2me_010 db "The way I wrote the lines really short makes it feel like they're trying to speak over the noise.", 0
    ch2me_011 db "I see...", 0
    ch2me_012 db "It's still hard for me to tell what it's about, though.", 0
    ch2me_013 db "Ahaha.", 0
    ch2me_014 db "Sometimes asking what a poem is about isn't the right question.", 0
    ch2me_015 db "A poem can be as abstract as a physical expression of a feeling.", 0
    ch2me_016 db "Or a conversation with the reader.", 0
    ch2me_017 db "So putting it that way, not every poem is {i}about{/i} something.", 0
    ch2me_018 db "Anyway...", 0
    ch2me_019 db "Here's Monika's Writing Tip of the Day!", 0
    ch2me_020 db "Sometimes you'll find yourself facing a difficult decision...", 0
    ch2me_021 db "When that happens, don't forget to save your game!", 0
    ch2me_022 db "You never know when you might change your mind...", 0
    ch2me_023 db "...or when something unexpected may happen!", 0
    ch2me_024 db "Wait...is this tip even about writing?", 0
    ch2me_025 db "What am I even talking about?", 0
    ch2me_026 db "Ahaha!", 0
    ch2me_027 db "...That's my advice for today!", 0
    ch2me_028 db "Thanks for listening~", 0

    ch2pr_m_end_script:
        dq ENTRY_SHOWPOEM, 7, -1, -1, -1       ; call showpoem (poem_m2)
        dq ENTRY_SAY, name_mc, ch2me_000, -1, -1
        dq ENTRY_SAY, name_mc, ch2me_001, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_002, 42, -1
        dq ENTRY_SAY, name_monika, ch2me_003, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_004, -1, -1
        dq ENTRY_SAY, name_mc, ch2me_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2me_006, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_007, 21, -1
        dq ENTRY_SAY, name_monika, ch2me_008, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_009, 30, -1
        dq ENTRY_SAY, name_monika, ch2me_010, -1, -1
        dq ENTRY_SAY, name_mc, ch2me_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2me_012, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_013, 49, -1
        dq ENTRY_SAY, name_monika, ch2me_014, 36, -1
        dq ENTRY_SAY, name_monika, ch2me_015, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_016, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_017, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_018, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_019, 48, -1
        dq ENTRY_SAY, name_monika, ch2me_020, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_021, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_022, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_023, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_024, 170, -1
        dq ENTRY_SAY, name_monika, ch2me_025, 171, -1
        dq ENTRY_SAY, name_monika, ch2me_026, -1, -1
        dq ENTRY_SAY, name_monika, ch2me_027, 48, -1
        dq ENTRY_SAY, name_monika, ch2me_028, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2e_000 db "Okay, everyone!", 0
    ch2e_001 db "We're all done reading each other's poems, right?", 0
    ch2e_002 db "I have something extra planned today, so if everyone could come sit at the front of the room...", 0
    ch2e_003 db "Is this about the festival?", 0
    ch2e_004 db "Well, sort of~", 0
    ch2e_005 db "Ugh. Do we really have to do something for the festival?", 0
    ch2e_006 db "It's not like we can put together anything good in just a few days.", 0
    ch2e_007 db "We'll just end up embarrassing ourselves instead of getting any new members.", 0
    ch2e_008 db "That's a concern of mine as well.", 0
    ch2e_009 db "I don't really do well with last-minute preparations...", 0
    ch2e_010 db "Don't worry so much!", 0
    ch2e_011 db "We're going to keep it simple, okay?", 0
    ch2e_012 db "We won't need much more than a few decorations.", 0
    ch2e_013 db "Sayori has been working on posters, and I've designed some pamphlets we can give out during the event.", 0
    ch2e_014 db "Okay, that's great and all...", 0
    ch2e_015 db "But that doesn't tell us what we're actually going to be doing for the event.", 0
    ch2e_016 db "Ah, sorry! I thought you heard about it already.", 0
    ch2e_017 db "We're going to be performing!", 0
    ch2e_018 db "Performing?", 0
    ch2e_019 db "P...", 0
    ch2e_020 db "Um, Monika...", 0
    ch2e_021 db "Yeah! We're going to be having a poetry performance.", 0
    ch2e_022 db "Each of us are going to choose a poem to recite during the event.", 0
    ch2e_023 db "But the cool part is, we're also going to let anyone else come up and recite poems too!", 0
    ch2e_024 db "Sayori's putting it on all the posters in case anyone wants to prepare ahead of time.", 0
    ch2e_025 db "Ehehe~", 0
    ch2e_026 db "Sayori, who's been coloring a poster, holds it up for us to see.", 0
    ch2e_027 db "Are you kidding me, Monika?", 0
    ch2e_028 db "You didn't...you didn't already start putting those posters up, did you?", 0
    ch2e_029 db "Eh? Well, I did...", 0
    ch2e_030 db "Do you really think it's that bad of an idea...?", 0
    ch2e_031 db "Well, no.", 0
    ch2e_032 db "It's not a bad idea.", 0
    ch2e_033 db "But I didn't sign up for this, you know!", 0
    ch2e_034 db "There is {i}no{/i} way I'm going to be performing in front of a group of people like that!", 0
    ch2e_035 db "I...I agree with Natsuki!", 0
    ch2e_036 db "I could never...in my life...do something like that...", 0
    ch2e_037 db "Imagining it, Yuri shakes her head in fear.", 0
    ch2e_038 db "Guys...", 0
    ch2e_039 db "No, Sayori...", 0
    ch2e_040 db "I understand where they're coming from.", 0
    ch2e_041 db "Remember that Natsuki and Yuri have never shared their poems with anyone until just a couple days ago...", 0
    ch2e_042 db "It's a lot to ask for them to recite their poems out loud to a whole room full of people.", 0
    ch2e_043 db "I guess I kind of overlooked that.", 0
    ch2e_044 db "So, I'm sorry.", 0
    ch2e_045 db "...", 0
    ch2e_046 db "...But!", 0
    ch2e_047 db "I still think we should give it our best!", 0
    ch2e_048 db "We're the only ones responsible for the fate of this club.", 0
    ch2e_049 db "If we start the event and each put on a good performance...", 0
    ch2e_050 db "Then it will inspire others to do the same!", 0
    ch2e_051 db "And the more people who perform, the better we'll be able to show everyone what literature is all about!", 0
    ch2e_052 db "Yeah!", 0
    ch2e_053 db "It's about expressing your feelings...", 0
    ch2e_054 db "Being intimate with yourself...", 0
    ch2e_055 db "Finding new horizons...", 0
    ch2e_056 db "And having fun!", 0
    ch2e_057 db "That's right!", 0
    ch2e_058 db "And it's those reasons that we're all in this club today.", 0
    ch2e_059 db "Don't you want to share that with others?", 0
    ch2e_060 db "To inspire them to find the same feelings that brought you here in the first place?", 0
    ch2e_061 db "I know you do.", 0
    ch2e_062 db "I know we all do.", 0
    ch2e_063 db "And if all it takes is standing in front of the room for two minutes and reciting a poem...", 0
    ch2e_064 db "...Then I know you can do it!", 0
    ch2e_065 db "...", 0
    ch2e_066 db "...", 0
    ch2e_067 db "Natsuki and Yuri remain silent.", 0
    ch2e_068 db "Sayori looks worried.", 0
    ch2e_069 db "I guess that leaves me no choice...", 0
    ch2e_070 db "I agree...", 0
    ch2e_071 db "I don't think it's too much to ask.", 0
    ch2e_072 db "I think that Sayori and Monika have been trying really hard to get new members.", 0
    ch2e_073 db "The least we can do is help them out a little bit.", 0
    ch2e_074 db "Well...maybe, but...", 0
    ch2e_075 db "...", 0
    ch2e_076 db "It looks like Natsuki doesn't have any arguments left.", 0
    ch2e_077 db "Uu...", 0
    ch2e_078 db "...Okay, fine!", 0
    ch2e_079 db "I guess I'll just have to get it over with.", 0
    ch2e_080 db "Alright~!", 0
    ch2e_081 db "Phew...", 0
    ch2e_082 db "Thanks, Natsuki.", 0
    ch2e_083 db "What about you, Yuri...?", 0
    ch2e_084 db "...", 0
    ch2e_085 db "Yuri dejectedly glances around at everyone else's expectant faces.", 0
    ch2e_086 db "Sigh...", 0
    ch2e_087 db "I-I guess I don't really have a choice...", 0
    ch2e_088 db "Ahaha! That's everyone!", 0
    ch2e_089 db "You're the best, Yuri~", 0
    ch2e_090 db "This club is seriously going to be the death of me...", 0
    ch2e_091 db "Oh gosh...", 0
    ch2e_092 db "You'll be fine, Yuri.", 0
    ch2e_093 db "But anyway...", 0
    ch2e_094 db "Let's move onto the main event!", 0
    ch2e_095 db "I want each of you to choose a poem of yours.", 0
    ch2e_096 db "We're going to practice reciting them in front of each other.", 0
    ch2e_097 db "N-N-No way!!", 0
    ch2e_098 db "Monika...!", 0
    ch2e_099 db "This is too sudden...!", 0
    ch2e_100 db "Well, if you can't recite your poem in front of the club, how do you expect to do it in front of strangers?", 0
    ch2e_101 db "Oh no...", 0
    ch2e_102 db "Don't worry.", 0
    ch2e_103 db "I'll start off to help everyone feel a little more comfortable.", 0
    ch2e_104 db "Can I go next??", 0
    ch2e_105 db "Ahaha. Of course.", 0
    ch2e_106 db "Now, let's see...", 0
    ch2e_107 db "Monika flips through her notebook to the specific poem she has in mind for herself.", 0
    ch2e_108 db "She then stands behind the podium.", 0
    ch2e_109 db "The title of this poem is {i}The Way They Fly{/i}.", 0
    ch2e_110 db "Ahem...", 0
    ch2e_111 db "Monika begins reciting her poem.", 0
    ch2e_112 db "Her clear, confident voice fills the room.", 0
    ch2e_113 db "More than that, her inflection is pristine.", 0
    ch2e_114 db "She knows exactly how to apply emotion behind each line she recites, bringing the words to life.", 0
    ch2e_115 db "Is this something she's done before, or is she simply a natural?", 0
    ch2e_116 db "I glance around me.", 0
    ch2e_117 db "Everyone has their eyes on Monika.", 0
    ch2e_118 db "Sayori looks amazed.", 0
    ch2e_119 db "Yuri has an intense expression on her face that I don't understand.", 0
    ch2e_120 db "Finally, Monika finishes the recitation.", 0
    ch2e_121 db "The four of us applaud.", 0
    ch2e_122 db "Monika takes a breath and smiles.", 0
    ch2e_123 db "That...that was so good, Monika!", 0
    ch2e_124 db "Ahaha, thank you very much.", 0
    ch2e_125 db "I was just hoping to set a good example.", 0
    ch2e_126 db "Are you ready to go next, Sayori?", 0
    ch2e_127 db "I...I'll go next!!", 0
    ch2e_128 db "Uwah! Yuri's fired up all of a sudden!", 0
    ch2e_129 db "Yuri clutches a sheet of paper between her hands and stands up.", 0
    ch2e_130 db "Keeping her head down, she walks quickly over to the podium.", 0
    ch2e_131 db "This poem is called--!", 0
    ch2e_132 db "Yuri anxiously glances at each of us.", 0
    ch2e_133 db "You can do it, Yuri...", 0
    ch2e_134 db "It...It's called...{i}Afterimage of a Crimson Eye{/i}.", 0
    ch2e_135 db "Yuri's voice shakes as she starts reading the poem.", 0
    ch2e_136 db "Just a moment ago, she practically refused to do this.", 0
    ch2e_137 db "Why is she suddenly putting in so much effort?", 0
    ch2e_138 db "As Yuri gets past the first couple of lines, her voice changes.", 0
    ch2e_139 db "It's almost like what happens when Yuri gets absorbed into her books.", 0
    ch2e_140 db "Her quivering words transform into the sharp syllables of a fierce and confident woman.", 0
    ch2e_141 db "The poem is full of twists and turns in its structure that she enunciates with perfect timing.", 0
    ch2e_142 db "This must be a rare glimpse into the whirling fire Yuri keeps concealed inside her head...!", 0
    ch2e_143 db "Suddenly, she's finished.", 0
    ch2e_144 db "Everyone is stunned.", 0
    ch2e_145 db "Yuri snaps back into reality and glances around her, as if she bewildered even herself.", 0
    ch2e_146 db "I...", 0
    ch2e_147 db "...It's up to me to save this situation.", 0
    ch2e_148 db "I'm the first to start applauding.", 0
    ch2e_149 db "Everyone joins me afterward, and we give Yuri the recognition she deserves.", 0
    ch2e_150 db "It's not that we didn't want to applaud for her.", 0
    ch2e_151 db "But we were caught so off-guard that we must have forgotten.", 0
    ch2e_152 db "As we applaud, Yuri holds the poem to her chest and rushes back into her seat.", 0
    ch2e_153 db "Yuri, that was really good.", 0
    ch2e_154 db "Thank you for sharing.", 0
    ch2e_155 db "...", 0
    ch2e_156 db "Looks like Yuri is down for the count...", 0
    ch2e_157 db "Okaay~", 0
    ch2e_158 db "I guess I'm next, then!", 0
    ch2e_159 db "Sayori hops out of her chair and cheerfully walks to the podium.", 0
    ch2e_160 db "This one's called...{i}My Meadow{/i}.", 0
    ch2e_161 db "Ah...", 0
    ch2e_162 db "...Ahaha!", 0
    ch2e_163 db "Sorry, I giggled...", 0
    ch2e_164 db "Ehehe...", 0
    ch2e_165 db "Sayori...", 0
    ch2e_166 db "It's a lot harder than I thought!", 0
    ch2e_167 db "How did you guys do it so easily?", 0
    ch2e_168 db "Ah...", 0
    ch2e_169 db "Try not to think of it like you're reciting to other people.", 0
    ch2e_170 db "Imagine you're reciting it to yourself, like in front of a mirror, or in your own head.", 0
    ch2e_171 db "It's your poem, so it'll come out the best that way.", 0
    ch2e_172 db "I see, I see...", 0
    ch2e_173 db "Okay, then...", 0
    ch2e_174 db "Sayori begins her poem.", 0
    ch2e_175 db "Somehow, it feels like her soft voice was made as a perfect match.", 0
    ch2e_176 db "The poem isn't aimlessly cheery like Sayori is.", 0
    ch2e_177 db "It's serene and bittersweet.", 0
    ch2e_178 db "If I were to read this on paper, I probably wouldn't think much of it...", 0
    ch2e_179 db "But hearing it come from Sayori's voice almost gives it a whole new meaning.", 0
    ch2e_180 db "Maybe this is what Sayori meant when she said she likes my poems.", 0
    ch2e_181 db "It's like I get to reach more deeply into someone I thought I knew through and through.", 0
    ch2e_182 db "Sayori finishes, and we applaud.", 0
    ch2e_183 db "I did it~!", 0
    ch2e_184 db "Good job, Sayori.", 0
    ch2e_185 db "Ehehe, even [player] liked it.", 0
    ch2e_186 db "I guess that's a good sign~", 0
    ch2e_187 db "What does that even mean...?", 0
    ch2e_188 db "It came out nicely, Sayori.", 0
    ch2e_189 db "The atmosphere of the poem fits you really nicely.", 0
    ch2e_190 db "But it might be that other poems wouldn't work quite as well with that kind of delivery...", 0
    ch2e_191 db "Eh? I don't really understand...", 0
    ch2e_192 db "In other words, I've seen poems of yours where that sort of gentle delivery wouldn't work as well.", 0
    ch2e_193 db "They might need a little more force behind them, depending on what you're reading...", 0
    ch2e_194 db "Oh, I know what you mean!", 0
    ch2e_195 db "That's...well, I've been practicing that kind of thing...", 0
    ch2e_196 db "It's just embarrassing to do in front of everyone...", 0
    ch2e_197 db "Ehehe...", 0
    ch2e_198 db "Then next time, I'm going to make you pick a poem that challenges you a little more.", 0
    ch2e_199 db "We don't have much time before the festival, you know?", 0
    ch2e_200 db "Okaaaaay.", 0
    ch2e_201 db "Now, who's next...?", 0
    ch2e_202 db "Natsuki?", 0
    ch2e_203 db "Hmph.", 0
    ch2e_204 db "Don't make me go before [player].", 0
    ch2e_205 db "It's not like I can compare to you guys, anyway...", 0
    ch2e_206 db "Might as well let [player] lower everyone's standards a little before I have to do it.", 0
    ch2e_207 db "Natsuki...", 0
    ch2e_208 db "It's fine, it's fine.", 0
    ch2e_209 db "I might as well get it over with.", 0
    ch2e_210 db "But it's not like I have much of a selection of what to read...", 0
    ch2e_211 db "I'll just have to go with what I wrote for today.", 0
    ch2e_212 db "I stand up and step in front of the podium.", 0
    ch2e_213 db "Everyone has their eyes on me, making me feel terribly awkward.", 0
    ch2e_214 db "I recite my poem.", 0
    ch2e_215 db "Since I'm not exactly confident in my own writing, it's hard to put energy into it.", 0
    ch2e_216 db "Despite that, once I finish, I receive applause anyway.", 0
    ch2e_217 db "Sorry I'm not really as good as everyone else...", 0
    ch2e_218 db "Don't worry about it so much.", 0
    ch2e_219 db "I think it's less about your abilities, and more about your lack of confidence in your writing.", 0
    ch2e_220 db "That's something that'll improve over time, though.", 0
    ch2e_221 db "Yeah... Maybe.", 0
    ch2e_222 db "Alright, then!", 0
    ch2e_223 db "That just leaves you, Natsuki.", 0
    ch2e_224 db "Yeah, yeah.", 0
    ch2e_225 db "I'm going.", 0
    ch2e_226 db "Natsuki begrudgingly gets out of her seat and makes her way to the podium.", 0
    ch2e_227 db "The poem is called...", 0
    ch2e_228 db "It's called...", 0
    ch2e_229 db "W-Why are you all looking at me?!", 0
    ch2e_230 db "Because you're presenting...", 0
    ch2e_231 db "Hmph...", 0
    ch2e_232 db "Anyway...the poem is called {i}Jump{/i}.", 0
    ch2e_233 db "Natsuki takes a breath.", 0
    ch2e_234 db "Once she starts reciting the poem, her sour attitude disappears a little.", 0
    ch2e_235 db "While she's still a little unenthused, her poem has a rhythm and rhyme to it.", 0
    ch2e_236 db "It's Natsuki's trademark style, and it works surprisingly well when spoken aloud.", 0
    ch2e_237 db "The words feel like they bounce up and down, as if giving life to the poem.", 0
    ch2e_238 db "Natsuki finishes, and everyone applauds.", 0
    ch2e_239 db "She huffs back to her seat.", 0
    ch2e_240 db "That wasn't so bad, was it?", 0
    ch2e_241 db "Easy for you to say...", 0
    ch2e_242 db "You'd better not make me do that again.", 0
    ch2e_243 db "Ah, well...", 0
    ch2e_244 db "Do you at least feel prepared enough to recite a poem in front of other people?", 0
    ch2e_245 db "I mean, doing it in front of other people will be way easier!", 0
    ch2e_246 db "I can put on whatever face I want for other people.", 0
    ch2e_247 db "But when it's just my friends...", 0
    ch2e_248 db "It's just...embarrassing.", 0
    ch2e_249 db "That's a surprise, Natsuki...", 0
    ch2e_250 db "I think it would be the other way around for me.", 0
    ch2e_251 db "Well, that's just how it is, so...", 0
    ch2e_252 db "Well, I guess in that case...", 0
    ch2e_253 db "You won't have much to worry about for the festival.", 0
    ch2e_254 db "That said, I want to thank everyone for coming through.", 0
    ch2e_255 db "It might be hard, but I hope that you all have an idea of what it's like now.", 0
    ch2e_256 db "Make sure you pick a poem and get enough practice before the festival, okay?", 0
    ch2e_257 db "I'll be making pamphlets, so let me know ahead of time what you'll be reciting.", 0
    ch2e_258 db "Jeez...", 0
    ch2e_259 db "I should probably find some other poem to recite instead.", 0
    ch2e_260 db "That's fine, too!", 0
    ch2e_261 db "It doesn't have to be your own.", 0
    ch2e_262 db "I'm already pleasantly surprised that you're putting in all this effort for the club.", 0
    ch2e_263 db "It makes me really happy.", 0
    ch2e_264 db "Ah... Yeah, no problem...", 0
    ch2e_265 db "Okay, everyone!", 0
    ch2e_266 db "I think that's about it for today.", 0
    ch2e_267 db "I know the festival is coming up, but let's try to write poems for tomorrow, as well.", 0
    ch2e_268 db "It's been working out really nicely so far, so I'd like to continue that.", 0
    ch2e_269 db "As for the festival, we'll finish planning tomorrow, and then we'll have the weekend to prepare.", 0
    ch2e_270 db "Monday's the big day!", 0
    ch2e_271 db "I can't wait~!", 0
    ch2e_272 db "I can do this... I can do this...", 0
    ch2e_273 db "Alright--", 0
    ch2e_274 db "I stand up.", 0
    ch2e_275 db "There's no way I'll be able to find the same enthusiasm as Sayori and Monika, but I'll do my best to get through it.", 0
    ch2e_276 db "If it's for the sake of the club...", 0
    ch2e_277 db "And impressing Monika...", 0
    ch2e_278 db "Then I'll have to do my best.", 0
    ch2e_279 db "Ready to go, Sayori?", 0
    ch2e_280 db "Yep!", 0
    ch2e_281 db "Look at you two, always going home together like that.", 0
    ch2e_282 db "It's kind of adorable, isn't it?", 0
    ch2e_283 db "Ehehe~", 0
    ch2e_284 db "Jeez, guys...", 0
    ch2e_285 db "Don't make such a big deal out of it.", 0
    ch2e_286 db "It must be a little nice, though...", 0
    ch2e_287 db "Well...", 0
    ch2e_288 db "Ah...", 0
    ch2e_289 db "How am I supposed to respond to that?", 0
    ch2e_290 db "It's okay, [player], you don't have to say it.", 0
    ch2e_291 db "...Whatever. Let's go already.", 0
    ch2e_292 db "I walk home with Sayori once more.", 0
    ch2e_293 db "Even though it's only been a few days, a lot of things have already changed.", 0
    ch2e_294 db "But today, Sayori is being a little quieter than usual on the way home.", 0
    ch2e_295 db "Hey, Sayori...", 0
    ch2e_296 db "...", 0
    ch2e_297 db "...Sorry! I was spacing out!", 0
    ch2e_298 db "Ah, no wonder...", 0
    ch2e_299 db "Um...", 0
    ch2e_300 db "I was...thinking about something from earlier.", 0
    ch2e_301 db "I like how we get to...", 0
    ch2e_302 db "I-I mean...", 0
    ch2e_303 db "Sayori fumbles with her words.", 0
    ch2e_304 db "So...let's just say that one day, [ch2_winner] asked to walk home with you...", 0
    ch2e_305 db "Huh?!", 0
    ch2e_306 db "What would you do?", 0
    ch2e_307 db "What kind of question is that...?", 0
    ch2e_308 db "You're kind of putting me on the spot here...", 0
    ch2e_309 db "Ehehe...", 0

    ch2_end_script:
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 117, 12       ; show monika 4b zorder 2 at t32
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_MUSIC, 2, 0, -1, -1       ; play music t3
        dq ENTRY_SAY, name_monika, ch2e_000, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_001, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_002, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 221, 14       ; show natsuki 3c zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch2e_003, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 40,  6       ; show monika 1j zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch2e_004, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 12       ; show monika 1a zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 129, 14       ; show natsuki 1m zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch2e_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_006, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_007, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 109, 16       ; show yuri 2g zorder 3 at f33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SAY, name_yuri, ch2e_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_009, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch2e_010, 41, -1
        dq ENTRY_SAY, name_monika, ch2e_011, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_012, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_013, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 221, 14       ; show natsuki 3c zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch2e_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_015, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch2e_016, 46, -1
        dq ENTRY_SAY, name_monika, ch2e_017, 41, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch2e_018, 222, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch2e_019, 37, -1
        dq ENTRY_SAY, name_yuri, ch2e_020, 63, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch2e_021, 15, -1
        dq ENTRY_SAY, name_monika, ch2e_022, 41, -1
        dq ENTRY_SAY, name_monika, ch2e_023, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_024, 16, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 32,  7       ; show sayori 4q at l41
        dq ENTRY_SAY, name_sayori, ch2e_025, -1, -1
        dq ENTRY_SAY, 0, ch2e_026, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 98, 33       ; show natsuki 4w zorder 3 at f42
        dq ENTRY_SAY, name_natsuki, ch2e_027, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_028, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_029, 46, -1
        dq ENTRY_SAY, name_monika, ch2e_030, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 184, 33       ; show natsuki 1s zorder 3 at f42
        dq ENTRY_SAY, name_natsuki, ch2e_031, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_032, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_033, 130, -1
        dq ENTRY_SAY, name_natsuki, ch2e_034, 131, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 34       ; show yuri zorder 3 at f44
        dq ENTRY_SAY, name_yuri, ch2e_035, 148, -1
        dq ENTRY_SAY, name_yuri, ch2e_036, 116, -1
        dq ENTRY_SAY, 0, ch2e_037, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 72, 39       ; show sayori 1g zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch2e_038, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 23       ; show sayori zorder 2 at t41
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_039, 68, -1
        dq ENTRY_SAY, name_monika, ch2e_040, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_041, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_042, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_043, 123, -1
        dq ENTRY_SAY, name_monika, ch2e_044, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 193, 33       ; show natsuki 5g zorder 3 at f42
        dq ENTRY_SAY, name_natsuki, ch2e_045, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_046, 120, -1
        dq ENTRY_SAY, name_monika, ch2e_047, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_048, 46, -1
        dq ENTRY_SAY, name_monika, ch2e_049, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_050, 169, -1
        dq ENTRY_SAY, name_monika, ch2e_051, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 44, 39       ; show sayori 1r zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch2e_052, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_053, 18, -1
        dq ENTRY_SAY, name_sayori, ch2e_054, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_055, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_056, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 23       ; show sayori zorder 2 at t41
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_057, 117, -1
        dq ENTRY_SAY, name_monika, ch2e_058, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_059, 219, -1
        dq ENTRY_SAY, name_monika, ch2e_060, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_061, 75, -1
        dq ENTRY_SAY, name_monika, ch2e_062, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_063, 41, -1
        dq ENTRY_SAY, name_monika, ch2e_064, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 21       ; show monika 1a zorder 2 at t43
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 20, 33       ; show natsuki 5s zorder 3 at f42
        dq ENTRY_SAY, name_natsuki, ch2e_065, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_YURI, 0, 38, 34       ; show yuri 4b zorder 3 at f44
        dq ENTRY_SAY, name_yuri, ch2e_066, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 72, -1       ; show sayori 1g
        dq ENTRY_SAY, 0, ch2e_067, -1, -1
        dq ENTRY_SAY, 0, ch2e_068, -1, -1
        dq ENTRY_SAY, 0, ch2e_069, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_070, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_071, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_072, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_073, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 33       ; show natsuki zorder 3 at f42
        dq ENTRY_SAY, name_natsuki, ch2e_074, 34, -1
        dq ENTRY_SAY, name_natsuki, ch2e_075, -1, -1
        dq ENTRY_SAY, 0, ch2e_076, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_077, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_078, 96, -1
        dq ENTRY_SAY, name_natsuki, ch2e_079, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 39       ; show sayori zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch2e_080, 29, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 10, 23       ; show sayori 4a zorder 2 at t41
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_081, 75, -1
        dq ENTRY_SAY, name_monika, ch2e_082, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_083, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 34       ; show yuri zorder 3 at f44
        dq ENTRY_SAY, name_yuri, ch2e_084, -1, -1
        dq ENTRY_SAY, 0, ch2e_085, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_086, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_087, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 39       ; show sayori zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch2e_088, 29, -1
        dq ENTRY_SAY, name_sayori, ch2e_089, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 10, 23       ; show sayori 4a zorder 2 at t41
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 34       ; show yuri zorder 3 at f44
        dq ENTRY_SAY, name_yuri, ch2e_090, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_091, 121, -1
        dq ENTRY_SAY, name_monika, ch2e_092, 218, -1
        dq ENTRY_SAY, name_monika, ch2e_093, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_094, 41, -1
        dq ENTRY_SAY, name_monika, ch2e_095, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_096, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 21       ; show monika 1a zorder 2 at t43
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 33       ; show natsuki zorder 3 at f42
        dq ENTRY_SAY, name_natsuki, ch2e_097, 183, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 22       ; show natsuki zorder 2 at t42
        dq ENTRY_SHOW, CHAR_YURI, 0, 37, 34       ; show yuri 3n zorder 3 at f44
        dq ENTRY_SAY, name_yuri, ch2e_098, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_099, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_100, 21, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_YURI, 0, 91, 34       ; show yuri 4c zorder 3 at f44
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 58, -1       ; show natsuki 1o
        dq ENTRY_SAY, name_yuri, ch2e_101, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 20       ; show yuri zorder 2 at t44
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_102, 21, -1
        dq ENTRY_SAY, name_monika, ch2e_103, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21       ; show monika zorder 2 at t43
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 44, 39       ; show sayori 1r zorder 3 at f41
        dq ENTRY_SAY, name_sayori, ch2e_104, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 23       ; show sayori zorder 2 at t41
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27       ; show monika zorder 3 at f43
        dq ENTRY_SAY, name_monika, ch2e_105, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_106, 28, -1
        dq ENTRY_SAY, 0, ch2e_107, -1, -1
        dq ENTRY_SAY, 0, ch2e_108, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  0       ; show monika zorder 2 at t11
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  5       ; show natsuki zorder 1 at thide
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  5       ; show yuri zorder 1 at thide
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, name_monika, ch2e_109, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_110, 123, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1       ; show monika 1a
        dq ENTRY_SAY, 0, ch2e_111, -1, -1
        dq ENTRY_SAY, 0, ch2e_112, -1, -1
        dq ENTRY_SAY, 0, ch2e_113, -1, -1
        dq ENTRY_SAY, 0, ch2e_114, -1, -1
        dq ENTRY_SAY, 0, ch2e_115, -1, -1
        dq ENTRY_SAY, 0, ch2e_116, -1, -1
        dq ENTRY_SAY, 0, ch2e_117, -1, -1
        dq ENTRY_SAY, 0, ch2e_118, -1, -1
        dq ENTRY_SAY, 0, ch2e_119, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 40, -1       ; show monika 1j
        dq ENTRY_SAY, 0, ch2e_120, -1, -1
        dq ENTRY_SAY, 0, ch2e_121, -1, -1
        dq ENTRY_SAY, 0, ch2e_122, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1       ; show monika 1a
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 27, 16       ; show sayori 4m zorder 3 at f33
        dq ENTRY_SAY, name_sayori, ch2e_123, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 13       ; show sayori zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  6       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch2e_124, 40, -1
        dq ENTRY_SAY, name_monika, ch2e_125, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_126, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, 113, 43       ; show yuri 2r at l31
        dq ENTRY_SAY, name_yuri, ch2e_127, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 37       ; show sayori at h33
        dq ENTRY_SAY, name_sayori, ch2e_128, 150, -1
        dq ENTRY_SAY, 0, ch2e_129, -1, -1
        dq ENTRY_SAY, 0, ch2e_130, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  5       ; show monika zorder 1 at thide
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri zorder 2 at t11
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_SAY, name_yuri, ch2e_131, 70, -1
        dq ENTRY_SAY, 0, ch2e_132, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_133, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_134, -1, -1
        dq ENTRY_SAY, 0, ch2e_135, -1, -1
        dq ENTRY_SAY, 0, ch2e_136, -1, -1
        dq ENTRY_SAY, 0, ch2e_137, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 12, -1       ; show yuri 2l
        dq ENTRY_SAY, 0, ch2e_138, -1, -1
        dq ENTRY_SAY, 0, ch2e_139, -1, -1
        dq ENTRY_SAY, 0, ch2e_140, -1, -1
        dq ENTRY_SAY, 0, ch2e_141, -1, -1
        dq ENTRY_SAY, 0, ch2e_142, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 145, -1       ; show yuri 2t
        dq ENTRY_SAY, 0, ch2e_143, -1, -1
        dq ENTRY_SAY, 0, ch2e_144, -1, -1
        dq ENTRY_SAY, 0, ch2e_145, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_146, 63, -1
        dq ENTRY_SAY, 0, ch2e_147, -1, -1
        dq ENTRY_SAY, 0, ch2e_148, -1, -1
        dq ENTRY_SAY, 0, ch2e_149, -1, -1
        dq ENTRY_SAY, 0, ch2e_150, -1, -1
        dq ENTRY_SAY, 0, ch2e_151, -1, -1
        dq ENTRY_SAY, 0, ch2e_152, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  8       ; show yuri at lhide
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16,  0       ; show monika 1a zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch2e_153, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_154, -1, -1
        dq ENTRY_SAY, name_yuri, ch2e_155, -1, -1
        dq ENTRY_SAY, 0, ch2e_156, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  3, 11       ; show sayori 1q zorder 2 at t31
        dq ENTRY_SAY, name_sayori, ch2e_157, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_158, -1, -1
        dq ENTRY_SAY, 0, ch2e_159, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  0       ; show sayori zorder 2 at t11
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, name_sayori, ch2e_160, 18, -1
        dq ENTRY_SAY, name_sayori, ch2e_161, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_162, 223, -1
        dq ENTRY_SAY, name_sayori, ch2e_163, 202, -1
        dq ENTRY_SAY, name_sayori, ch2e_164, 32, -1
        dq ENTRY_SAY, name_mc, ch2e_165, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_166, 177, -1
        dq ENTRY_SAY, name_sayori, ch2e_167, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 169, 11       ; show monika 3a zorder 2 at t31
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81, -1       ; show sayori 1b
        dq ENTRY_SAY, name_monika, ch2e_168, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_169, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_170, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_171, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 136, -1       ; show sayori 1i
        dq ENTRY_SAY, name_sayori, ch2e_172, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_173, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 175, -1       ; show sayori 1c
        dq ENTRY_SAY, 0, ch2e_174, -1, -1
        dq ENTRY_SAY, 0, ch2e_175, -1, -1
        dq ENTRY_SAY, 0, ch2e_176, -1, -1
        dq ENTRY_SAY, 0, ch2e_177, -1, -1
        dq ENTRY_SAY, 0, ch2e_178, -1, -1
        dq ENTRY_SAY, 0, ch2e_179, -1, -1
        dq ENTRY_SAY, 0, ch2e_180, -1, -1
        dq ENTRY_SAY, 0, ch2e_181, -1, -1
        dq ENTRY_SAY, 0, ch2e_182, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_183, 43, -1
        dq ENTRY_SAY, name_mc, ch2e_184, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_185, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_186, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_187, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 30, 14       ; show monika 2b zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_188, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_189, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_190, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 3 at f32
        dq ENTRY_SAY, name_sayori, ch2e_191, 72, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 12       ; show sayori zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_192, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_193, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 3 at f32
        dq ENTRY_SAY, name_sayori, ch2e_194, 18, -1
        dq ENTRY_SAY, name_sayori, ch2e_195, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_196, 25, -1
        dq ENTRY_SAY, name_sayori, ch2e_197, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 12       ; show sayori zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_198, 36, -1
        dq ENTRY_SAY, name_monika, ch2e_199, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 3 at f32
        dq ENTRY_SAY, name_sayori, ch2e_200,  3, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 12       ; show sayori zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_201, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_202, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 20, 16       ; show natsuki 5s zorder 3 at f33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SAY, name_natsuki, ch2e_203, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_204, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_205, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_206, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 3 at f32
        dq ENTRY_SAY, name_sayori, ch2e_207, 72, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 12       ; show sayori zorder 2 at t32
        dq ENTRY_SAY, name_mc, ch2e_208, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_209, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_210, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_211, -1, -1
        dq ENTRY_SAY, 0, ch2e_212, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 14, 20       ; show natsuki 2c zorder 2 at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  2, 21       ; show sayori 1a zorder 2 at t43
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 22       ; show monika 1a zorder 2 at t42
        dq ENTRY_SHOW, CHAR_YURI, 0, 161, 23       ; show yuri 1e zorder 2 at t41
        dq ENTRY_SAY, 0, ch2e_213, -1, -1
        dq ENTRY_SAY, 0, ch2e_214, -1, -1
        dq ENTRY_SAY, 0, ch2e_215, -1, -1
        dq ENTRY_SAY, 0, ch2e_216, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_217, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 33       ; show monika zorder 3 at f42
        dq ENTRY_SAY, name_monika, ch2e_218, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_219, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_220, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 22       ; show monika zorder 2 at t42
        dq ENTRY_SAY, name_mc, ch2e_221, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 33       ; show monika zorder 3 at f42
        dq ENTRY_SAY, name_monika, ch2e_222, 40, -1
        dq ENTRY_SAY, name_monika, ch2e_223, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 22       ; show monika zorder 2 at t42
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 34       ; show natsuki zorder 3 at f44
        dq ENTRY_SAY, name_natsuki, ch2e_224, 210, -1
        dq ENTRY_SAY, name_natsuki, ch2e_225, -1, -1
        dq ENTRY_SAY, 0, ch2e_226, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  5       ; show monika zorder 1 at thide
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  5       ; show yuri zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, name_natsuki, ch2e_227, 14, -1
        dq ENTRY_SAY, name_natsuki, ch2e_228, 132, -1
        dq ENTRY_SAY, name_natsuki, ch2e_229, 131, -1
        dq ENTRY_SAY, name_monika, ch2e_230, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_231, 220, -1
        dq ENTRY_SAY, name_natsuki, ch2e_232, 97, -1
        dq ENTRY_SAY, 0, ch2e_233, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 14, -1       ; show natsuki 2c
        dq ENTRY_SAY, 0, ch2e_234, -1, -1
        dq ENTRY_SAY, 0, ch2e_235, -1, -1
        dq ENTRY_SAY, 0, ch2e_236, -1, -1
        dq ENTRY_SAY, 0, ch2e_237, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 173, -1       ; show natsuki 2s
        dq ENTRY_SAY, 0, ch2e_238, -1, -1
        dq ENTRY_SAY, 0, ch2e_239, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 14       ; show monika 2a zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_240, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 160,  6       ; show natsuki 5w zorder 3 at f32
        dq ENTRY_SAY, name_natsuki, ch2e_241, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_242, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12       ; show natsuki zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 46, 14       ; show monika 1d zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_243, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_244, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 14,  6       ; show natsuki 2c zorder 3 at f32
        dq ENTRY_SAY, name_natsuki, ch2e_245, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_246, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2e_247, 132, -1
        dq ENTRY_SAY, name_natsuki, ch2e_248, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12       ; show natsuki zorder 2 at t32
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81, 16       ; show sayori 1b zorder 3 at f33
        dq ENTRY_SAY, name_sayori, ch2e_249, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_250, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 13       ; show sayori zorder 2 at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  6       ; show natsuki zorder 3 at f32
        dq ENTRY_SAY, name_natsuki, ch2e_251, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12       ; show natsuki zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_252, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_253, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_254, 30, -1
        dq ENTRY_SAY, name_monika, ch2e_255, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_256, 117, -1
        dq ENTRY_SAY, name_monika, ch2e_257, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SAY, name_mc, ch2e_258, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_259, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2e_260, 40, -1
        dq ENTRY_SAY, name_monika, ch2e_261, 16, -1
        dq ENTRY_SAY, name_monika, ch2e_262, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_263, 42, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SAY, name_mc, ch2e_264, -1, -1
        dq ENTRY_MUSIC, 5, 0, -1, -1       ; play music t8
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  0       ; show monika zorder 2 at t11
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  5       ; show natsuki zorder 1 at thide
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_SAY, name_monika, ch2e_265, 117, -1
        dq ENTRY_SAY, name_monika, ch2e_266, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_267, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_268, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_269, -1, -1
        dq ENTRY_SAY, name_monika, ch2e_270, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29, 11       ; show sayori 4r zorder 2 at t31
        dq ENTRY_SAY, name_sayori, ch2e_271, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 38, 13       ; show yuri 4b zorder 2 at t33
        dq ENTRY_SAY, name_yuri, ch2e_272, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_273, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, 0, ch2e_274, -1, -1
        dq ENTRY_SAY, 0, ch2e_275, -1, -1
        dq ENTRY_SAY, 0, ch2e_276, -1, -1
        dq ENTRY_SAY, 0, ch2e_277, -1, -1
        dq ENTRY_SAY, 0, ch2e_278, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  2, 12       ; show sayori 1a zorder 2 at t32
        dq ENTRY_SAY, name_mc, ch2e_279, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h32
        dq ENTRY_SAY, name_sayori, ch2e_280, 18, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 31, 16       ; show natsuki 2d zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch2e_281, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 42, 14       ; show monika 5 zorder 3 at f31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SAY, name_monika, ch2e_282, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 3 at f32
        dq ENTRY_SAY, name_sayori, ch2e_283,  3, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 12       ; show sayori zorder 2 at t32
        dq ENTRY_SAY, name_mc, ch2e_284, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_285, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 20       ; show natsuki zorder 2 at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 21       ; show sayori zorder 2 at t43
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 22       ; show monika zorder 2 at t42
        dq ENTRY_SHOW, CHAR_YURI, 0, 90, 39       ; show yuri 1u zorder 3 at f41
        dq ENTRY_SAY, name_yuri, ch2e_286, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 23       ; show yuri zorder 2 at t41
        dq ENTRY_SAY, name_mc, ch2e_287, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_288, -1, -1
        dq ENTRY_SAY, 0, ch2e_289, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 27       ; show sayori zorder 3 at f43
        dq ENTRY_SAY, name_sayori, ch2e_290, 119, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 21       ; show sayori zorder 2 at t43
        dq ENTRY_SAY, name_mc, ch2e_291, -1, -1
        dq ENTRY_SCENE, 0, 3, -1, -1       ; scene bg residential_day with wipeleft_scene
        dq ENTRY_IF, ch2_end_script_ch1x_else_001, 28, 3, 1
ch2_end_script_ch1x_else_001:
        dq ENTRY_SAY, 0, ch2e_292, -1, -1
        dq ENTRY_SAY, 0, ch2e_293, -1, -1
        dq ENTRY_SAY, 0, ch2e_294, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_295, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 71,  0       ; show sayori 1k at t11
        dq ENTRY_SAY, name_sayori, ch2e_296, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_297, 150, -1
        dq ENTRY_SAY, name_mc, ch2e_298, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_299, 119, -1
        dq ENTRY_SAY, name_sayori, ch2e_300, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_301, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_302, 82, -1
        dq ENTRY_SAY, 0, ch2e_303, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_304,  2, -1
        dq ENTRY_SAY, name_mc, ch2e_305, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_306, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_307, -1, -1
        dq ENTRY_SAY, name_mc, ch2e_308, -1, -1
        dq ENTRY_SAY, name_sayori, ch2e_309, 82, -1
        dq ENTRY_MENU, 2, ch2em_000, -1, -1
        dq ENTRY_OPTION, ch2end_opt_walk, ch2em_001, 0, -1
        dq ENTRY_OPTION, ch2end_opt_sayori, ch2em_002, 0, -1
        dq ENTRY_JUMP, ch2end_after, 0, 0, -1
ch2end_opt_walk:
        dq ENTRY_IF, ch2end_opt_yuri, 28, 2, 2
        dq ENTRY_CALL, ch2pr_end_natsuki_script, 0, 0, -1
        dq ENTRY_JUMP, ch2end_after, 0, 0, -1
ch2end_opt_yuri:
        dq ENTRY_CALL, ch2pr_end_yuri_script, 0, 0, -1
        dq ENTRY_JUMP, ch2end_after, 0, 0, -1
ch2end_opt_sayori:
        dq ENTRY_CALL, ch2pr_end_sayori_script, 0, 0, -1
ch2end_after:
        dq ENTRY_SAY, 0, ch2em_003, -1, -1
        dq ENTRY_SAY, 0, ch2em_004, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2em_000 db "Well...", 0
    ch2em_001 db "I would walk home with [ch2_winner].", 0
    ch2em_002 db "I would still walk home with Sayori.", 0
    ch2em_003 db "Then again, the festival is only a few days away...", 0
    ch2em_004 db "Who knows what will happen in that time?", 0

    ch2es_000 db "Sayori...", 0
    ch2es_001 db "You really think I would ditch you for [ch2_winner]?", 0
    ch2es_002 db "Eh?!", 0
    ch2es_003 db "B-But...", 0
    ch2es_004 db "She's so cute and fun to be around...", 0
    ch2es_005 db "She's so beautiful and smart...", 0
    ch2es_006 db "Jeez...", 0
    ch2es_007 db "I already see her in the club every day.", 0
    ch2es_008 db "Besides, you always seem to really like going home together...", 0
    ch2es_009 db "I wouldn't just ruin that for you.", 0
    ch2es_010 db "You're so silly, [player]...", 0
    ch2es_011 db "You think about me too much sometimes.", 0
    ch2es_012 db "[ch2_winner] would deserve it if she wanted it, so...", 0
    ch2es_013 db "Sayori, I've already made up my mind.", 0
    ch2es_014 db "I really can't figure you out sometimes...", 0
    ch2es_015 db "Sorry...", 0
    ch2es_016 db "Besides, what's the point in speculating something that's never going to happen?", 0
    ch2es_017 db "Hm...", 0
    ch2es_018 db "The conversation trails off.", 0
    ch2es_019 db "It's kind of a weird thing for Sayori to care so much about...", 0
    ch2es_020 db "But I want to respect her and keep her happy, too.", 0

    ch2pr_end_sayori_script:
        dq ENTRY_SAY, name_mc, ch2es_000, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_001, -1, -1
        dq ENTRY_SAY, name_sayori, ch2es_002, 176, -1
        dq ENTRY_SAY, name_sayori, ch2es_003, -1, -1
        dq ENTRY_IF, ch2_end_sayori_script_ch1x_else_001, 28, 3, 2
        dq ENTRY_SAY, name_sayori, ch2es_004, -1, -1
        dq ENTRY_JUMP, ch2_end_sayori_script_ch1x_end_002, 0, 0, -1
ch2_end_sayori_script_ch1x_else_001:
        dq ENTRY_SAY, name_sayori, ch2es_005, -1, -1
ch2_end_sayori_script_ch1x_end_002:
        dq ENTRY_SAY, name_mc, ch2es_006, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_007, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_008, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch2es_010, 82, -1
        dq ENTRY_SAY, name_sayori, ch2es_011, -1, -1
        dq ENTRY_SAY, name_sayori, ch2es_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_013, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_014, -1, -1
        dq ENTRY_SAY, name_sayori, ch2es_015, -1, -1
        dq ENTRY_SAY, name_mc, ch2es_016, -1, -1
        dq ENTRY_SAY, name_sayori, ch2es_017, 71, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5       ; show sayori at thide; hide sayori
        dq ENTRY_SAY, 0, ch2es_018, -1, -1
        dq ENTRY_SAY, 0, ch2es_019, -1, -1
        dq ENTRY_SAY, 0, ch2es_020, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2en_000 db "Walking home with Natsuki, huh...", 0
    ch2en_001 db "Why does the thought of that make my heart pound...?", 0
    ch2en_002 db "I mean...", 0
    ch2en_003 db "I think I would be afraid of what she'd do to me if I turned her down...", 0
    ch2en_004 db "Isn't she so cute and fun to be around?", 0

    ch2pr_end_natsuki_script:
        dq ENTRY_SAY, name_mc, ch2en_000, -1, -1
        dq ENTRY_SAY, 0, ch2en_001, -1, -1
        dq ENTRY_SAY, name_mc, ch2en_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2en_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch2en_004, 18, -1
        dq ENTRY_JUMP, ch2pr_end_shared_script, 0, 0, -1       ; jump ch2_end_shared
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2ey_000 db "Walking home with Yuri, huh...", 0
    ch2ey_001 db "Why does the thought of that make my heart pound...?", 0
    ch2ey_002 db "I mean...", 0
    ch2ey_003 db "Given how hard it is for her to socialize, I would feel awful turning her down, so...", 0
    ch2ey_004 db "Isn't she so beautiful and smart?", 0

    ch2pr_end_yuri_script:
        dq ENTRY_SAY, name_mc, ch2ey_000, -1, -1
        dq ENTRY_SAY, 0, ch2ey_001, -1, -1
        dq ENTRY_SAY, name_mc, ch2ey_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2ey_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch2ey_004, 18, -1
        dq ENTRY_JUMP, ch2pr_end_shared_script, 0, 0, -1       ; jump ch2_end_shared
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2esh_000 db "That has nothing to do with what I just said!", 0
    ch2esh_001 db "Ahaha! You admitted it!", 0
    ch2esh_002 db "Jeez...", 0
    ch2esh_003 db "There's not even any point in speculating something that's never going to happen.", 0
    ch2esh_004 db "Well, maybe...", 0
    ch2esh_005 db "But I just like to think about it.", 0
    ch2esh_006 db "It's not long before you won't need me anymore, you know?", 0
    ch2esh_007 db "Need you...?", 0
    ch2esh_008 db "Sayori...", 0
    ch2esh_009 db "I can't figure out how you're seeing things in your head right now.", 0
    ch2esh_010 db "Sorry...", 0
    ch2esh_011 db "Everyone is different...", 0
    ch2esh_012 db "Nobody in the club is a replacement for you.", 0
    ch2esh_013 db "Hmm...", 0
    ch2esh_014 db "If you say so...", 0
    ch2esh_015 db "The conversation trails off, and I'm left feeling awkward.", 0
    ch2esh_016 db "But it was kind of her fault for trapping me with such a weird question...", 0
    ch2esh_017 db "I can't just lie to her.", 0
    ch2esh_018 db "But if there's something that makes her happy, I would hate to take that away from her.", 0
    ch2esh_019 db "That's why I said there's no point in speculating.", 0

ch2pr_end_shared_script:
        dq ENTRY_SAY, name_mc, ch2esh_000, -1, -1
        dq ENTRY_SAY, name_sayori, ch2esh_001, 202, -1
        dq ENTRY_SAY, name_mc, ch2esh_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2esh_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch2esh_004, 119, -1
        dq ENTRY_SAY, name_sayori, ch2esh_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch2esh_006, 82, -1
        dq ENTRY_SAY, name_mc, ch2esh_007, -1, -1
        dq ENTRY_SAY, name_mc, ch2esh_008, -1, -1
        dq ENTRY_SAY, name_mc, ch2esh_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch2esh_010, -1, -1
        dq ENTRY_SAY, name_mc, ch2esh_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2esh_012, -1, -1
        dq ENTRY_SAY, name_sayori, ch2esh_013, 71, -1
        dq ENTRY_SAY, name_sayori, ch2esh_014, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5       ; show sayori at thide; hide sayori
        dq ENTRY_SAY, 0, ch2esh_015, -1, -1
        dq ENTRY_SAY, 0, ch2esh_016, -1, -1
        dq ENTRY_SAY, 0, ch2esh_017, -1, -1
        dq ENTRY_SAY, 0, ch2esh_018, -1, -1
        dq ENTRY_SAY, 0, ch2esh_019, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2exs_000 db "[player], [player]!", 0
    ch2exs_001 db "Sayori suddenly comes up to me.", 0
    ch2exs_002 db "I'm gonna go get some supplies from another classroom.", 0
    ch2exs_003 db "Want to come with me?", 0
    ch2exs_004 db "Supplies?", 0
    ch2exs_005 db "What for?", 0
    ch2exs_006 db "Well, you know how the festival is coming up?", 0
    ch2exs_007 db "Me and Monika were gonna make some posters and stuff.", 0
    ch2exs_008 db "So I need to go find some crayons, and markers, and glue sticks...", 0
    ch2exs_009 db "Ah, I see.", 0
    ch2exs_010 db "Sure, I'll go with you.", 0
    ch2exs_011 db "Yaay~", 0
    ch2exs_012 db "Okay Monika, we'll be back soon!", 0
    ch2exs_013 db "Ah, are you going with [player] to get the supplies?", 0
    ch2exs_014 db "There's no need to trouble yourself.", 0
    ch2exs_015 db "I'd be happy to go with him.", 0
    ch2exs_016 db "Aw, but I wanted to go!", 0
    ch2exs_017 db "It's so much fun exploring empty classrooms and stuff!", 0
    ch2exs_018 db "Hehe, okay, okay.", 0
    ch2exs_019 db "It was just a suggestion.", 0
    ch2exs_020 db "See if you can find poster paper too, okay?", 0
    ch2exs_021 db "Okaay~!", 0
    ch2exs_022 db "Ready, [player]?", 0
    ch2exs_023 db "Yep, let's go.", 0
    ch2exs_024 db "Sayori and I exit the clubroom.", 0
    ch2exs_025 db "I follow behind as Sayori hums and skips around the hallway.", 0
    ch2exs_026 db "Honestly...", 0
    ch2exs_027 db "It feels like I'm taking a kid to the mall or something.", 0
    ch2exs_028 db "Sayori finds pleasure in the simplest things sometimes.", 0
    ch2exs_029 db "Hey, Sayori...", 0
    ch2exs_030 db "What exactly are we doing for the festival, anyway?", 0
    ch2exs_031 db "I'm not sure how you would make an event out of literature...", 0
    ch2exs_032 db "Ehehe!", 0
    ch2exs_033 db "Me and Monika have it all planned out!", 0
    ch2exs_034 db "Don't you worry~", 0
    ch2exs_035 db "Is that so...?", 0
    ch2exs_036 db "Yup!", 0
    ch2exs_037 db "We're gonna do a poetry performance!", 0
    ch2exs_038 db "A performance...?", 0
    ch2exs_039 db "Of what kind?", 0
    ch2exs_040 db "Well...", 0
    ch2exs_041 db "Everyone is gonna take turns on stage...", 0
    ch2exs_042 db "And recite their favorite poems!", 0
    ch2exs_043 db "Ah...", 0
    ch2exs_044 db "That sounds...", 0
    ch2exs_045 db "...Kind of dull?", 0
    ch2exs_046 db "[player]!", 0
    ch2exs_047 db "You're not thinking about it the right way at all!", 0
    ch2exs_048 db "It's not just about reading poems...", 0
    ch2exs_049 db "It's about performing them!", 0
    ch2exs_050 db "Like, you say the lines of the poem like...", 0
    ch2exs_051 db "{i}Between my feet...{/i}", 0
    ch2exs_052 db "{i}The last remaining flower beckons to me.{/i}", 0
    ch2exs_053 db "{i}I twist the stem, freeing it from its clinging roots...{/i}", 0
    ch2exs_054 db "{i}Caressing the final joyous moment between my fingers.{/i}", 0
    ch2exs_055 db "{i}But to what ends have I summoned this joy?{/i}", 0
    ch2exs_056 db "{i}For now when I look in every direction...{/i}", 0
    ch2exs_057 db "{i}The once-prosperous field before me...{/i}", 0
    ch2exs_058 db "{i}Is but a barren wasteland!{/i}", 0
    ch2exs_059 db "...", 0
    ch2exs_060 db "Like that!!", 0
    ch2exs_061 db "Sayori...", 0
    ch2exs_062 db "How do I put this...", 0
    ch2exs_063 db "I'm sure it's just me, but it's impossible for me to take you seriously when you talk like that...", 0
    ch2exs_064 db "Ehhh?", 0
    ch2exs_065 db "You meanie!", 0
    ch2exs_066 db "I'm working super hard on this, you know!", 0
    ch2exs_067 db "Ah, I know, I know!", 0
    ch2exs_068 db "I just meant that it's a pretty unordinary contrast to your cute self.", 0
    ch2exs_069 db "Ahaha! Don't say that, it's embarrassing!", 0
    ch2exs_070 db "But I guess that means I'm doing a good job~", 0
    ch2exs_071 db "Yeah, I guess so...", 0
    ch2exs_072 db "Aaah, I'm so excited!", 0
    ch2exs_073 db "The festival is going to be so much fun~", 0
    ch2exs_074 db "Sayori spins herself around in the hallway again.", 0
    ch2exs_075 db "Hey, [player], this classroom over here is empty!", 0
    ch2exs_076 db "Let's begin the mission!", 0
    ch2exs_077 db "The mission, eh...?", 0
    ch2exs_078 db "It's been a long time since I've spent time with Sayori like this.", 0
    ch2exs_079 db "But in the end, she hasn't changed one bit.", 0
    ch2exs_080 db "She's nothing but a ball of sunshine, drawing happy vibes from the world around her.", 0
    ch2exs_081 db "It's a pretty nostalgic feeling for me.", 0
    ch2exs_082 db "As the years went by, I began to hole myself up in my room more and more.", 0
    ch2exs_083 db "So going adventuring with Sayori brings about a special sort of feeling I forgot I had in me.", 0
    ch2exs_084 db "The two of us enter the classroom.", 0
    ch2exs_085 db "Sayori heads straight to the closet, and I follow.", 0
    ch2exs_086 db "Let's see what we have in here...", 0
    ch2exs_087 db "...Crayons!!", 0
    ch2exs_088 db "Sayori pulls a box full of crayons off the shelf.", 0
    ch2exs_089 db "They're the best brand, too!", 0
    ch2exs_090 db "They're kind of dirty, though...", 0
    ch2exs_091 db "Sayori starts pulling various crayons out of the box, reading the color names.", 0
    ch2exs_092 db "Alright, that's one down.", 0
    ch2exs_093 db "Don't get distracted, we still need to find--", 0
    ch2exs_094 db "Wait, I'm looking for my favorite color...", 0
    ch2exs_095 db "Fine, fine...", 0
    ch2exs_096 db "Then at least move aside so I can look for the poster paper.", 0
    ch2exs_097 db "Ah, I dropped one by accident--", 0
    ch2exs_098 db "{i}Smack!{/i}", 0
    ch2exs_099 db "Kya--!", 0
    ch2exs_100 db "Sayori bends over and smacks her forehead right into the shelf.", 0
    ch2exs_101 db "She falls to the floor, and the crayons spill all over her lap.", 0
    ch2exs_102 db "Owowowowow...", 0
    ch2exs_103 db "You okay?", 0
    ch2exs_104 db "My forehead...", 0
    ch2exs_105 db "Sayori clutches her forehead.", 0
    ch2exs_106 db "Jeez, Sayori...", 0
    ch2exs_107 db "That's just like you, isn't it?", 0
    ch2exs_108 db "C'mon, let me see.", 0
    ch2exs_109 db "Since Sayori is sitting on the floor, I grab her by the waist and pull her out of the closet.", 0
    ch2exs_110 db "You have to move your hands, Sayori...", 0
    ch2exs_111 db "But it hurts...", 0
    ch2exs_112 db "Just do it for a second.", 0
    ch2exs_113 db "Sayori slowly releases her hands from her forehead.", 0
    ch2exs_114 db "I gently brush her bangs to the side.", 0
    ch2exs_115 db "Ow--!", 0
    ch2exs_116 db "Sorry...", 0
    ch2exs_117 db "There's a huge red mark on the center of her forehead.", 0
    ch2exs_118 db "A bump is starting to form, as well.", 0
    ch2exs_119 db "Man, that's gonna swell up.", 0
    ch2exs_120 db "I should find you some ice...", 0
    ch2exs_121 db "[player]...", 0
    ch2exs_122 db "Where would I even find ice around this time...?", 0
    ch2exs_123 db "Ah, I guess a cold drink would do...", 0
    ch2exs_124 db "You don't have to--!", 0
    ch2exs_125 db "I'm fine with--looking like a unicorn--", 0
    ch2exs_126 db "Even wincing from the pain, Sayori makes a silly joke.", 0
    ch2exs_127 db "Ahaha, what are you saying?", 0
    ch2exs_128 db "I'll be right back, okay?", 0
    ch2exs_129 db "O-Okay...", 0
    ch2exs_130 db "I pat Sayori on the shoulder and run out into the hallway.", 0
    ch2exs_131 db "I locate the nearest vending machine.", 0
    ch2exs_132 db "What should I get...?", 0
    ch2exs_133 db "It doesn't really matter, since it will be used as an ice pack, rather than to drink.", 0
    ch2exs_134 db "But I know Sayori likes apple juice, so I purchase that one.", 0
    ch2exs_135 db "In just a moment, I'm already returning to the classroom where I left Sayori.", 0
    ch2exs_136 db "She has one palm on her forehead and is using the other hand to clumsily scoop crayons back into the box.", 0
    ch2exs_137 db "At least they were already in the wrong spots before I spilled them...", 0
    ch2exs_138 db "Sayori, here.", 0
    ch2exs_139 db "I hand Sayori the bottle of apple juice.", 0
    ch2exs_140 db "It's nice and cold...", 0
    ch2exs_141 db "Sayori opens the cap and starts drinking from it.", 0
    ch2exs_142 db "Sayori, what are you doing?!", 0
    ch2exs_143 db "It's for your forehead, idiot!", 0
    ch2exs_144 db "Ah--", 0
    ch2exs_145 db "Sorry, I forgot~", 0
    ch2exs_146 db "Ahahaha!", 0
    ch2exs_147 db "How hard did you hit your head...?", 0
    ch2exs_148 db "Sayori places the bottle against the bump on her head.", 0
    ch2exs_149 db "It stings...", 0
    ch2exs_150 db "Just bear with it, it'll feel better soon.", 0
    ch2exs_151 db "Looks like you cleaned up most of the crayons, so that's good.", 0
    ch2exs_152 db "Hey, [player]...", 0
    ch2exs_153 db "This kind of reminds you of growing up, doesn't it...?", 0
    ch2exs_154 db "Eh? What do you mean?", 0
    ch2exs_155 db "You know how we used to play outside all the time...", 0
    ch2exs_156 db "I would always try to keep up with you.", 0
    ch2exs_157 db "You were kind of oblivious in some ways...", 0
    ch2exs_158 db "Like I usually fell behind or had trouble climbing on the things you did...", 0
    ch2exs_159 db "But sometimes when I tried to do things I couldn't, I would get myself hurt.", 0
    ch2exs_160 db "I'd fall and scrape myself, or get a bump...", 0
    ch2exs_161 db "And I would start crying really hard.", 0
    ch2exs_162 db "Ahaha!", 0
    ch2exs_163 db "And you would rush over as quick as you could.", 0
    ch2exs_164 db "You would try really hard to get me to stop crying.", 0
    ch2exs_165 db "It was almost like you blamed yourself and were afraid of getting in trouble if someone found out...", 0
    ch2exs_166 db "Even though it really wasn't your fault at all, you know?", 0
    ch2exs_167 db "Did I really do that...?", 0
    ch2exs_168 db "Yeah...you don't remember?", 0
    ch2exs_169 db "Come to think of it, maybe I do remember a bit...", 0
    ch2exs_170 db "I guess I was always so focused on my games that I didn't pay enough attention to you.", 0
    ch2exs_171 db "So in a way, it was my fault.", 0
    ch2exs_172 db "Kind of like this time, too...", 0
    ch2exs_173 db "If I wasn't rushing you out of the closet, you probably wouldn't have hit your head.", 0
    ch2exs_174 db "[player]...", 0
    ch2exs_175 db "I don't think you realize it, but you're always thinking about other people.", 0
    ch2exs_176 db "Even after all these years...", 0
    ch2exs_177 db "You're rushing to help me, even though I'm just being clumsy.", 0
    ch2exs_178 db "You're really a sweetheart...", 0
    ch2exs_179 db "D-Don't call me that!", 0
    ch2exs_180 db "And I don't really do this kind of thing all the time...", 0
    ch2exs_181 db "I guess when it comes to you, it just feels natural.", 0
    ch2exs_182 db "Before I even know it, I'm treating you like that.", 0
    ch2exs_183 db "I guess that's what happens when you've been friends for so long.", 0
    ch2exs_184 db "Really...?", 0
    ch2exs_185 db "Maybe you're right...", 0
    ch2exs_186 db "[player]...", 0
    ch2exs_187 db "I'm so glad that nothing's changed between us.", 0
    ch2exs_188 db "Do you think it'll be like this forever?", 0
    ch2exs_189 db "Forever...?", 0
    ch2exs_190 db "If I'm honest to myself...", 0
    ch2exs_191 db "There's no telling where we'll each end up for college, or after that.", 0
    ch2exs_192 db "So it wouldn't be fair for me to make any promises.", 0
    ch2exs_193 db "But...", 0
    ch2exs_194 db "Well, I hope so.", 0
    ch2exs_195 db "It's been this long already, right?", 0
    ch2exs_196 db "I can't imagine you ever changing, so my hopes are up.", 0
    ch2exs_197 db "I'm so happy...", 0
    ch2exs_198 db "Sayori has a whimsical expression in her eyes.", 0
    ch2exs_199 db "We remain silent for a moment.", 0
    ch2exs_200 db "She's so silly and clumsy on the outside that when I see her deep in thought like this...", 0
    ch2exs_201 db "It makes me not want to disturb her.", 0
    ch2exs_202 db "I guess we should go back...", 0
    ch2exs_203 db "I don't want to worry Monika, you know?", 0
    ch2exs_204 db "Good luck with that.", 0
    ch2exs_205 db "She's gonna see your forehead either way.", 0
    ch2exs_206 db "Not if I hide it under my bangs~", 0
    ch2exs_207 db "Sayori hops to her feet.", 0
    ch2exs_208 db "A-Aaahh--!", 0
    ch2exs_209 db "She clutches her forehead again.", 0
    ch2exs_210 db "Don't stand up so fast after hurting yourself!", 0
    ch2exs_211 db "Uuuu...", 0
    ch2exs_212 db "Well, I guess it's too late now...", 0
    ch2exs_213 db "Anyway, let's go.", 0
    ch2exs_214 db "I follow Sayori out of the classroom.", 0
    ch2exs_215 db "Sayori plays with her bangs to try to hide the bump, but without much success.", 0
    ch2exs_216 db "In a moment, we make it back to the clubroom.", 0
    ch2exs_217 db "Ah, you're back!", 0
    ch2exs_218 db "Good timing, I was just about ready to start with sharing our poems.", 0
    ch2exs_219 db "Eh? Sayori, your forehead...", 0
    ch2exs_220 db "She's fine, don't worry about--", 0
    ch2exs_221 db "I was playing with the crayons and smacked my forehead into the shelf!", 0
    ch2exs_222 db "...", 0
    ch2exs_223 db "...", 0
    ch2exs_224 db "...Well, anyway!", 0
    ch2exs_225 db "Were you able to find everything we needed?", 0
    ch2exs_226 db "Uh-huh! I have it right--", 0
    ch2exs_227 db "...Eh?", 0
    ch2exs_228 db "Sayori frantically glances around herself.", 0
    ch2exs_229 db "I...forgot all of the stuff!!", 0
    ch2exs_230 db "Calm down, Sayori.", 0
    ch2exs_231 db "I have it all right here.", 0
    ch2exs_232 db "I found the poster paper, too.", 0
    ch2exs_233 db "Ahaha!", 0
    ch2exs_234 db "Sounds like you ended up doing all the work, [player].", 0
    ch2exs_235 db "Ah, well, Sayori--", 0
    ch2exs_236 db "I fail to come up with an excuse for Sayori.", 0
    ch2exs_237 db "I made it an adventure!", 0
    ch2exs_238 db "...Yeah, that.", 0
    ch2exs_239 db "Ahaha, okay, okay.", 0
    ch2exs_240 db "In any case, good work!", 0
    ch2exs_241 db "I'll start working on the posters tonight.", 0
    ch2exs_242 db "Me too!", 0
    ch2exs_243 db "...Okay, everyone!", 0
    ch2exs_244 db "Are you ready to share your poems?", 0
    ch2exs_245 db "Guess I should grab mine...", 0
    ch2exs_246 db "After making sure the crayon box is closed tightly, I return to my seat.", 0

    ch2ex_sayori_2_script:
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, name_sayori, ch2exs_000, -1, -1
        dq ENTRY_SAY, 0, ch2exs_001, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 18,  0       ; show sayori 1x zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch2exs_002, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_003, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_004, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_006, 85, -1
        dq ENTRY_SAY, name_sayori, ch2exs_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_008, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_009, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_010, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_011, 32, -1
        dq ENTRY_SAY, name_sayori, ch2exs_012, 23, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  9       ; show sayori zorder 2 at t22
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 35       ; show monika 1a zorder 3 at f21
        dq ENTRY_SAY, name_monika, ch2exs_013, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_014, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_015, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 10       ; show monika zorder 2 at t21
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  8, 47       ; show sayori 1h at s22
        dq ENTRY_SAY, name_sayori, ch2exs_016, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_017, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 35       ; show monika zorder 3 at f21
        dq ENTRY_SAY, name_monika, ch2exs_018, 168, -1
        dq ENTRY_SAY, name_monika, ch2exs_019, 21, -1
        dq ENTRY_SAY, name_monika, ch2exs_020, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 10       ; show monika zorder 2 at t21
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 36       ; show sayori zorder 3 at f22
        dq ENTRY_SAY, name_sayori, ch2exs_021, 44, -1
        dq ENTRY_SAY, name_sayori, ch2exs_022,  2, -1
        dq ENTRY_SAY, name_mc, ch2exs_023, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 10,  0       ; show sayori 4a zorder 2 at t11
        dq ENTRY_SCENE, 1, 3, -1, -1       ; scene bg corridor with wipeleft_scene
        dq ENTRY_SAY, 0, ch2exs_024, -1, -1
        dq ENTRY_SAY, 0, ch2exs_025, -1, -1
        dq ENTRY_SAY, 0, ch2exs_026, -1, -1
        dq ENTRY_SAY, 0, ch2exs_027, -1, -1
        dq ENTRY_SAY, 0, ch2exs_028, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_029, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_030, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_031, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_032,  3, -1
        dq ENTRY_SAY, name_sayori, ch2exs_033, 18, -1
        dq ENTRY_SAY, name_sayori, ch2exs_034, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_035, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_036, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_037, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_038, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_039, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_040, 175, -1
        dq ENTRY_SAY, name_sayori, ch2exs_041, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_042, 18, -1
        dq ENTRY_SAY, name_mc, ch2exs_043, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_044, -1, -1
        dq ENTRY_SAY, 0, ch2exs_045, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_046,  8, -1
        dq ENTRY_SAY, name_sayori, ch2exs_047, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_048, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_049, 18, -1
        dq ENTRY_SAY, name_sayori, ch2exs_050, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_051, 141, -1
        dq ENTRY_SAY, name_sayori, ch2exs_052, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_053, 175, -1
        dq ENTRY_SAY, name_sayori, ch2exs_054, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_055, 225, -1
        dq ENTRY_SAY, name_sayori, ch2exs_056, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_057, 137, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h11
        dq ENTRY_SAY, name_sayori, ch2exs_058, 27, -1
        dq ENTRY_SAY, name_sayori, ch2exs_059, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_060, 44, -1
        dq ENTRY_SAY, name_mc, ch2exs_061, -1, -1
        dq ENTRY_SAY, 0, ch2exs_062, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_063, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  1,  1       ; show sayori 5c at s11
        dq ENTRY_SAY, name_sayori, ch2exs_064, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_065, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_066, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_067, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_068, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 202,  0       ; show sayori 4s zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch2exs_069, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_070, 181, -1
        dq ENTRY_SAY, name_mc, ch2exs_071, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h11
        dq ENTRY_SAY, name_sayori, ch2exs_072, 29, -1
        dq ENTRY_SAY, name_sayori, ch2exs_073, -1, -1
        dq ENTRY_SAY, 0, ch2exs_074, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_075, 18, -1
        dq ENTRY_SAY, name_sayori, ch2exs_076, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5       ; show sayori at thide; hide sayori
        dq ENTRY_SAY, name_mc, ch2exs_077, -1, -1
        dq ENTRY_SAY, 0, ch2exs_078, -1, -1
        dq ENTRY_SAY, 0, ch2exs_079, -1, -1
        dq ENTRY_SAY, 0, ch2exs_080, -1, -1
        dq ENTRY_SAY, 0, ch2exs_081, -1, -1
        dq ENTRY_SAY, 0, ch2exs_082, -1, -1
        dq ENTRY_SAY, 0, ch2exs_083, -1, -1
        dq ENTRY_SCENE, 3, 3, -1, -1       ; scene bg class_day with wipeleft_scene
        dq ENTRY_SAY, 0, ch2exs_084, -1, -1
        dq ENTRY_SAY, 0, ch2exs_085, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81,  0       ; show sayori 1b zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch2exs_086, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_087, 23, -1
        dq ENTRY_SAY, 0, ch2exs_088, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_089, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_090, 81, -1
        dq ENTRY_SAY, 0, ch2exs_091, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_092, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_093, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_094,  2, -1
        dq ENTRY_SAY, name_mc, ch2exs_095, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_096, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_097, 81, -1
        dq ENTRY_FLASH, 250, 153, 1, -1       ; play sound smack + white flash
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 224,  2       ; show sayori 2p at h11
        dq ENTRY_SAY, 0, ch2exs_098, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_099, -1, -1
        dq ENTRY_SAY, 0, ch2exs_100, -1, -1
        dq ENTRY_SAY, 0, ch2exs_101, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  0,  1       ; show sayori 4p at s11
        dq ENTRY_SAY, name_sayori, ch2exs_102, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_103, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_104, -1, -1
        dq ENTRY_SAY, 0, ch2exs_105, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_106, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_107, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_108, -1, -1
        dq ENTRY_SAY, 0, ch2exs_109, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_110, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_111,  7, -1
        dq ENTRY_SAY, name_mc, ch2exs_112, -1, -1
        dq ENTRY_CG_SHOW, 12, 0, 1, -1       ; scene s_cg2_base1
        dq ENTRY_CG_SHOW, 15, 0, 0, -1       ; show s_cg2_exp2
        dq ENTRY_SAY, 0, ch2exs_113, -1, -1
        dq ENTRY_SAY, 0, ch2exs_114, -1, -1
        dq ENTRY_CG_SHOW, 14, 0, 500, -1       ; show s_cg2_exp1 at cgfade
        dq ENTRY_CG_SHOW, 16, 0, 500, -1       ; show s_cg2_exp3 at cgfade
        dq ENTRY_SAY, name_sayori, ch2exs_115, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_116, -1, -1
        dq ENTRY_SAY, 0, ch2exs_117, -1, -1
        dq ENTRY_SAY, 0, ch2exs_118, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_119, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_120, -1, -1
        dq ENTRY_CG_HIDE, 16, 0, 0, -1       ; hide s_cg2_exp3
        dq ENTRY_CG_HIDE, 14, 0, 0, -1       ; hide s_cg2_exp1
        dq ENTRY_SAY, name_sayori, ch2exs_121, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_122, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_123, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_124, -1, -1
        dq ENTRY_CG_SHOW, 15, 0, 500, -1       ; show s_cg2_exp2 at cgfade
        dq ENTRY_CG_HIDE, 15, 0, 0, -1       ; hide s_cg2_exp2
        dq ENTRY_SAY, name_sayori, ch2exs_125, -1, -1
        dq ENTRY_SAY, 0, ch2exs_126, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_127, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_128, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_129, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SCENE, 1, 3, -1, -1       ; scene bg corridor with wipeleft_scene
        dq ENTRY_SAY, 0, ch2exs_130, -1, -1
        dq ENTRY_SAY, 0, ch2exs_131, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_132, -1, -1
        dq ENTRY_SAY, 0, ch2exs_133, -1, -1
        dq ENTRY_SAY, 0, ch2exs_134, -1, -1
        dq ENTRY_SAY, 0, ch2exs_135, -1, -1
        dq ENTRY_CG_SHOW, 12, 0, 1, -1       ; scene s_cg2_base1
        dq ENTRY_CG_SHOW, 15, 0, 0, -1       ; show s_cg2_exp2
        dq ENTRY_MUSIC, 6, 0, -1, -1       ; play music t9
        dq ENTRY_SAY, 0, ch2exs_136, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_137, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_138, -1, -1
        dq ENTRY_CG_SHOW, 13, 0, 500, -1       ; show s_cg2_base2 behind s_cg2_exp2 at cgfade
        dq ENTRY_SAY, 0, ch2exs_139, -1, -1
        dq ENTRY_CG_SHOW, 15, 0, 500, -1       ; show s_cg2_exp2 at cgfade
        dq ENTRY_CG_HIDE, 15, 0, 0, -1       ; hide s_cg2_exp2
        dq ENTRY_SAY, name_sayori, ch2exs_140, -1, -1
        dq ENTRY_SAY, 0, ch2exs_141, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_142, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_143, -1, -1
        dq ENTRY_CG_SHOW, 16, 0, 500, -1       ; show s_cg2_exp3 at cgfade
        dq ENTRY_SAY, name_sayori, ch2exs_144, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_145, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_146, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_147, -1, -1
        dq ENTRY_SAY, 0, ch2exs_148, -1, -1
        dq ENTRY_CG_SHOW, 14, 0, 500, -1       ; show s_cg2_exp1 at cgfade
        dq ENTRY_SAY, name_sayori, ch2exs_149, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_150, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_151, -1, -1
        dq ENTRY_CG_HIDE, 14, 0, 0, -1       ; hide s_cg2_exp1
        dq ENTRY_CG_HIDE, 16, 0, 0, -1       ; hide s_cg2_exp3
        dq ENTRY_SAY, name_sayori, ch2exs_152, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_153, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_154, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_155, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_156, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_157, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_158, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_159, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_160, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_161, -1, -1
        dq ENTRY_CG_SHOW, 16, 0, 500, -1       ; show s_cg2_exp3 at cgfade
        dq ENTRY_SAY, name_sayori, ch2exs_162, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_163, -1, -1
        dq ENTRY_CG_HIDE, 16, 0, 0, -1       ; hide s_cg2_exp3
        dq ENTRY_SAY, name_sayori, ch2exs_164, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_165, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_166, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_167, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_168, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_169, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_170, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_171, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_172, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_173, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_174, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_175, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_176, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_177, -1, -1
        dq ENTRY_CG_SHOW, 16, 0, 500, -1       ; show s_cg2_exp3 at cgfade
        dq ENTRY_SAY, name_sayori, ch2exs_178, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_179, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_180, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_181, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_182, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_183, -1, -1
        dq ENTRY_CG_HIDE, 16, 0, 0, -1       ; hide s_cg2_exp3
        dq ENTRY_SAY, name_sayori, ch2exs_184, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_185, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_186, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_187, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_188, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_189, -1, -1
        dq ENTRY_SAY, 0, ch2exs_190, -1, -1
        dq ENTRY_SAY, 0, ch2exs_191, -1, -1
        dq ENTRY_SAY, 0, ch2exs_192, -1, -1
        dq ENTRY_SAY, 0, ch2exs_193, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_194, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_195, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_196, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_197, -1, -1
        dq ENTRY_SAY, 0, ch2exs_198, -1, -1
        dq ENTRY_SAY, 0, ch2exs_199, -1, -1
        dq ENTRY_SAY, 0, ch2exs_200, -1, -1
        dq ENTRY_SAY, 0, ch2exs_201, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_202, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_203, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_204, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_205, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_206, -1, -1
        dq ENTRY_MUSIC, 5, 0, -1, -1       ; play music t8
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  2, 44       ; show sayori 1a zorder 2 at i11
        dq ENTRY_SCENE, 3, 1, -1, -1       ; scene bg class_day with dissolve_cg
        dq ENTRY_SAY, 0, ch2exs_207, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  0,  1       ; show sayori 4p at s11
        dq ENTRY_SAY, name_sayori, ch2exs_208, -1, -1
        dq ENTRY_SAY, 0, ch2exs_209, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_210, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_211, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_212, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_213, -1, -1
        dq ENTRY_SCENE, 1, 3, -1, -1       ; scene bg corridor with wipeleft_scene
        dq ENTRY_SAY, 0, ch2exs_214, -1, -1
        dq ENTRY_SAY, 0, ch2exs_215, -1, -1
        dq ENTRY_SAY, 0, ch2exs_216, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  2, 10       ; show sayori 1a zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 41,  9       ; show monika 1b zorder 2 at t22
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2exs_217, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_218, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_219, 46, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SAY, name_mc, ch2exs_220, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29, 35       ; show sayori 4r zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch2exs_221, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch2exs_222, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 223, 36       ; show monika 3m zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2exs_223, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_224, 92, -1
        dq ENTRY_SAY, name_monika, ch2exs_225, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 18, 35       ; show sayori 1x zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch2exs_226, -1, -1
        dq ENTRY_SAY, name_sayori, ch2exs_227, 150, -1
        dq ENTRY_SAY, 0, ch2exs_228, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 27, 48       ; show sayori 4m zorder 3 at hf21
        dq ENTRY_SAY, name_sayori, ch2exs_229, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch2exs_230, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_231, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_232, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 78, -1       ; show sayori 4b
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 42, 36       ; show monika 5a zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2exs_233, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_234, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SAY, name_mc, ch2exs_235, -1, -1
        dq ENTRY_SAY, 0, ch2exs_236, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  3, 35       ; show sayori 1q zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch2exs_237, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  2, 10       ; show sayori 1a zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch2exs_238, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 40, 36       ; show monika 1j zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2exs_239, -1, -1
        dq ENTRY_SAY, name_monika, ch2exs_240, 16, -1
        dq ENTRY_SAY, name_monika, ch2exs_241, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 23, 35       ; show sayori 4x zorder 3 at f21
        dq ENTRY_SAY, name_sayori, ch2exs_242, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  0       ; show monika zorder 2 at t11
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5       ; show sayori at thide; hide sayori
        dq ENTRY_SAY, name_monika, ch2exs_243, 117, -1
        dq ENTRY_SAY, name_monika, ch2exs_244, -1, -1
        dq ENTRY_SAY, name_mc, ch2exs_245, -1, -1
        dq ENTRY_SAY, 0, ch2exs_246, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2exn_000 db "...", 0
    ch2exn_001 db "It's not long before Natsuki comes up to me expectantly.", 0
    ch2exn_002 db "Yeah, yeah.", 0
    ch2exn_003 db "Don't worry, I kept my promise.", 0
    ch2exn_004 db "I pull the first volume of Parfait Girls out from my bag.", 0
    ch2exn_005 db "Natsuki takes it from my hands, then quickly turns it over, presumably to check for wrinkles.", 0
    ch2exn_006 db "Hey, I'm not that careless...", 0
    ch2exn_007 db "I handle manga all the time, you know.", 0
    ch2exn_008 db "I just wanted to make sure!", 0
    ch2exn_009 db "Can you blame me for being paranoid?", 0
    ch2exn_010 db "I don't give people my manga every day, you know.", 0
    ch2exn_011 db "That's true...", 0
    ch2exn_012 db "I don't blame you.", 0
    ch2exn_013 db "Well anyway, let me put this one back.", 0
    ch2exn_014 db "I'm gonna get the next one, okay?", 0
    ch2exn_015 db "Natsuki makes her way to the closet.", 0
    ch2exn_016 db "I follow.", 0
    ch2exn_017 db "So you're gonna tell me everything you thought, right??", 0
    ch2exn_018 db "Where did this volume leave off again? I forget.", 0
    ch2exn_019 db "Ah, the chapter ended when Minori and Alice found--", 0
    ch2exn_020 db "{i}Monika!!{/i}", 0
    ch2exn_021 db "Natsuki's voice resonates out from inside the closet.", 0
    ch2exn_022 db "Eh...?", 0
    ch2exn_023 db "I peer inside.", 0
    ch2exn_024 db "All of Natsuki's books are lined up on the top shelf.", 0
    ch2exn_025 db "Did you move my manga again?!", 0
    ch2exn_026 db "Ah, sorry, sorry!", 0
    ch2exn_027 db "The teacher got mad at me for taking up so much space in her closet...", 0
    ch2exn_028 db "So I had to move some stuff around and clean up a little bit.", 0
    ch2exn_029 db "It's all still there, I just had to organize it a bit!", 0
    ch2exn_030 db "Ugh...", 0
    ch2exn_031 db "The top shelf is far above Natsuki's head.", 0
    ch2exn_032 db "She makes a futile hop, trying to figure out how to reach her manga.", 0
    ch2exn_033 db "Jeez...!", 0
    ch2exn_034 db "This is so inconvenient!", 0
    ch2exn_035 db "I'm moving these all back down.", 0
    ch2exn_036 db "There's plenty of room on these shelves.", 0
    ch2exn_037 db "And besides...", 0
    ch2exn_038 db "They're really pretty to look at when they're all lined up!", 0
    ch2exn_039 db "Why would you waste that on the top shelf?", 0
    ch2exn_040 db "Ah, Natsuki...", 0
    ch2exn_041 db "There's a stool on the wall there.", 0
    ch2exn_042 db "In the closet, there's a collapsible stool that's hanging on the wall.", 0
    ch2exn_043 db "If you want, I can reach up there and hand them to you...", 0
    ch2exn_044 db "I can get them myself!", 0
    ch2exn_045 db "Natsuki grabs the stool from the wall and unfolds it.", 0
    ch2exn_046 db "You think I'm too short or something?", 0
    ch2exn_047 db "I mean--", 0
    ch2exn_048 db "I {i}knew{/i} it!", 0
    ch2exn_049 db "Well, you know what?", 0
    ch2exn_050 db "Just watch me!", 0
    ch2exn_051 db "Natsuki hops onto the stool, which ends up being a little wobbly because of its collapsible design.", 0
    ch2exn_052 db "A-Ah...", 0
    ch2exn_053 db "Careful...", 0
    ch2exn_054 db "I know what I'm doing!!", 0
    ch2exn_055 db "Standing on the stool, Natsuki's fingertips reach the top shelf.", 0
    ch2exn_056 db "The stool would be enough for me to easily grab the books, but Natsuki is being stubborn as usual.", 0
    ch2exn_057 db "U-Uuuh...", 0
    ch2exn_058 db "Natsuki uses her fingers to scoot one of the smaller boxes to the edge of the shelf.", 0
    ch2exn_059 db "See...?", 0
    ch2exn_060 db "Kyah--!", 0
    ch2exn_061 db "The box suddenly tips.", 0
    ch2exn_062 db "Natsuki barely catches it before it falls to the floor.", 0
    ch2exn_063 db "The stool wobbles.", 0
    ch2exn_064 db "Wawaa--", 0
    ch2exn_065 db "Losing balance, Natsuki hops off the stool.", 0
    ch2exn_066 db "Thankfully, she was able to stay on her feet.", 0
    ch2exn_067 db "She holds the box triumphantly.", 0
    ch2exn_068 db "T-There!", 0
    ch2exn_069 db "Having almost fell, Natsuki is a bit shaken up.", 0
    ch2exn_070 db "Jeez...", 0
    ch2exn_071 db "No need to prove yourself to me.", 0
    ch2exn_072 db "There's no way you'll be able to get the bigger boxes like that.", 0
    ch2exn_073 db "I can reach them, so just--", 0
    ch2exn_074 db "I said I can do it!", 0
    ch2exn_075 db "I don't want your help, okay?", 0
    ch2exn_076 db "Sigh...", 0
    ch2exn_077 db "I'm gonna get a chair, so just hang on.", 0
    ch2exn_078 db "Natsuki forces her way past me out of the closet.", 0
    ch2exn_079 db "Let's see...", 0
    ch2exn_080 db "The classroom chairs have the desks attached, so they're too inconvenient to fit into the closet.", 0
    ch2exn_081 db "Aha!", 0
    ch2exn_082 db "Natsuki trots over to the teacher's desk, which has a computer chair behind it.", 0
    ch2exn_083 db "She rolls it on its wheels back over to the closet.", 0
    ch2exn_084 db "Ah--", 0
    ch2exn_085 db "It's a little dangerous, since the chair swivels and rolls.", 0
    ch2exn_086 db "But I've already learned my lesson, so I keep my mouth shut.", 0
    ch2exn_087 db "Ush--", 0
    ch2exn_088 db "Natsuki climbs onto the chair, then slowly balances onto her feet.", 0
    ch2exn_089 db "Since she refuses my help, I take a seat with my back against the side of the doorway and simply watch.", 0
    ch2exn_090 db "Aha! There we go!", 0
    ch2exn_091 db "See? I can easily do it now.", 0
    ch2exn_092 db "Natsuki grabs a stack of manga and bends down to put it on the shelf below.", 0
    ch2exn_093 db "W-Wahh--", 0
    ch2exn_094 db "The chair swivels.", 0
    ch2exn_095 db "Natsuki catches herself on the shelf.", 0
    ch2exn_096 db "What are you doing??", 0
    ch2exn_097 db "Can you at least hold the chair steady instead of sitting and doing nothing?", 0
    ch2exn_098 db "{i}(Who was it who told me not to help...?){/i}", 0
    ch2exn_099 db "Yeah, yeah...I got you.", 0
    ch2exn_100 db "I hold the chair while Natsuki reaches back up.", 0
    ch2exn_101 db "--!", 0
    ch2exn_102 db "I can...", 0
    ch2exn_103 db "{i}I can almost see up her skirt?!{/i}", 0
    ch2exn_104 db "Guh--", 0
    ch2exn_105 db "I force myself to turn away.", 0
    ch2exn_106 db "Natsuki seriously didn't think this through...!", 0
    ch2exn_107 db "Once she realizes, I'll be dead!", 0
    ch2exn_108 db "Hup--", 0
    ch2exn_109 db "Natsuki wraps her arms around the Parfait Girls box set, easily the largest one on the shelf.", 0
    ch2exn_110 db "Uu...heavy...", 0
    ch2exn_111 db "Hey, [player]...", 0
    ch2exn_112 db "I-I don't think I can bend down without falling...!", 0
    ch2exn_113 db "Hurry and take this one...", 0
    ch2exn_114 db "Eh?", 0
    ch2exn_115 db "But then I have to let go of the chair...", 0
    ch2exn_116 db "That's fine...!", 0
    ch2exn_117 db "Just for a second!", 0
    ch2exn_118 db "Hurry up...", 0
    ch2exn_119 db "Alright...!", 0
    ch2exn_120 db "Let me just stand up.", 0
    ch2exn_121 db "I slowly release my grip from the chair.", 0
    ch2exn_122 db "What do you mean 'stand up'?", 0
    ch2exn_123 db "Natsuki looks down at me.", 0
    ch2exn_124 db "Why are you all the way back--", 0
    ch2exn_125 db "E-Eh...?", 0
    ch2exn_126 db "Natsuki looks like she just realized something, but she'll lose her balance if she moves.", 0
    ch2exn_127 db "Natsuki, the box--", 0
    ch2exn_128 db "{i}W-What are you looking at?!{/i}", 0
    ch2exn_129 db "--!", 0
    ch2exn_130 db "You're trying to look at my...m-my...", 0
    ch2exn_131 db "Natsuki's legs shake.", 0
    ch2exn_132 db "I-I'm not! I was just--", 0
    ch2exn_133 db "--Natsuki, don't try to move!", 0
    ch2exn_134 db "Just give me the box!", 0
    ch2exn_135 db "You...you perv!", 0
    ch2exn_136 db "You set me up!!", 0
    ch2exn_137 db "Go away!", 0
    ch2exn_138 db "Get out!", 0
    ch2exn_139 db "But--", 0
    ch2exn_140 db "I'll do it myself!!", 0
    ch2exn_141 db "A-Ah--", 0
    ch2exn_142 db "The chair suddenly swivels beneath Natsuki's feet.", 0
    ch2exn_143 db "Natsuki--!", 0
    ch2exn_144 db "{i}Kyaaaaa!{/i}", 0
    ch2exn_145 db "The scene turns to chaos in a split second.", 0
    ch2exn_146 db "The chair flies from under Natsuki's feet.", 0
    ch2exn_147 db "Frantically, I try to catch her.", 0
    ch2exn_148 db "The box topples out of her hands, and the books go flying.", 0
    ch2exn_149 db "I got you--", 0
    ch2exn_150 db "{i}Crash!{/i}", 0
    ch2exn_151 db "The full force of Natsuki's body against me throws me to the ground.", 0
    ch2exn_152 db "A whole bunch of books pelt me in the face.", 0
    ch2exn_153 db "Natsuki tries to shield herself with her own arms as her face lands straight on my chest.", 0
    ch2exn_154 db "Ungh...", 0
    ch2exn_155 db "My right arm and my back seriously felt the impact.", 0
    ch2exn_156 db "U-Uu...", 0
    ch2exn_157 db "Slowly, Natsuki comes to her senses.", 0
    ch2exn_158 db "Ghk--!", 0
    ch2exn_159 db "She presses her arms straight into me to prop herself up.", 0
    ch2exn_160 db "Eh...?", 0
    ch2exn_161 db "Natsuki seems to realize that it's not the floor that's beneath her.", 0
    ch2exn_162 db "G-Guuuuu...!!", 0
    ch2exn_163 db "Gross! Gross!", 0
    ch2exn_164 db "Ghak--!", 0
    ch2exn_165 db "A fist pounds into my chest.", 0
    ch2exn_166 db "Natsuki then hoists herself to her feet.", 0
    ch2exn_167 db "What were you thinking?!", 0
    ch2exn_168 db "You sicko!", 0
    ch2exn_169 db "Everything okay over there...?", 0
    ch2exn_170 db "I heard a loud noise...", 0
    ch2exn_171 db "Monika suddenly peers in.", 0
    ch2exn_172 db "Monika!", 0
    ch2exn_173 db "See what happens when you put the manga on the top shelf?!", 0
    ch2exn_174 db "Are you trying to kill your club members or something?", 0
    ch2exn_175 db "Jeez!", 0
    ch2exn_176 db "S-Sorry, sorry!", 0
    ch2exn_177 db "Ahaha...", 0
    ch2exn_178 db "Oh, and one more thing.", 0
    ch2exn_179 db "It seems like your most recent club member is a total pervert.", 0
    ch2exn_180 db "So I hope you're happy.", 0
    ch2exn_181 db "I didn't--!", 0
    ch2exn_182 db "Somehow, it's impossible for me to explain this whole bizarre situation to Monika.", 0
    ch2exn_183 db "I didn't do anything, I swear...!", 0
    ch2exn_184 db "I know, I know, don't worry~", 0
    ch2exn_185 db "Monika says that quietly to me.", 0
    ch2exn_186 db "Looks like I'm off the hook...", 0
    ch2exn_187 db "Oh no...!", 0
    ch2exn_188 db "My...my...", 0
    ch2exn_189 db "Eh?", 0
    ch2exn_190 db "I look down.", 0
    ch2exn_191 db "Natsuki is kneeling on the floor, holding one of the books that are scattered all over.", 0
    ch2exn_192 db "There's a large diagonal crease along the page that she's desperately trying to smooth out.", 0
    ch2exn_193 db "Ah, it must have landed on the page...", 0
    ch2exn_194 db "Natsuki tries a bit more to fix the crease, but she can't get it out.", 0
    ch2exn_195 db "Suddenly, she gives up and slams the book shut, then throws it to the floor.", 0
    ch2exn_196 db "Instead of continuing to yell, she just lowers her head.", 0
    ch2exn_197 db "{i}*Sob*{/i}", 0
    ch2exn_198 db "...Natsuki, are you--", 0
    ch2exn_199 db "No!", 0
    ch2exn_200 db "Natsuki's voice squeaks.", 0
    ch2exn_201 db "I see tears on her face.", 0
    ch2exn_202 db "Ah...", 0
    ch2exn_203 db "I'll help get the crease out, okay?", 0
    ch2exn_204 db "It's partially my fault, so...", 0
    ch2exn_205 db "Natsuki shakes her head, still looking down.", 0
    ch2exn_206 db "No...", 0
    ch2exn_207 db "I don't even care that much...", 0
    ch2exn_208 db "I'm just...", 0
    ch2exn_209 db "Having a really bad day today...", 0
    ch2exn_210 db "Natsuki sobs again.", 0
    ch2exn_211 db "I didn't mean to take it out on you...", 0
    ch2exn_212 db "I really didn't mean to!", 0
    ch2exn_213 db "It's...it's fine.", 0
    ch2exn_214 db "...Is there anything you want to talk about?", 0
    ch2exn_215 db "Natsuki shakes her head.", 0
    ch2exn_216 db "Just...", 0
    ch2exn_217 db "Every day...", 0
    ch2exn_218 db "...is...so hard.", 0
    ch2exn_219 db "I just want to...", 0
    ch2exn_220 db "...come to the club and...", 0
    ch2exn_221 db "...", 0
    ch2exn_222 db "Natsuki falls silent again.", 0
    ch2exn_223 db "I can't press her, so I can only do what I know how to do.", 0
    ch2exn_224 db "Alright...", 0
    ch2exn_225 db "Well, I'll help clean this up.", 0
    ch2exn_226 db "And I'll move the rest of your manga for you.", 0
    ch2exn_227 db "Ah.", 0
    ch2exn_228 db "I pick up volume 2 of Parfait Girls.", 0
    ch2exn_229 db "We'll set this one aside.", 0
    ch2exn_230 db "This'll help cheer you up a bit, right?", 0
    ch2exn_231 db "We can get started on it once I'm done here.", 0
    ch2exn_232 db "Natsuki looks up with her glossy eyes.", 0
    ch2exn_233 db "Her lip quivers.", 0
    ch2exn_234 db "You're...", 0
    ch2exn_235 db "You're really nice to me...", 0
    ch2exn_236 db "Eh?", 0
    ch2exn_237 db "That sounds really strange, coming from Natsuki.", 0
    ch2exn_238 db "I didn't expect it at all.", 0
    ch2exn_239 db "Well...", 0
    ch2exn_240 db "I'm just treating you like a friend, you know?", 0
    ch2exn_241 db "Nn...", 0
    ch2exn_242 db "Natsuki lowers her head and stifles another sob.", 0
    ch2exn_243 db "I'm not sure what happened to her today, but being nice is the least I could do.", 0
    ch2exn_244 db "The next couple minutes are silent between us as I begin gathering the scattered books.", 0
    ch2exn_245 db "I make sure to slip them into the box in their correct order.", 0
    ch2exn_246 db "After a little bit, Natsuki starts helping.", 0
    ch2exn_247 db "It isn't long before we're done, and I hoist the box onto the shelf where Natsuki wanted to put it.", 0
    ch2exn_248 db "Then, I get on the stool and quickly finish moving the rest of her books from the top shelf.", 0
    ch2exn_249 db "Alright--!", 0
    ch2exn_250 db "That should do it.", 0
    ch2exn_251 db "I hop off the stool.", 0
    ch2exn_252 db "Natsuki averts her gaze.", 0
    ch2exn_253 db "T-Thanks...", 0
    ch2exn_254 db "Ahaha...", 0
    ch2exn_255 db "It's nothing.", 0
    ch2exn_256 db "Natsuki is holding the volume I set aside in her hands.", 0
    ch2exn_257 db "Alright, I'm ready.", 0
    ch2exn_258 db "Good.", 0
    ch2exn_259 db "Even if you weren't, I'd make you anyway.", 0
    ch2exn_260 db "You're taking responsibility for what you said.", 0
    ch2exn_261 db "The thing about cheering me up.", 0
    ch2exn_262 db "If you insist!", 0
    ch2exn_263 db "We sit in the same spot as last time, and I open the second volume.", 0
    ch2exn_264 db "Natsuki's mood quickly improves, laughing and pointing things out to me.", 0
    ch2exn_265 db "She's surprisingly sharp, making note of a lot of subtle repeated jokes and background elements.", 0
    ch2exn_266 db "In the end, I'm pretty impressed by how everything ties together in this manga.", 0
    ch2exn_267 db "I guess Natsuki has good taste after all.", 0
    ch2exn_268 db "After some time, Monika gets our attention as usual, and it's time to share poems again.", 0
    ch2exn_269 db "Guess I'll be holding onto this for now.", 0
    ch2exn_270 db "Yep!", 0
    ch2exn_271 db "Even you sound more enthusiastic this time.", 0
    ch2exn_272 db "Well, I'm starting to get into it, you know.", 0
    ch2exn_273 db "Ehehe.", 0
    ch2exn_274 db "Told you.", 0
    ch2exn_275 db "Yeah, yeah...", 0
    ch2exn_276 db "I return to my seat and slip the book into my bag.", 0

    ch2ex_natsuki_2_script:
        dq ENTRY_MUSIC, 4, 0, -1, -1       ; play music t6
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 13,  0       ; show natsuki 4c zorder 2 at t11
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, name_natsuki, ch2exn_000, -1, -1
        dq ENTRY_SAY, 0, ch2exn_001, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_002, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_003, -1, -1
natsuki_exclusive_2_ch3_script:
        dq ENTRY_SAY, 0, ch2exn_004, -1, -1
        dq ENTRY_SAY, 0, ch2exn_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_006, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_007, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_008, 129, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_009, 33, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_010, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_013, 204, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_014, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch2exn_015, -1, -1
        dq ENTRY_SAY, 0, ch2exn_016, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 231,  0       ; show natsuki 2l zorder 2 at t11
        dq ENTRY_SAY, name_natsuki, ch2exn_017, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_018, 66, -1
        dq ENTRY_SAY, name_mc, ch2exn_019, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24,  2       ; show natsuki 1e at h11
        dq ENTRY_SAY, name_natsuki, ch2exn_020, -1, -1
        dq ENTRY_SAY, 0, ch2exn_021, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_022, -1, -1
        dq ENTRY_SAY, 0, ch2exn_023, -1, -1
        dq ENTRY_SAY, 0, ch2exn_024, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_025, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 92, 43       ; show monika 3l at l31
        dq ENTRY_SAY, name_monika, ch2exn_026, -1, -1
        dq ENTRY_SAY, name_monika, ch2exn_027, -1, -1
        dq ENTRY_SAY, name_monika, ch2exn_028, -1, -1
        dq ENTRY_SAY, name_monika, ch2exn_029, 48, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, name_natsuki, ch2exn_030, 59, -1
        dq ENTRY_SAY, 0, ch2exn_031, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  2       ; show natsuki at h11
        dq ENTRY_SAY, 0, ch2exn_032, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_033, 96, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_034, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_035, 33, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_037, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_038, 98, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_039, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_040, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_041, -1, -1
        dq ENTRY_SAY, 0, ch2exn_042, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_043, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_044, 94, -1
        dq ENTRY_SAY, 0, ch2exn_045, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_046, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_047, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_048, 101, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_049, 160, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_050, -1, -1
        dq ENTRY_SAY, 0, ch2exn_051, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_052, 93, -1
        dq ENTRY_SAY, name_mc, ch2exn_053, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_054, 59, -1
        dq ENTRY_SAY, 0, ch2exn_055, -1, -1
        dq ENTRY_SAY, 0, ch2exn_056, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_057, -1, -1
        dq ENTRY_SAY, 0, ch2exn_058, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_059, 152, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_060, 60, -1
        dq ENTRY_SAY, 0, ch2exn_061, -1, -1
        dq ENTRY_SAY, 0, ch2exn_062, -1, -1
        dq ENTRY_SAY, 0, ch2exn_063, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  2       ; show natsuki at h11
        dq ENTRY_SAY, name_natsuki, ch2exn_064, -1, -1
        dq ENTRY_SAY, 0, ch2exn_065, -1, -1
        dq ENTRY_SAY, 0, ch2exn_066, -1, -1
        dq ENTRY_SAY, 0, ch2exn_067, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_068, 99, -1
        dq ENTRY_SAY, 0, ch2exn_069, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_070, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_071, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_072, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_073, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_074, 97, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_075, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_076, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_077, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch2exn_078, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_079, -1, -1
        dq ENTRY_SAY, 0, ch2exn_080, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_081, -1, -1
        dq ENTRY_SAY, 0, ch2exn_082, -1, -1
        dq ENTRY_SAY, 0, ch2exn_083, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 80,  0       ; show natsuki 4a zorder 2 at t11
        dq ENTRY_SAY, name_mc, ch2exn_084, -1, -1
        dq ENTRY_SAY, 0, ch2exn_085, -1, -1
        dq ENTRY_SAY, 0, ch2exn_086, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_087, 226, -1
        dq ENTRY_SAY, 0, ch2exn_088, -1, -1
        dq ENTRY_SAY, 0, ch2exn_089, -1, -1
        dq ENTRY_CG_SHOW, 8, 0, 1, -1       ; scene n_cg2_bg
        dq ENTRY_CG_SHOW, 9, 0, 0, -1       ; show n_cg2_base
        dq ENTRY_SAY, name_natsuki, ch2exn_090, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_091, -1, -1
        dq ENTRY_SAY, 0, ch2exn_092, -1, -1
        dq ENTRY_CG_SHOW, 9, 0, 0, -1       ; show n_cg2_base at n_cg2_wiggle
        dq ENTRY_SAY, name_natsuki, ch2exn_093, -1, -1
        dq ENTRY_SAY, 0, ch2exn_094, -1, -1
        dq ENTRY_SAY, 0, ch2exn_095, -1, -1
        dq ENTRY_CG_SHOW, 10, 0, 500, -1       ; show n_cg2_exp1 at cgfade
        dq ENTRY_SAY, name_natsuki, ch2exn_096, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_097, -1, -1
        dq ENTRY_SAY, 0, ch2exn_098, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_099, -1, -1
        dq ENTRY_CG_HIDE, 10, 0, 0, -1       ; hide n_cg2_exp1
        dq ENTRY_SAY, 0, ch2exn_100, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_101, -1, -1
        dq ENTRY_SAY, 0, ch2exn_102, -1, -1
        dq ENTRY_SAY, 0, ch2exn_103, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_104, -1, -1
        dq ENTRY_SAY, 0, ch2exn_105, -1, -1
        dq ENTRY_SAY, 0, ch2exn_106, -1, -1
        dq ENTRY_SAY, 0, ch2exn_107, -1, -1
        dq ENTRY_CG_SHOW, 9, 0, 0, -1       ; show n_cg2_base at n_cg2_wiggle
        dq ENTRY_SAY, name_natsuki, ch2exn_108, -1, -1
        dq ENTRY_SAY, 0, ch2exn_109, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_110, -1, -1
        dq ENTRY_CG_SHOW, 10, 0, 500, -1       ; show n_cg2_exp1 at cgfade
        dq ENTRY_SAY, name_natsuki, ch2exn_111, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_112, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_113, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_114, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_115, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_116, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_117, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_118, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_119, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_120, -1, -1
        dq ENTRY_SAY, 0, ch2exn_121, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_122, -1, -1
        dq ENTRY_SAY, 0, ch2exn_123, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_124, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_natsuki, ch2exn_125, -1, -1
        dq ENTRY_SAY, 0, ch2exn_126, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_127, -1, -1
        dq ENTRY_MUSIC, 3, 0, -1, -1       ; play music t7
        dq ENTRY_CG_SHOW, 11, 0, 500, -1       ; show n_cg2_exp2 at cgfade
        dq ENTRY_SAY, name_natsuki, ch2exn_128, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_129, -1, -1
        dq ENTRY_CG_SHOW, 9, 0, 0, -1       ; show n_cg2_base at n_cg2_wiggle_loop
        dq ENTRY_CG_SHOW, 10, 0, 0, -1       ; show n_cg2_exp1 at n_cg2_wiggle_loop
        dq ENTRY_CG_SHOW, 11, 0, 0, -1       ; show n_cg2_exp2 at n_cg2_wiggle_loop
        dq ENTRY_SAY, name_natsuki, ch2exn_130, -1, -1
        dq ENTRY_SAY, 0, ch2exn_131, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_132, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_133, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_134, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_135, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_136, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_137, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_138, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_139, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_140, -1, -1
        dq ENTRY_CG_HIDE, 11, 0, 0, -1       ; hide n_cg2_exp2
        dq ENTRY_SAY, name_natsuki, ch2exn_141, -1, -1
        dq ENTRY_SAY, 0, ch2exn_142, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_143, -1, -1
        dq ENTRY_CG_SHOW, 9, 0, 0, -1       ; show n_cg2_base at n_cg2_wiggle_loop
        dq ENTRY_CG_SHOW, 10, 0, 0, -1       ; show n_cg2_exp1 at n_cg2_wiggle_loop
        dq ENTRY_CG_SHOW, 11, 0, 0, -1       ; show n_cg2_exp2 at n_cg2_wiggle_loop
        dq ENTRY_SAY, name_natsuki, ch2exn_144, -1, -1
        dq ENTRY_SAY, 0, ch2exn_145, -1, -1
        dq ENTRY_SAY, 0, ch2exn_146, -1, -1
        dq ENTRY_SAY, 0, ch2exn_147, -1, -1
        dq ENTRY_SAY, 0, ch2exn_148, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_149, -1, -1
        dq ENTRY_CG_SHOW, 9, 0, 0, -1       ; show n_cg2_base at n_cg2_zoom
        dq ENTRY_CG_SHOW, 10, 0, 0, -1       ; show n_cg2_exp1 at n_cg2_zoom
        dq ENTRY_CG_SHOW, 11, 0, 0, -1       ; show n_cg2_exp2 at n_cg2_zoom
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, 0, ch2exn_150, -1, -1
        dq ENTRY_SAY, 0, ch2exn_151, -1, -1
        dq ENTRY_SAY, 0, ch2exn_152, -1, -1
        dq ENTRY_SAY, 0, ch2exn_153, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_154, -1, -1
        dq ENTRY_SAY, 0, ch2exn_155, -1, -1
        dq ENTRY_MUSIC, 5, 0, -1, -1       ; play music t8
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 60,  0       ; show natsuki 1v at face
        dq ENTRY_SCENE, 5, 1, -1, -1       ; scene bg closet with dissolve_cg
        dq ENTRY_SAY, name_natsuki, ch2exn_156, -1, -1
        dq ENTRY_SAY, 0, ch2exn_157, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_158, -1, -1
        dq ENTRY_SAY, 0, ch2exn_159, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_160, 95, -1
        dq ENTRY_SAY, 0, ch2exn_161, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_162, 58, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_163, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_164, -1, -1
        dq ENTRY_SAY, 0, ch2exn_165, -1, -1
        dq ENTRY_SAY, 0, ch2exn_166, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 131,  0       ; show natsuki 1x zorder 2 at t11
        dq ENTRY_SAY, name_natsuki, ch2exn_167, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_168, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 46, 14       ; show monika 1d zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exn_169, -1, -1
        dq ENTRY_SAY, name_monika, ch2exn_170, -1, -1
        dq ENTRY_SAY, 0, ch2exn_171, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  6       ; show natsuki zorder 3 at f11
        dq ENTRY_SAY, name_natsuki, ch2exn_172, 24, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_173, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_174, 130, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_175, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exn_176, 42, -1
        dq ENTRY_SAY, name_monika, ch2exn_177, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  6       ; show natsuki zorder 3 at f11
        dq ENTRY_SAY, name_natsuki, ch2exn_178, 194, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_179, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_180, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_SAY, name_mc, ch2exn_181, -1, -1
        dq ENTRY_SAY, 0, ch2exn_182, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_183, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exn_184, 121, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch2exn_185, -1, -1
        dq ENTRY_SAY, 0, ch2exn_186, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_natsuki, ch2exn_187, 183, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_188, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 129, -1       ; show natsuki 1m
        dq ENTRY_SAY, name_mc, ch2exn_189, -1, -1
        dq ENTRY_SAY, 0, ch2exn_190, -1, -1
        dq ENTRY_SAY, 0, ch2exn_191, -1, -1
        dq ENTRY_SAY, 0, ch2exn_192, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_193, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, 0, ch2exn_194, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 206, -1       ; show natsuki 12b
        dq ENTRY_SAY, 0, ch2exn_195, -1, -1
        dq ENTRY_SAY, 0, ch2exn_196, -1, -1
        dq ENTRY_MUSIC, 6, 0, -1, -1       ; play music t9
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 227,  1       ; show natsuki 12d at s11
        dq ENTRY_SAY, name_natsuki, ch2exn_197, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_198, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_SAY, name_natsuki, ch2exn_199, 228, -1
        dq ENTRY_SAY, 0, ch2exn_200, -1, -1
        dq ENTRY_SAY, 0, ch2exn_201, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_202, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_203, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_204, -1, -1
        dq ENTRY_SAY, 0, ch2exn_205, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_206, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_207, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_208, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_209, -1, -1
        dq ENTRY_SAY, 0, ch2exn_210, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_211, 230, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_212, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_213, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_214, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 228, -1       ; show natsuki 12f
        dq ENTRY_SAY, 0, ch2exn_215, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_216, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_217, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_218, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_219, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_220, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_221, -1, -1
        dq ENTRY_SAY, 0, ch2exn_222, -1, -1
        dq ENTRY_SAY, 0, ch2exn_223, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_224, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_225, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_226, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_227, -1, -1
        dq ENTRY_SAY, 0, ch2exn_228, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_229, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_230, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_231, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 229, -1       ; show natsuki 12h
        dq ENTRY_SAY, 0, ch2exn_232, -1, -1
        dq ENTRY_SAY, 0, ch2exn_233, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_234, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_235, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_236, -1, -1
        dq ENTRY_SAY, 0, ch2exn_237, -1, -1
        dq ENTRY_SAY, 0, ch2exn_238, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_239, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_240, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_241, 228, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch2exn_242, -1, -1
        dq ENTRY_SAY, 0, ch2exn_243, -1, -1
        dq ENTRY_SAY, 0, ch2exn_244, -1, -1
        dq ENTRY_SAY, 0, ch2exn_245, -1, -1
        dq ENTRY_SAY, 0, ch2exn_246, -1, -1
        dq ENTRY_SAY, 0, ch2exn_247, -1, -1
        dq ENTRY_SAY, 0, ch2exn_248, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_249, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_250, -1, -1
        dq ENTRY_SAY, 0, ch2exn_251, -1, -1
        dq ENTRY_SAY, 0, ch2exn_252, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 233,  0       ; show natsuki 5u at t11
        dq ENTRY_SAY, name_natsuki, ch2exn_253, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_254, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_255, -1, -1
        dq ENTRY_SAY, 0, ch2exn_256, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_257, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_258, 232, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_259, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_260, 187, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_261, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_262, -1, -1
        dq ENTRY_MUSIC, 5, 0, -1, -1       ; play music t8
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, 0, ch2exn_263, -1, -1
        dq ENTRY_SAY, 0, ch2exn_264, -1, -1
        dq ENTRY_SAY, 0, ch2exn_265, -1, -1
        dq ENTRY_SAY, 0, ch2exn_266, -1, -1
        dq ENTRY_SAY, 0, ch2exn_267, -1, -1
        dq ENTRY_SAY, 0, ch2exn_268, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 204,  0       ; show natsuki 2j zorder 2 at t11
        dq ENTRY_SAY, name_mc, ch2exn_269, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_270, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_271, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_272, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_273, 26, -1
        dq ENTRY_SAY, name_natsuki, ch2exn_274, -1, -1
        dq ENTRY_SAY, name_mc, ch2exn_275, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch2exn_276, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2exy_000 db "Hey, Yuri.", 0
    ch2exy_001 db "Eh?", 0
    ch2exy_002 db "Ah...", 0
    ch2exy_003 db "I suddenly notice that Yuri is reading a different book from the one we've been reading together.", 0
    ch2exy_004 db "Sorry! I didn't mean to interrupt...", 0
    ch2exy_005 db "Ah, no...", 0
    ch2exy_006 db "I was kind of just waiting for you...", 0
    ch2exy_007 db "Ah, if that's the case...", 0
    ch2exy_008 db "Why don't we go ahead and get started?", 0
    ch2exy_009 db "Yes, let's!", 0
    ch2exy_010 db "Actually, I have a request...", 0
    ch2exy_011 db "...Do you mind if I make some tea first?", 0
    ch2exy_012 db "Not at all.", 0
    ch2exy_013 db "Thanks very much.", 0
    ch2exy_014 db "If there's one thing that can make my reading time here any better, it's a nice cup of tea.", 0
    ch2exy_015 db "Not to mention for yourself, as well.", 0
    ch2exy_016 db "Yuri stands up and makes her way to the closet.", 0
    ch2exy_017 db "I follow and watch as she retrieves a small water pitcher from the shelf - the kind with a filter inside.", 0
    ch2exy_018 db "Can you hold this for a second?", 0
    ch2exy_019 db "Sure...", 0
    ch2exy_020 db "Yuri hands me the water pitcher and also fetches an electric kettle.", 0
    ch2exy_021 db "I'm going to plug this in at the teacher's desk, and then we'll go get some water.", 0
    ch2exy_022 db "She walks past me and sets the kettle down on the teacher's desk.", 0
    ch2exy_023 db "I simply watch her movements.", 0
    ch2exy_024 db "To my surprise, the way she moves really contrasts her speaking mannerisms.", 0
    ch2exy_025 db "Especially because of her long legs, Yuri appears elegant and methodical.", 0
    ch2exy_026 db "Okay, may I have the water pitcher?", 0
    ch2exy_027 db "Thanks. I'll be right back.", 0
    ch2exy_028 db "Ah, I might as well walk with you...", 0
    ch2exy_029 db "Yeah...why not?", 0
    ch2exy_030 db "Shall we go, then?", 0
    ch2exy_031 db "Yeah...", 0
    ch2exy_032 db "Hm? Where are you two off to?", 0
    ch2exy_033 db "Eh?", 0
    ch2exy_034 db "We're just...Yuri was going to make some tea, so...", 0
    ch2exy_035 db "I suddenly realize how weird it sounds to explain this to Monika.", 0
    ch2exy_036 db "We're just filling the water pitcher...", 0
    ch2exy_037 db "Ah, okay!", 0
    ch2exy_038 db "Sorry, I was just a bit curious...", 0
    ch2exy_039 db "That's kind of a one-person job, isn't it?", 0
    ch2exy_040 db "That's--", 0
    ch2exy_041 db "Monika, please mind your own business for once.", 0
    ch2exy_042 db "Or do you want to tell me there's something wrong with helping involve [player] in club activities?", 0
    ch2exy_043 db "E-Eh...?", 0
    ch2exy_044 db "--!", 0
    ch2exy_045 db "My mouth gapes.", 0
    ch2exy_046 db "I...", 0
    ch2exy_047 db "I suppose there's nothing wrong with that...", 0
    ch2exy_048 db "Hmph...", 0
    ch2exy_049 db "Then let's go, [player].", 0
    ch2exy_050 db "Ah...", 0
    ch2exy_051 db "Yuri quickly exits the room, and I follow.", 0
    ch2exy_052 db "Once in the hallway, she suddenly puts her forehead against the wall.", 0
    ch2exy_053 db "I spoke without thinking...", 0
    ch2exy_054 db "How could I say something like that...?", 0
    ch2exy_055 db "Yuri...", 0
    ch2exy_056 db "I just...", 0
    ch2exy_057 db "Something about the way she said that...", 0
    ch2exy_058 db "It made me feel so...irritated.", 0
    ch2exy_059 db "What's wrong with me...?", 0
    ch2exy_060 db "No, Yuri.", 0
    ch2exy_061 db "I think...you did the right thing!", 0
    ch2exy_062 db "I wasn't expecting it, but...", 0
    ch2exy_063 db "It's also not right for Monika to judge people like that.", 0
    ch2exy_064 db "[player]...", 0
    ch2exy_065 db "How come even when I do something bad...", 0
    ch2exy_066 db "You're being nice to me?", 0
    ch2exy_067 db "Because.", 0
    ch2exy_068 db "Nothing that you do is as bad as you make it seem in your head.", 0
    ch2exy_069 db "Nobody's perfect.", 0
    ch2exy_070 db "We have emotions, and we can't always hide them away.", 0
    ch2exy_071 db "But you always amplify things in your head...", 0
    ch2exy_072 db "Your mind turns a light rain shower into a hurricane.", 0
    ch2exy_073 db "Ah...", 0
    ch2exy_074 db "N-No...", 0
    ch2exy_075 db "Wouldn't you hate me for something as terrible as that...?", 0
    ch2exy_076 db "Why would I hate you?", 0
    ch2exy_077 db "I can't hate someone for having emotions...", 0
    ch2exy_078 db "What kind of friend would do that?", 0
    ch2exy_079 db "Friend...you say?", 0
    ch2exy_080 db "Ah...um...", 0
    ch2exy_081 db "Yuri lifts her head.", 0
    ch2exy_082 db "[player]...", 0
    ch2exy_083 db "I really like...being friends with you!", 0
    ch2exy_084 db "Ahaha...", 0
    ch2exy_085 db "Thanks, Yuri.", 0
    ch2exy_086 db "I like being friends with you too...", 0
    ch2exy_087 db "I feel kind of awkward saying something like that...", 0
    ch2exy_088 db "But I'm doing my best to help Yuri feel better.", 0
    ch2exy_089 db "Anyway...!", 0
    ch2exy_090 db "Ah-- Yeah...", 0
    ch2exy_091 db "Shall we go?", 0
    ch2exy_092 db "Yeah.", 0
    ch2exy_093 db "Yuri and I walk to the nearest water fountain.", 0
    ch2exy_094 db "Once we fill up the water pitcher, we return to the classroom.", 0
    ch2exy_095 db "[player], do you like oolong tea?", 0
    ch2exy_096 db "Ah, yeah.", 0
    ch2exy_097 db "Anything is fine.", 0
    ch2exy_098 db "Very well.", 0
    ch2exy_099 db "Yuri sets the temperature on the kettle to 200 degrees.", 0
    ch2exy_100 db "Now it's time to get the teapot.", 0
    ch2exy_101 db "You really do this properly, don't you?", 0
    ch2exy_102 db "Of course...", 0
    ch2exy_103 db "I shouldn't do any less when I'm making tea for others.", 0
    ch2exy_104 db "Even if I'm not an expert on tea or anything...?", 0
    ch2exy_105 db "Huhu.", 0
    ch2exy_106 db "In that case, you'll only be even more impressed.", 0
    ch2exy_107 db "Ah...perhaps I will!", 0
    ch2exy_108 db "Yuri fetches the teapot and begins measuring the tea leaves.", 0
    ch2exy_109 db "To my surprise, she even starts humming a little to herself.", 0
    ch2exy_110 db "You must be in a good mood now...", 0
    ch2exy_111 db "Is that so?", 0
    ch2exy_112 db "I was letting it show...", 0
    ch2exy_113 db "And you noticed.", 0
    ch2exy_114 db "I was doing a bit of thinking...", 0
    ch2exy_115 db "And I decided that I would try expressing myself a little bit more.", 0
    ch2exy_116 db "It turns out it's not very hard for me to do...", 0
    ch2exy_117 db "When it's you who's around, anyway.", 0
    ch2exy_118 db "Ah...", 0
    ch2exy_119 db "That's great, Yuri!", 0
    ch2exy_120 db "Just don't push yourself too much.", 0
    ch2exy_121 db "You're always worrying about me, [player]...", 0
    ch2exy_122 db "It's very endearing.", 0
    ch2exy_123 db "That's...", 0
    ch2exy_124 db "Yuri wasn't kidding...", 0
    ch2exy_125 db "I don't even know if I can keep up with this...!", 0
    ch2exy_126 db "I watch Yuri pour a cup of tea for each of us.", 0
    ch2exy_127 db "[player], I have another request.", 0
    ch2exy_128 db "Do you mind if we sit on the floor today?", 0
    ch2exy_129 db "Eh? Why's that?", 0
    ch2exy_130 db "It's a little bit easier on my back...", 0
    ch2exy_131 db "I can read with my back against the wall rather than bending over at my desk.", 0
    ch2exy_132 db "Ah, sorry, I didn't realize.", 0
    ch2exy_133 db "No worries.", 0
    ch2exy_134 db "I just have back pain fairly regularly, so I do my best to manage it.", 0
    ch2exy_135 db "Is that so?", 0
    ch2exy_136 db "I wonder why that is...", 0
    ch2exy_137 db "It's most likely because my--", 0
    ch2exy_138 db "Ah--", 0
    ch2exy_139 db "M-My...", 0
    ch2exy_140 db "Your posture, right?", 0
    ch2exy_141 db "Always hunched over like that while reading...", 0
    ch2exy_142 db "Yes!", 0
    ch2exy_143 db "I have terrible reading posture!", 0
    ch2exy_144 db "So that's why we should sit on the floor.", 0
    ch2exy_145 db "Fair enough.", 0
    ch2exy_146 db "I'll go ahead and get the book.", 0
    ch2exy_147 db "I retrieve the book from my bag.", 0
    ch2exy_148 db "Ah, I have some chocolate as well...", 0
    ch2exy_149 db "It's a bag of small chocolate candies that I kept hidden from Sayori's candy radar.", 0
    ch2exy_150 db "I take it, since it'll go well with the tea.", 0
    ch2exy_151 db "Yuri and I then sit against the wall, teacups at our sides.", 0
    ch2exy_152 db "As if in sync, we assume the same reading position as last time, each holding one half of the book.", 0
    ch2exy_153 db "Except this time...", 0
    ch2exy_154 db "Our bodies are even closer to each other.", 0
    ch2exy_155 db "I can't see too well...", 0
    ch2exy_156 db "--!", 0
    ch2exy_157 db "Yuri slides closer until our shoulders are touching.", 0
    ch2exy_158 db "How am I supposed to focus on reading like this...?!", 0
    ch2exy_159 db "Yuri was always kind of cute, but...", 0
    ch2exy_160 db "When she's being less apprehensive, it's almost more than I can handle!", 0
    ch2exy_161 db "Your teacup...", 0
    ch2exy_162 db "Yuri hands me my teacup.", 0
    ch2exy_163 db "Holding it with my hand that's not holding the book, I end up in a position that makes it even harder to focus.", 0
    ch2exy_164 db "Because now I need to worry about making sure I don't accidentally touch her chest...!", 0
    ch2exy_165 db "Meanwhile, Yuri hasn't noticed a single thing.", 0
    ch2exy_166 db "She wears her intense reading expression, and I can only presume the world around her has faded away.", 0
    ch2exy_167 db "I use all of my willpower to focus on reading.", 0
    ch2exy_168 db "...", 0
    ch2exy_169 db "After a few minutes, I finally manage to relax a little.", 0
    ch2exy_170 db "I put the teacup between my legs and fumble with the chocolate wrapper.", 0
    ch2exy_171 db "Ah, sorry...", 0
    ch2exy_172 db "I briefly let go of the book to finish opening the wrapper.", 0
    ch2exy_173 db "You can have as much as you want.", 0
    ch2exy_174 db "Ah, that's...", 0
    ch2exy_175 db "That's okay, I won't take any...", 0
    ch2exy_176 db "Eh? Are you sure?", 0
    ch2exy_177 db "Well...", 0
    ch2exy_178 db "If I touch it, then it might get smudges on the pages...", 0
    ch2exy_179 db "Ah, you're right...", 0
    ch2exy_180 db "I didn't even think about that.", 0
    ch2exy_181 db "My bad...", 0
    ch2exy_182 db "No need to apologize.", 0
    ch2exy_183 db "I'll hold the book, okay?", 0
    ch2exy_184 db "Are you sure...?", 0
    ch2exy_185 db "Of course.", 0
    ch2exy_186 db "Yuri opens the book with both hands.", 0
    ch2exy_187 db "She holds it so that I don't have any harder of a time reading from it.", 0
    ch2exy_188 db "But as a result, her left arm is practically resting on top of my leg.", 0
    ch2exy_189 db "Well, in that case...", 0
    ch2exy_190 db "Yuri is already totally focused on reading again.", 0
    ch2exy_191 db "I take a chocolate candy and pop it into my mouth.", 0
    ch2exy_192 db "Then, I take another chocolate...", 0
    ch2exy_193 db "And I hold it up to Yuri.", 0
    ch2exy_194 db "She doesn't even look away from the book.", 0
    ch2exy_195 db "She simply parts her lips, as if this situation was completely natural.", 0
    ch2exy_196 db "But that means I can't stop here!", 0
    ch2exy_197 db "I apprehensively place the chocolate in her mouth.", 0
    ch2exy_198 db "Just like that, Yuri closes her lips over it.", 0
    ch2exy_199 db "Eh...?", 0
    ch2exy_200 db "Yuri's expression suddenly breaks.", 0
    ch2exy_201 db "Did...", 0
    ch2exy_202 db "Did I just...", 0
    ch2exy_203 db "Yuri looks at me like she needs to confirm what just happened.", 0
    ch2exy_204 db "U-Um...", 0
    ch2exy_205 db "[player]...", 0
    ch2exy_206 db "S-Sorry!", 0
    ch2exy_207 db "I guess I shouldn't have done that...", 0
    ch2exy_208 db "Ah, that's...", 0
    ch2exy_209 db "Well...", 0
    ch2exy_210 db "Y-You were just helping...", 0
    ch2exy_211 db "That's something that...friends do...", 0
    ch2exy_212 db "...Right?", 0
    ch2exy_213 db "I mean...", 0
    ch2exy_214 db "Not really in this kind of context, but...", 0
    ch2exy_215 db "Yeah...", 0
    ch2exy_216 db "...That's all it was.", 0
    ch2exy_217 db "Yeah...", 0
    ch2exy_218 db "Then...", 0
    ch2exy_219 db "You don't need to stop or anything...", 0
    ch2exy_220 db "I-I see...", 0
    ch2exy_221 db "The situation has gotten really tense...", 0
    ch2exy_222 db "Yuri tries to return to the book.", 0
    ch2exy_223 db "But I can tell just by her expression that even she can't focus now.", 0
    ch2exy_224 db "My heart is pounding...", 0
    ch2exy_225 db "I nervously take another chocolate between my fingers.", 0
    ch2exy_226 db "But this time, Yuri's eyes meet mine.", 0
    ch2exy_227 db "...", 0
    ch2exy_228 db "How did it even come to this...?", 0
    ch2exy_229 db "Yuri doesn't avert her gaze.", 0
    ch2exy_230 db "I notice her chest rising and falling to the rhythm of her breaths.", 0
    ch2exy_231 db "I raise my arm...", 0
    ch2exy_232 db "Ah...", 0
    ch2exy_233 db "Like before, Yuri parts her lips.", 0
    ch2exy_234 db "But...it's different this time.", 0
    ch2exy_235 db "I take the chocolate and place it in her mouth.", 0
    ch2exy_236 db "I feel her hot breath on my fingers.", 0
    ch2exy_237 db "Okay, everyone!", 0
    ch2exy_238 db "Uwa--", 0
    ch2exy_239 db "A-Ah!", 0
    ch2exy_240 db "Yuri jolts back.", 0
    ch2exy_241 db "It's time to share poems!", 0
    ch2exy_242 db "[player], you can help Yuri put away the tea stuff, right?", 0
    ch2exy_243 db "Y-Yeah...of course.", 0
    ch2exy_244 db "Okay, thanks!", 0
    ch2exy_245 db "The spell is abruptly broken.", 0
    ch2exy_246 db "I'll...", 0
    ch2exy_247 db "I'll take care of the cups...", 0
    ch2exy_248 db "Yeah...", 0
    ch2exy_249 db "Yuri picks up the teacups from the floor.", 0
    ch2exy_250 db "I pick up the bag of chocolates.", 0
    ch2exy_251 db "In the end, we hastily clean up without so much as a word between us.", 0
    ch2exy_252 db "I get the feeling this is something neither of us will have the courage to bring up...", 0

    ch2ex_yuri_2_script:
        dq ENTRY_MUSIC, 4, 0, -1, -1       ; play music t6
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, name_mc, ch2exy_000, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 61,  0       ; show yuri 2f zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch2exy_001, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_002, -1, -1
        dq ENTRY_SAY, 0, ch2exy_003, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_005, 52, -1
        dq ENTRY_SAY, name_yuri, ch2exy_006, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 53, -1       ; show yuri 2a
        dq ENTRY_SAY, name_mc, ch2exy_007, -1, -1
yuri_exclusive_2_ch3_script:
        dq ENTRY_SAY, name_mc, ch2exy_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_009, 197, -1
        dq ENTRY_SAY, name_yuri, ch2exy_010, 236, -1
        dq ENTRY_SAY, name_yuri, ch2exy_011, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_012, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_013, 195, -1
        dq ENTRY_SAY, name_yuri, ch2exy_014, 11, -1
        dq ENTRY_SAY, name_yuri, ch2exy_015, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  5       ; show yuri zorder 1 at thide
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, 0, ch2exy_016, -1, -1
        dq ENTRY_SAY, 0, ch2exy_017, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 54,  0       ; show yuri 1f zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch2exy_018, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_019, -1, -1
        dq ENTRY_SAY, 0, ch2exy_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_021, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch2exy_022, -1, -1
        dq ENTRY_SAY, 0, ch2exy_023, -1, -1
        dq ENTRY_SAY, 0, ch2exy_024, -1, -1
        dq ENTRY_SAY, 0, ch2exy_025, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 54,  0       ; show yuri 1f zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch2exy_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_027, 11, -1
        dq ENTRY_SAY, name_mc, ch2exy_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_029, 89, -1
        dq ENTRY_SAY, name_yuri, ch2exy_030, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_031, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 43       ; show monika 2a at l31
        dq ENTRY_SAY, name_monika, ch2exy_032, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 74, -1       ; show yuri 2e
        dq ENTRY_SAY, name_mc, ch2exy_033, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_034, -1, -1
        dq ENTRY_SAY, 0, ch2exy_035, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_036, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exy_037, -1, -1
        dq ENTRY_SAY, name_monika, ch2exy_038, 234, -1
        dq ENTRY_SAY, name_monika, ch2exy_039, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 36, 11       ; show monika 4a zorder 2 at t31
        dq ENTRY_SAY, name_mc, ch2exy_040, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  6       ; show yuri zorder 3 at f11
        dq ENTRY_SAY, name_yuri, ch2exy_041, 104, -1
        dq ENTRY_SAY, name_yuri, ch2exy_042, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri zorder 2 at t11
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exy_043, 68, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SAY, name_mc, ch2exy_044, -1, -1
        dq ENTRY_SAY, 0, ch2exy_045, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exy_046, 42, -1
        dq ENTRY_SAY, name_monika, ch2exy_047, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  6       ; show yuri zorder 3 at f11
        dq ENTRY_SAY, name_yuri, ch2exy_048, 12, -1
        dq ENTRY_SAY, name_yuri, ch2exy_049, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri zorder 2 at t11
        dq ENTRY_SAY, name_mc, ch2exy_050, -1, -1
        dq ENTRY_SAY, 0, ch2exy_051, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SHOW, CHAR_YURI, 0, 91,  0       ; show yuri 4c zorder 2 at t11
        dq ENTRY_SCENE, 1, 3, -1, -1       ; scene bg corridor with wipeleft_scene
        dq ENTRY_SAY, 0, ch2exy_052, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_053, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_054, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_055, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_056, 38, -1
        dq ENTRY_SAY, name_yuri, ch2exy_057, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_058, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_059, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_060, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_061, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_062, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_063, -1, -1
        dq ENTRY_MUSIC, 6, 0, -1, -1       ; play music t9
        dq ENTRY_SAY, name_yuri, ch2exy_064, 149, -1
        dq ENTRY_SAY, name_yuri, ch2exy_065, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_066, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_067, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_068, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_069, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_070, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_071, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_072, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_073, 147, -1
        dq ENTRY_SAY, name_yuri, ch2exy_074, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_075, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_076, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_077, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_078, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_079, 91, -1
        dq ENTRY_SAY, name_yuri, ch2exy_080, -1, -1
        dq ENTRY_SAY, 0, ch2exy_081, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_082, 116, -1
        dq ENTRY_SAY, name_yuri, ch2exy_083, 167, -1
        dq ENTRY_SAY, name_mc, ch2exy_084, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_085, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_086, -1, -1
        dq ENTRY_SAY, 0, ch2exy_087, -1, -1
        dq ENTRY_SAY, 0, ch2exy_088, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_089, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_090, 50, -1
        dq ENTRY_SAY, name_yuri, ch2exy_091, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_092, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch2exy_093, -1, -1
        dq ENTRY_SAY, 0, ch2exy_094, -1, -1
        dq ENTRY_MUSIC, 4, 0, -1, -1       ; play music t6
        dq ENTRY_SHOW, CHAR_YURI, 0, 11,  0       ; show yuri 1a zorder 2 at t11
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, name_yuri, ch2exy_095, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_096, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_097, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_098, -1, -1
        dq ENTRY_SAY, 0, ch2exy_099, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_100, 54, -1
        dq ENTRY_SAY, name_mc, ch2exy_101, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_102, 90, -1
        dq ENTRY_SAY, name_yuri, ch2exy_103, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_104, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_105, 52, -1
        dq ENTRY_SAY, name_yuri, ch2exy_106, 53, -1
        dq ENTRY_SAY, name_mc, ch2exy_107, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch2exy_108, -1, -1
        dq ENTRY_SAY, 0, ch2exy_109, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 195,  0       ; show yuri 1c zorder 2 at t11
        dq ENTRY_SAY, name_mc, ch2exy_110, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_111, 11, -1
        dq ENTRY_SAY, name_yuri, ch2exy_112, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_113, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_114, 39, -1
        dq ENTRY_SAY, name_yuri, ch2exy_115, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_116, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_117, 195, -1
        dq ENTRY_SAY, name_mc, ch2exy_118, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_119, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_120, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_121, 50, -1
        dq ENTRY_SAY, name_yuri, ch2exy_122, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_123, -1, -1
        dq ENTRY_SAY, 0, ch2exy_124, -1, -1
        dq ENTRY_SAY, 0, ch2exy_125, -1, -1
        dq ENTRY_SAY, 0, ch2exy_126, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_127, 11, -1
        dq ENTRY_SAY, name_yuri, ch2exy_128, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_129, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_130, 235, -1
        dq ENTRY_SAY, name_yuri, ch2exy_131, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_132, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_133, 11, -1
        dq ENTRY_SAY, name_yuri, ch2exy_134, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_135, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_136, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_137, 54, -1
        dq ENTRY_SAY, name_yuri, ch2exy_138, 105, -1
        dq ENTRY_SAY, name_yuri, ch2exy_139, 106, -1
        dq ENTRY_SAY, name_mc, ch2exy_140, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_141, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_142, 164, -1
        dq ENTRY_SAY, name_yuri, ch2exy_143, 165, -1
        dq ENTRY_SAY, name_yuri, ch2exy_144, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_145, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_146, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch2exy_147, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_148, -1, -1
        dq ENTRY_SAY, 0, ch2exy_149, -1, -1
        dq ENTRY_SAY, 0, ch2exy_150, -1, -1
        dq ENTRY_SAY, 0, ch2exy_151, -1, -1
        dq ENTRY_SAY, 0, ch2exy_152, -1, -1
        dq ENTRY_SAY, 0, ch2exy_153, -1, -1
        dq ENTRY_SAY, 0, ch2exy_154, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 110,  0       ; show yuri 2h zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch2exy_155, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_156, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 74,  3       ; show yuri 2e at d11
        dq ENTRY_SAY, 0, ch2exy_157, -1, -1
        dq ENTRY_SAY, 0, ch2exy_158, -1, -1
        dq ENTRY_SAY, 0, ch2exy_159, -1, -1
        dq ENTRY_SAY, 0, ch2exy_160, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_161, 61, -1
        dq ENTRY_SAY, 0, ch2exy_162, -1, -1
        dq ENTRY_SAY, 0, ch2exy_163, -1, -1
        dq ENTRY_SAY, 0, ch2exy_164, -1, -1
        dq ENTRY_SAY, 0, ch2exy_165, -1, -1
        dq ENTRY_SAY, 0, ch2exy_166, -1, -1
        dq ENTRY_SAY, 0, ch2exy_167, -1, -1
        dq ENTRY_SAY, 0, ch2exy_168, -1, -1
        dq ENTRY_SAY, 0, ch2exy_169, -1, -1
        dq ENTRY_SAY, 0, ch2exy_170, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_171, -1, -1
        dq ENTRY_SAY, 0, ch2exy_172, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_173, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_174, 144, -1
        dq ENTRY_SAY, name_yuri, ch2exy_175, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_176, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_177, 70, -1
        dq ENTRY_SAY, name_yuri, ch2exy_178, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_179, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_180, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_181, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_182, 53, -1
        dq ENTRY_SAY, name_yuri, ch2exy_183, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_184, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_185, -1, -1
        dq ENTRY_CG_SHOW, 27, 0, 1, -1       ; scene y_cg2_bg
        dq ENTRY_CG_SHOW, 18, 0, 0, -1       ; show y_cg2_base
        dq ENTRY_CG_SHOW, 19, 0, 0, -1       ; show y_cg2_details
        dq ENTRY_CG_SHOW, 26, 0, 0, -1       ; show y_cg2_nochoc
        dq ENTRY_CG_SHOW, 20, 0, 0, -1       ; show y_cg2_dust1
        dq ENTRY_CG_SHOW, 21, 0, 0, -1       ; show y_cg2_dust2
        dq ENTRY_CG_SHOW, 22, 0, 0, -1       ; show y_cg2_dust3
        dq ENTRY_CG_SHOW, 23, 0, 0, -1       ; show y_cg2_dust4
        dq ENTRY_SAY, 0, ch2exy_186, -1, -1
        dq ENTRY_SAY, 0, ch2exy_187, -1, -1
        dq ENTRY_SAY, 0, ch2exy_188, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_189, -1, -1
        dq ENTRY_SAY, 0, ch2exy_190, -1, -1
        dq ENTRY_SAY, 0, ch2exy_191, -1, -1
        dq ENTRY_SAY, 0, ch2exy_192, -1, -1
        dq ENTRY_SAY, 0, ch2exy_193, -1, -1
        dq ENTRY_SAY, 0, ch2exy_194, -1, -1
        dq ENTRY_SAY, 0, ch2exy_195, -1, -1
        dq ENTRY_SAY, 0, ch2exy_196, -1, -1
        dq ENTRY_CG_HIDE, 26, 0, 0, -1       ; hide y_cg2_nochoc
        dq ENTRY_SAY, 0, ch2exy_197, -1, -1
        dq ENTRY_SAY, 0, ch2exy_198, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_199, -1, -1
        dq ENTRY_CG_SHOW, 24, 0, 0, -1       ; show y_cg2_exp2
        dq ENTRY_SAY, 0, ch2exy_200, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_201, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_202, -1, -1
        dq ENTRY_SAY, 0, ch2exy_203, -1, -1
        dq ENTRY_CG_SHOW, 25, 0, 0, -1       ; show y_cg2_exp3
        dq ENTRY_CG_SHOW, 26, 0, 0, -1       ; show y_cg2_nochoc:
        dq ENTRY_CG_HIDE, 24, 0, 0, -1       ; hide y_cg2_exp2
        dq ENTRY_SAY, name_yuri, ch2exy_204, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_205, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_206, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_207, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_208, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_209, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_210, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_211, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_212, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_213, -1, -1
        dq ENTRY_SAY, 0, ch2exy_214, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_215, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_216, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_217, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_218, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_219, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_220, -1, -1
        dq ENTRY_CG_HIDE, 25, 0, 0, -1       ; hide y_cg2_exp3
        dq ENTRY_SAY, 0, ch2exy_221, -1, -1
        dq ENTRY_SAY, 0, ch2exy_222, -1, -1
        dq ENTRY_SAY, 0, ch2exy_223, -1, -1
        dq ENTRY_SAY, 0, ch2exy_224, -1, -1
        dq ENTRY_SAY, 0, ch2exy_225, -1, -1
        dq ENTRY_SAY, 0, ch2exy_226, -1, -1
        dq ENTRY_CG_SHOW, 25, 0, 0, -1       ; show y_cg2_exp3
        dq ENTRY_SAY, name_yuri, ch2exy_227, -1, -1
        dq ENTRY_SAY, 0, ch2exy_228, -1, -1
        dq ENTRY_SAY, 0, ch2exy_229, -1, -1
        dq ENTRY_SAY, 0, ch2exy_230, -1, -1
        dq ENTRY_SAY, 0, ch2exy_231, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_232, -1, -1
        dq ENTRY_SAY, 0, ch2exy_233, -1, -1
        dq ENTRY_SAY, 0, ch2exy_234, -1, -1
        dq ENTRY_CG_HIDE, 26, 0, 0, -1       ; hide y_cg2_nochoc
        dq ENTRY_SAY, 0, ch2exy_235, -1, -1
        dq ENTRY_SAY, 0, ch2exy_236, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 117, 43       ; show monika 4b zorder 2 at l31
        dq ENTRY_SAY, name_monika, ch2exy_237, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_238, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 115,  0       ; show yuri 3p zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch2exy_239, -1, -1
        dq ENTRY_MUSIC, 2, 0, -1, -1       ; play music t3
        dq ENTRY_SAY, 0, ch2exy_240, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 37, -1       ; show yuri 3n
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exy_241, -1, -1
        dq ENTRY_SAY, name_monika, ch2exy_242, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SAY, name_mc, ch2exy_243, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch2exy_244, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch2exy_245, -1, -1
        dq ENTRY_SAY, name_yuri, ch2exy_246, 91, -1
        dq ENTRY_SAY, name_yuri, ch2exy_247, -1, -1
        dq ENTRY_SAY, name_mc, ch2exy_248, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch2exy_249, -1, -1
        dq ENTRY_SAY, 0, ch2exy_250, -1, -1
        dq ENTRY_SAY, 0, ch2exy_251, -1, -1
        dq ENTRY_SAY, 0, ch2exy_252, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
