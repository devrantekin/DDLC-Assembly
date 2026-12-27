; ch23 (Act 2 dorduncu gun) - script-ch23.rpy portu.
    ch23m_000 db "Hi, [player]!", 0
    ch23m_001 db "I've been waiting for you.", 0
    ch23m_002 db "Are you ready to continue reading?", 0
    ch23m_003 db "I brought my best tea today--", 0
    ch23m_004 db "Monika!", 0
    ch23m_005 db "I told you not to--", 0
    ch23m_006 db "Ugh...", 0
    ch23m_007 db "Is she really late again?", 0
    ch23m_008 db "Inconsiderate as usual, Natsuki.", 0
    ch23m_009 db "Excuse me?", 0
    ch23m_010 db "Must you always interrupt my conversations with your incessant yelling?", 0
    ch23m_011 db "What are you talking about?!", 0
    ch23m_012 db "You say that like I do it on a regular basis or something.", 0
    ch23m_013 db "I just wasn't paying attention, okay? I'm sorry.", 0
    ch23m_014 db "Seriously... What's gotten into you lately?", 0
    ch23m_015 db "Look...", 0
    ch23m_016 db "I did some thinking about yesterday.", 0
    ch23m_017 db "I was a little more hostile than I meant to be...", 0
    ch23m_018 db "I guess I really felt threatened or something.", 0
    ch23m_019 db "But I know this is something we're doing together.", 0
    ch23m_020 db "Another new member wouldn't hurt, as long as they're cool...", 0
    ch23m_021 db "And I guess another girl would be nice this time...", 0
    ch23m_022 db "So...", 0
    ch23m_023 db "Natsuki...", 0
    ch23m_024 db "Nobody cares.", 0
    ch23m_025 db "Why don't you go look for some coins under the vending machines or something?", 0
    ch23m_026 db "--!", 0
    ch23m_027 db "...", 0
    ch23m_028 db "...", 0
    ch23m_029 db "Aw, man...", 0
    ch23m_030 db "I'm the last one here again!", 0
    ch23m_031 db "Were you practicing piano again?", 0
    ch23m_032 db "Yeah...", 0
    ch23m_033 db "Ahaha...", 0
    ch23m_034 db "You must have a lot of determination.", 0
    ch23m_035 db "Starting this club, and still trying to make time for piano...", 0
    ch23m_036 db "Well, maybe not determination...", 0
    ch23m_037 db "But I guess passion.", 0
    ch23m_038 db "It motivates me to work hard for the festival, too.", 0
    ch23m_039 db "Anyway, [player]...", 0
    ch23m_040 db "What do you want to do today?", 0
    ch23m_041 db "I was thinking we could--", 0
    ch23m_042 db "We already have plans today.", 0
    ch23m_043 db "Ah...", 0
    ch23m_044 db "Is that so, Yuri?", 0
    ch23m_045 db "That's correct.", 0
    ch23m_046 db "[player] is already engaged in a novel that we're reading together.", 0
    ch23m_047 db "Aren't you glad I've already gotten him into literature, Monika?", 0
    ch23m_048 db "I...", 0
    ch23m_049 db "I suppose...", 0
    ch23m_050 db "I was just--", 0
    ch23m_051 db "Actually, it doesn't matter.", 0
    ch23m_052 db "It really doesn't.", 0
    ch23m_053 db "You guys can do whatever you want.", 0
    ch23m_054 db "{i}(Yes!){/i}", 0
    ch23m_055 db "Um... Thank you for understanding, Monika.", 0

    ch23_main_script:
        dq ENTRY_SCENE, 10, 4, -1, -1       ; scene bg club_day2 with dissolve_scene_half
        dq ENTRY_MUSIC, 4, 0, -1, -1       ; play music t6
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri 2y5 zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch23m_000, -1, -1
        dq ENTRY_SAY, name_yuri, ch23m_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch23m_002, -1, -1
        dq ENTRY_SAY, name_yuri, ch23m_003, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 61, -1       ; show yuri 2f
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 98, 16       ; show natsuki 4w zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch23m_004, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23m_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23m_006, 94, -1
        dq ENTRY_SAY, name_natsuki, ch23m_007, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_008, 235, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch23m_009, 13, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_010, 107, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch23m_011, 58, -1
        dq ENTRY_SAY, name_natsuki, ch23m_012, 96, -1
        dq ENTRY_SAY, name_natsuki, ch23m_013, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23m_014, -1, -1
        dq ENTRY_IF, ch23_main_script_ch1x_else_001, 30, 0, 2
        dq ENTRY_SAY, name_natsuki, ch23m_015, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23m_016, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23m_017, 132, -1
        dq ENTRY_SAY, name_natsuki, ch23m_018, 96, -1
        dq ENTRY_SAY, name_natsuki, ch23m_019, 95, -1
        dq ENTRY_SAY, name_natsuki, ch23m_020, 96, -1
        dq ENTRY_SAY, name_natsuki, ch23m_021, 160, -1
        dq ENTRY_SAY, name_natsuki, ch23m_022, 233, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_023, 39, -1
        dq ENTRY_SAY, name_yuri, ch23m_024, 54, -1
        dq ENTRY_SAY, name_yuri, ch23m_025, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch23m_026, 183, -1
        dq ENTRY_SAY, name_natsuki, ch23m_027, 59, -1
        dq ENTRY_SAY, name_natsuki, ch23m_028, 228, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 68, 43       ; show monika 1g at l31
        dq ENTRY_SAY, name_monika, ch23m_029, -1, -1
        dq ENTRY_SAY, name_monika, ch23m_030, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_031, 54, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch23m_032, 42, -1
        dq ENTRY_SAY, name_monika, ch23m_033, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_034, 79, -1
        dq ENTRY_SAY, name_yuri, ch23m_035, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 11, 12       ; show yuri 1a zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch23m_036, 16, -1
        dq ENTRY_SAY, name_monika, ch23m_037, 169, -1
        dq ENTRY_SAY, name_monika, ch23m_038, -1, -1
ch23_main_script_ch1x_else_001:
        dq ENTRY_SAY, name_monika, ch23m_039, 42, -1
        dq ENTRY_SAY, name_monika, ch23m_040, -1, -1
        dq ENTRY_SAY, name_monika, ch23m_041, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_042, 51, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch23m_043, 123, -1
        dq ENTRY_SAY, name_monika, ch23m_044, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch23m_045, -1, -1
        dq ENTRY_SAY, name_yuri, ch23m_046, -1, -1
        dq ENTRY_SAY, name_yuri, ch23m_047, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 11, 12       ; show yuri 1a zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch23m_048, 125, -1
        dq ENTRY_SAY, name_monika, ch23m_049, -1, -1
        dq ENTRY_SAY, name_monika, ch23m_050, -1, -1
        dq ENTRY_SAY, name_monika, ch23m_051, 123, -1
        dq ENTRY_SAY, name_monika, ch23m_052, 120, -1
        dq ENTRY_SAY, name_monika, ch23m_053, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 46       ; show yuri zorder 3 at hf32
        dq ENTRY_SAY, name_yuri, ch23m_054, -1, -1
        dq ENTRY_SAY, name_yuri, ch23m_055, 39, -1
        dq ENTRY_IF, ch23_main_script_ch1x_else_002, 35, 3, 2
ch23_main_script_ch1x_else_002:
        dq ENTRY_SHOW, CHAR_YURI, 0, 236,  0       ; show yuri 3 zorder 2 at t11
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch23e_000 db "Okay, everyone!", 0
    ch23e_001 db "It's time to figure out the festival preparations.", 0
    ch23e_002 db "Let's hurry and get this over with.", 0
    ch23e_003 db "...", 0
    ch23e_004 db "Uu...", 0
    ch23e_005 db "Stagnating air is common foreshadowing that something terrible is about to happen...", 0
    ch23e_006 db "Look, can we just get this done?", 0
    ch23e_007 db "I'm going to be printing and assembling all the poetry pamphlets.", 0
    ch23e_008 db "Natsuki, you can make cupcakes.", 0
    ch23e_009 db "I know you're at least good at that.", 0
    ch23e_010 db "...", 0
    ch23e_011 db "Yuri, you can...", 0
    ch23e_012 db "...Well, it doesn't matter.", 0
    ch23e_013 db "Do whatever you want, as long as you think it'll help.", 0
    ch23e_014 db "Monika...", 0
    ch23e_015 db "I'm not useless, you know!", 0
    ch23e_016 db "I-I know that!", 0
    ch23e_017 db "I already know what I'd like to do.", 0
    ch23e_018 db "We can't run a successful poetry event without having the right atmosphere for the occasion.", 0
    ch23e_019 db "So I'm going to make decorations and set up some nice mood lighting.", 0
    ch23e_020 db "There, see?", 0
    ch23e_021 db "That's a great idea!", 0
    ch23e_022 db "And that gives us all something to do.", 0
    ch23e_023 db "Eh?", 0
    ch23e_024 db "What about [player]?", 0
    ch23e_025 db "[player] is going to help me.", 0
    ch23e_026 db "Wait, you?", 0
    ch23e_027 db "You have the easiest job, Monika!", 0
    ch23e_028 db "Sorry, but that's just how it is.", 0
    ch23e_029 db "Like hell it is!", 0
    ch23e_030 db "What are you trying to pull?", 0
    ch23e_031 db "I-I agree with Natsuki!", 0
    ch23e_032 db "Not only is your work already most suitable for one person...", 0
    ch23e_033 db "But my task is laborious enough to benefit from an extra pair of hands.", 0
    ch23e_034 db "Mine too!", 0
    ch23e_035 db "What, your cupcakes?", 0
    ch23e_036 db "Please.", 0
    ch23e_037 db "Like {i}you{/i} would fucking know!", 0
    ch23e_038 db "All you care about now is dragging [player] around with you and your stupid books.", 0
    ch23e_039 db "You {i}and{/i} Monika!", 0
    ch23e_040 db "Hey!", 0
    ch23e_041 db "I didn't even do anything!", 0
    ch23e_042 db "Okay, then why not let [player] decide who to help instead of abusing your power?", 0
    ch23e_043 db "I'm not...abusing my power.", 0
    ch23e_044 db "Yes you are, Monika.", 0
    ch23e_045 db "Just let [player] make the choice, okay?", 0
    ch23e_046 db "Okay, fine!", 0
    ch23e_047 db "Fine.", 0
    ch23e_048 db "Jeez...", 0
    ch23e_049 db "[player], I know how fed up you are with these two by now.", 0
    ch23e_050 db "We can just--", 0
    ch23e_051 db "Natsuki, shut your fucking mouth and let him decide for himself.", 0
    ch23e_052 db "{i}You{/i} shut your mouth!", 0
    ch23e_053 db "Jesus christ...", 0
    ch23e_054 db "This is never going to end. Just make the choice, okay?", 0
    ch23e_055 db "We can meet at your house this weekend.", 0
    ch23e_056 db "I promise it'll be fun.", 0
    ch23e_057 db "Is Sunday okay with you?", 0
    ch23e_058 db "Are you fucking kidding me?", 0
    ch23e_059 db "This isn't fair at all!", 0
    ch23e_060 db "It is fair, Natsuki.", 0
    ch23e_061 db "It's what he chose.", 0
    ch23e_062 db "No, it's not fair!", 0
    ch23e_063 db "Giving us all this work and then taking [player] for yourself.", 0
    ch23e_064 db "What a shameful thing to do!", 0
    ch23e_065 db "Yuri, I didn't even give you any work.", 0
    ch23e_066 db "You decided it for yourself.", 0
    ch23e_067 db "You're being a little unreasonable here.", 0
    ch23e_068 db "I'm being unreasonable?", 0
    ch23e_069 db "Ahahaha!", 0
    ch23e_070 db "Monika, I can't believe how delusional and self-important you are!", 0
    ch23e_071 db "Pulling [player] away from me every single time you're not included in something.", 0
    ch23e_072 db "Are you jealous?", 0
    ch23e_073 db "Crazy?", 0
    ch23e_074 db "Or maybe you just hate yourself so much that you take it out on others?", 0
    ch23e_075 db "Here's a suggestion. Have you considered killing yourself?", 0
    ch23e_076 db "It would be beneficial to your mental health.", 0
    ch23e_077 db "Yuri, you're scaring me a little...", 0
    ch23e_078 db "Natsuki, let's just go.", 0
    ch23e_079 db "I don't think she wants us around right now.", 0
    ch23e_080 db "See, that wasn't very hard.", 0
    ch23e_081 db "All I want is to spend a little time with him.", 0
    ch23e_082 db "Is that so much to ask?", 0
    ch23e_083 db "Yuri follows Monika and Natsuki to the door.", 0
    ch23e_084 db "Hey, [player]...", 0
    ch23e_085 db "Yuri is really something, isn't she?", 0
    ch23e_086 db "Monika giggles as Yuri pushes her out the door.", 0
    ch23e_087 db "Finally.", 0
    ch23e_088 db "Finally!", 0
    ch23e_089 db "This is really all I wanted.", 0
    ch23e_090 db "[player], there's no need to spend the weekend with Monika.", 0
    ch23e_091 db "Don't listen to her.", 0
    ch23e_092 db "Just come to my house instead.", 0
    ch23e_093 db "The whole day, with just the two of us...", 0
    ch23e_094 db "Doesn't that sound wonderful?", 0
    ch23e_095 db "Ahahaha!", 0
    ch23e_096 db "Wow... There's really something wrong with me, isn't there?", 0
    ch23e_097 db "But you know what?", 0
    ch23e_098 db "I don't care anymore.", 0
    ch23e_099 db "I've never felt this good my whole life.", 0
    ch23e_100 db "Just being with you is a far greater pleasure than anything I could imagine.", 0
    ch23e_101 db "I'm addicted to you.", 0
    ch23e_102 db "It feels like I'm going to die if I'm not breathing the same air as you.", 0
    ch23e_103 db "Doesn't it feel nice to have someone care about you so much?", 0
    ch23e_104 db "To have someone who wants to revolve their entire life around you?", 0
    ch23e_105 db "But if it feels so good...", 0
    ch23e_106 db "Then why does it feel more and more like something horrible is going to happen?", 0
    ch23e_107 db "Maybe that's why I tried stopping myself at first...", 0
    ch23e_108 db "But the feeling is too strong now.", 0
    ch23e_109 db "I don't care anymore, [player]!", 0
    ch23e_110 db "I have to tell you!", 0
    ch23e_111 db "I'm...I'm madly in love with you!", 0
    ch23e_112 db "It feels like every inch of my body...every drop of blood in me...is screaming your name.", 0
    ch23e_113 db "I don't care what the consequences are anymore!", 0
    ch23e_114 db "I don't care if Monika is listening!", 0
    ch23e_115 db "Please, [player], just know how much I love you.", 0
    ch23e_116 db "I love you so much that I even touch myself with the pen I stole from you.", 0
    ch23e_117 db "I just want to pull your skin open and crawl inside of you.", 0
    ch23e_118 db "I want you all to myself.", 0
    ch23e_119 db "And I will be only yours.", 0
    ch23e_120 db "Doesn't that sound perfect?", 0
    ch23e_121 db "Tell me, [player].", 0
    ch23e_122 db "Tell me you want to be my lover.", 0
    ch23e_123 db "Do you accept my confession?", 0

    ch23_end_script:
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_MENU, 2, ch23_special_confirm, -1, -1
        dq ENTRY_OPTION, ch23_special_yes, ch23_special_yes_txt, -1, -1
        dq ENTRY_OPTION, ch23_special_yes, ch23_special_no_txt, -1, -1
        dq ENTRY_JUMP, ch23_special_yes, 0, 0, -1
    ch23_special_yes:
        dq ENTRY_SHOWPOEM, 102, -1, -1, -1
        dq ENTRY_SCENE, 4, 4, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 117, 12       ; show monika 4b zorder 2 at t32
        dq ENTRY_MUSIC, 2, 0, -1, -1       ; play music t3
        dq ENTRY_SAY, name_monika, ch23e_000, -1, -1
        dq ENTRY_SAY, name_monika, ch23e_001, -1, -1
        dq ENTRY_SAY, name_monika, ch23e_002, 120, -1
        dq ENTRY_IF, ch23_end_script_ch1x_else_001, 30, 0, 2
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 118, 14       ; show natsuki 4q zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_003, -1, -1
ch23_end_script_ch1x_else_001:
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, 38, 16       ; show yuri 4b zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_005, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_006, 174, -1
        dq ENTRY_SAY, name_monika, ch23e_007, 28, -1
        dq ENTRY_IF, ch23_end_script_ch1x_else_002, 30, 0, 2
        dq ENTRY_SAY, name_monika, ch23e_008, 124, -1
        dq ENTRY_SAY, name_monika, ch23e_009, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_010, 233, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
ch23_end_script_ch1x_else_002:
        dq ENTRY_SAY, name_monika, ch23e_011, 122, -1
        dq ENTRY_SAY, name_monika, ch23e_012, 123, -1
        dq ENTRY_SAY, name_monika, ch23e_013, 120, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_014, 110, -1
        dq ENTRY_SAY, name_yuri, ch23e_015, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_016, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_017, 51, -1
        dq ENTRY_SAY, name_yuri, ch23e_018, 235, -1
        dq ENTRY_SAY, name_yuri, ch23e_019, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_020, 168, -1
        dq ENTRY_SAY, name_monika, ch23e_021, -1, -1
        dq ENTRY_SAY, name_monika, ch23e_022, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_023, 61, -1
        dq ENTRY_SAY, name_yuri, ch23e_024, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_025, 30, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 12       ; show monika 2a zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_026, 87, -1
        dq ENTRY_SAY, name_natsuki, ch23e_027, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_028, 120, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_029, 93, -1
        dq ENTRY_SAY, name_natsuki, ch23e_030, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_031, 114, -1
        dq ENTRY_SAY, name_yuri, ch23e_032, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_033, 217, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_034, 13, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_035, 235, -1
        dq ENTRY_SAY, name_yuri, ch23e_036, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_037, 58, -1
        dq ENTRY_SAY, name_natsuki, ch23e_038, 131, -1
        dq ENTRY_SAY, name_natsuki, ch23e_039, 93, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_040, 205, -1
        dq ENTRY_SAY, name_monika, ch23e_041, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_042, 258, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_043, 69, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_044, 110, -1
        dq ENTRY_SAY, name_yuri, ch23e_045, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_046, 123, -1
        dq ENTRY_SAY, name_monika, ch23e_047, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika 1h zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_048, 263, -1
        dq ENTRY_SAY, name_natsuki, ch23e_049, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23e_050, 221, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_051, 113, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_052, 58, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_053, 123, -1
        dq ENTRY_SAY, name_monika, ch23e_054, 120, -1
        dq ENTRY_MENU, 3, ch23_choice_caption, -1, -1
        dq ENTRY_OPTION, ch23_choice_done, ch23_choice_n, -1, -1
        dq ENTRY_OPTION, ch23_choice_done, ch23_choice_y, -1, -1
        dq ENTRY_OPTION, ch23_choice_done, ch23_choice_m, -1, -1
    ch23_choice_done:
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 42, 44       ; show monika 5 at i11
        dq ENTRY_SAY, name_monika, ch23e_055, -1, -1
        dq ENTRY_SAY, name_monika, ch23e_056, -1, -1
        dq ENTRY_SAY, name_monika, ch23e_057, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24, 14       ; show natsuki 1e zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_058, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23e_059, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_060, 124, -1
        dq ENTRY_SAY, name_monika, ch23e_061, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, 148, 16       ; show yuri 3r zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_062, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_063, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_064, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_065, 174, -1
        dq ENTRY_SAY, name_monika, ch23e_066, 124, -1
        dq ENTRY_SAY, name_monika, ch23e_067, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_068, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_069, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_070, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_071, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_072, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_073, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_074, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_075, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_076, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 13       ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14       ; show natsuki zorder 3 at f31
        dq ENTRY_SAY, name_natsuki, ch23e_077, 233, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki zorder 2 at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 15       ; show monika zorder 3 at f32
        dq ENTRY_SAY, name_monika, ch23e_078, 123, -1
        dq ENTRY_SAY, name_monika, ch23e_079, 120, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12       ; show monika zorder 2 at t32
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 16       ; show yuri zorder 3 at f33
        dq ENTRY_SAY, name_yuri, ch23e_080, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_081, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_082, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, 0, ch23e_083, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 42,  0       ; show monika 5a zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch23e_084, -1, -1
        dq ENTRY_SAY, name_monika, ch23e_085, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch23e_086, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t10y
        dq ENTRY_SHOW, CHAR_YURI, 0, 52,  0       ; show yuri 2m zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch23e_087, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_088, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_089, 144, -1
        dq ENTRY_SAY, name_yuri, ch23e_090, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_091, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_092, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_093, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_094, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_095, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_096, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_097, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_098, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_099, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_100, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_101, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_102, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_103, 149, -1
        dq ENTRY_SAY, name_yuri, ch23e_104, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_105, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_106, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_107, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_108, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_109, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_110, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_111, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_112, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_113, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_114, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_115, 116, -1
        dq ENTRY_SAY, name_yuri, ch23e_116, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_117, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_118, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_119, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_120, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_121, 254, -1
        dq ENTRY_SAY, name_yuri, ch23e_122, -1, -1
        dq ENTRY_SAY, name_yuri, ch23e_123, -1, -1
        dq ENTRY_JUMP, ch23_kill_label, 0, 0, -1       ; jump yuri_kill
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch23k_000 db "...Ahahaha.", 0
    ch23k_001 db "[gtext]", 0
    ch23k_002 db "Alright, it's festival time!", 0
    ch23k_003 db "Wow, you got here before me?", 0
    ch23k_004 db "I thought I was pretty ea--", 0
    ch23k_005 db "EYAH!", 0
    ch23k_006 db "AAAAAAAAAAAAAAAHHHH!!!", 0
    ch23k_007 db "Natsuki runs away.", 0
    ch23k_008 db "...", 0
    ch23k_009 db "I'm here!", 0
    ch23k_010 db "[player], did something happen?", 0
    ch23k_011 db "Natsuki just ran past me...", 0
    ch23k_012 db "...Oh...", 0
    ch23k_013 db "...Oh.", 0
    ch23k_014 db "...", 0
    ch23k_015 db "Ahahaha!", 0
    ch23k_016 db "Well, that's a shame.", 0
    ch23k_017 db "Wait, were you here the entire weekend, [player]?", 0
    ch23k_018 db "Oh, jeez...", 0
    ch23k_019 db "I didn't realize the script was broken that badly.", 0
    ch23k_020 db "I'm super sorry!", 0
    ch23k_021 db "It must have been pretty boring...", 0
    ch23k_022 db "I'll make it up to you, okay?", 0
    ch23k_023 db "Just gimme a sec...", 0
    ch23k_024 db "I'm almost done.", 0
    ch23k_025 db "I just want to have a cupcake real quick!", 0
    ch23k_026 db "Monika lifts the foil from [gtext]'s tray and takes a cupcake.", 0
    ch23k_027 db "Seriously, these are the best!", 0
    ch23k_028 db "I really just had to have one, since it's the last time I'll ever get the chance to.", 0
    ch23k_029 db "You know, before they stop existing and everything.", 0
    ch23k_030 db "...But anyway, I really shouldn't be making you wait any longer.", 0
    ch23k_031 db "Just bear with me, okay?", 0
    ch23k_032 db "This should only take a second.", 0

    ch23_kill_label:
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 44       ; show yuri 3d at i11
        dq ENTRY_SAY, name_yuri, ch23k_000, -1, -1
        dq ENTRY_SAY, 0, ch23k_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23k_002, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki 4k zorder 2 at t11
        dq ENTRY_SAY, name_natsuki, ch23k_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23k_004, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23k_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch23k_006, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  8       ; show natsuki at lhide
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_SAY, 0, ch23k_007, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_008, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 30,  0       ; show monika 2b zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch23k_009, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_010, 28, -1
        dq ENTRY_SAY, name_monika, ch23k_011, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_012, 124, -1
        dq ENTRY_SAY, name_monika, ch23k_013, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_014, 174, -1
        dq ENTRY_SAY, name_monika, ch23k_015, 125, -1
        dq ENTRY_SAY, name_monika, ch23k_016, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_017, 28, -1
        dq ENTRY_SAY, name_monika, ch23k_018, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_019, 205, -1
        dq ENTRY_SAY, name_monika, ch23k_020, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_021, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_022, 47, -1
        dq ENTRY_SAY, name_monika, ch23k_023, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_024, 21, -1
        dq ENTRY_SAY, name_monika, ch23k_025, 168, -1
        dq ENTRY_SAY, 0, ch23k_026, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_027, 30, -1
        dq ENTRY_SAY, name_monika, ch23k_028, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_029, 21, -1
        dq ENTRY_SAY, name_monika, ch23k_030, -1, -1
        dq ENTRY_SAY, name_monika, ch23k_031, 168, -1
        dq ENTRY_SAY, name_monika, ch23k_032, 21, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch23_choice_caption db "...", 0
    ch23_choice_n db "Natsuki.", 0
    ch23_choice_y db "Yuri.", 0
    ch23_choice_m db "Monika.", 0
    ch23_special_confirm db "", 0
    ch23_special_yes_txt db "Yes", 0
    ch23_special_no_txt  db "No", 0
