; ch21 (Act 2 ikinci gun) - script-ch21.rpy portu.
    ch21m_000 db "Hi again, [player]!", 0
    ch21m_001 db "Glad to see you didn't run away on us. Hahaha!", 0
    ch21m_002 db "Nah, don't worry.", 0
    ch21m_003 db "This might be a little strange for me, but I at least keep my word.", 0
    ch21m_004 db "Well, I'm back at the Literature Club.", 0
    ch21m_005 db "I was the last to come in, so everyone else is already hanging out.", 0
    ch21m_006 db "Thanks for keeping your promise, [player].", 0
    ch21m_007 db "I hope this isn't too overwhelming of a commitment for you.", 0
    ch21m_008 db "Making you dive headfirst into literature when you're not accustomed to it...", 0
    ch21m_009 db "Oh, come on! Like he deserves any slack.", 0
    ch21m_010 db "You already had to be dragged here by Monika.", 0
    ch21m_011 db "I don't know if you plan to just come here and hang out, or what...", 0
    ch21m_012 db "But if you don't take us seriously, then you won't see the end of it.", 0
    ch21m_013 db "Natsuki, you certainly have a big mouth for someone who keeps her manga collection in the clubroom.", 0
    ch21m_014 db "M-M-M...!!", 0
    ch21m_015 db "Natsuki finds herself stuck between saying ", 34, "Monika", 34, " and ", 34, "Manga", 34, ".", 0
    ch21m_016 db "Manga is literature!!", 0
    ch21m_017 db "Swiftly defeated, Natsuki plops back into her seat.", 0
    ch21m_018 db "I'm sorry, [player]...", 0
    ch21m_019 db "We'll make sure to put your comfort first, okay?", 0
    ch21m_020 db "Yuri shoots Natsuki with a disappointed glance.", 0
    ch21m_021 db "Um, anyway...", 0
    ch21m_022 db "Now that you're in the club and all...", 0
    ch21m_023 db "...Perhaps you might have interest in picking up a book to read?", 0
    ch21m_024 db "Well...", 0
    ch21m_025 db "I can't really say no either way.", 0
    ch21m_026 db "Like you said, I'm in this club now.", 0
    ch21m_027 db "So it only feels right for me to do something like that, if you ask.", 0
    ch21m_028 db "W-Wait...", 0
    ch21m_029 db "I didn't mean it like that!", 0
    ch21m_030 db "Uu...", 0
    ch21m_031 db "If you don't really want to, then forget I said anything, I guess...", 0
    ch21m_032 db "Ah--No, it's not that, Yuri.", 0
    ch21m_033 db "I want to try to be a part of this club.", 0
    ch21m_034 db "So even if I don't read often, I'd be happy to pick up a book if you wanted me to.", 0
    ch21m_035 db "A-Are you sure...?", 0
    ch21m_036 db "I just felt like...", 0
    ch21m_037 db "...Well, as Vice President and all...", 0
    ch21m_038 db "...That I should help you get started on something you might like.", 0
    ch21m_039 db "Yuri reaches into her bag and pulls out a book.", 0
    ch21m_040 db "I didn't want you to feel left out...", 0
    ch21m_041 db "So I picked out a book that I thought you might enjoy.", 0
    ch21m_042 db "It's a short read, so it should keep your attention, even if you don't usually read.", 0
    ch21m_043 db "And we could, you know...", 0
    ch21m_044 db "Discuss it...if you wanted...", 0
    ch21m_045 db "Th-This is...", 0
    ch21m_046 db "How is this girl accidentally being so cute?", 0
    ch21m_047 db "She even picked out a book she thinks I'll like, despite me not reading much...", 0
    ch21m_048 db "Yuri, thank you! I'll definitely read this!", 0
    ch21m_049 db "I enthusiastically take the book.", 0
    ch21m_050 db "Phew...", 0
    ch21m_051 db "Well, you can read it at your own pace.", 0
    ch21m_052 db "I look forward to hearing what you think.", 0
    ch21m_053 db "Now that everyone's settled in, I expected Monika to kick off some scheduled activities for the club.", 0
    ch21m_054 db "But that doesn't seem to be the case.", 0
    ch21m_055 db "Yuri's face is already buried in a book.", 0
    ch21m_056 db "I can't help but notice her intense expression, like she was waiting for this chance.", 0
    ch21m_057 db "Meanwhile, Natsuki is rummaging around in the closet.", 0

    ch21_main_script:
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t2g3
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 42,  0       ; show monika 5 zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch21m_000, -1, -1
        dq ENTRY_SAY, name_monika, ch21m_001, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_002, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_003, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch21m_004, -1, -1
        dq ENTRY_SAY, 0, ch21m_005, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 12, 12       ; show yuri 2l zorder 2 at t32
        dq ENTRY_SAY, name_yuri, ch21m_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_007, 11, -1
        dq ENTRY_SAY, name_yuri, ch21m_008, 90, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 94, -1       ; show natsuki 1g zorder 2 at i33
        dq ENTRY_SAY, name_natsuki, ch21m_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21m_010, 87, -1
        dq ENTRY_SAY, name_natsuki, ch21m_011, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21m_012, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 30,  7       ; show monika 2b at l41
        dq ENTRY_SAY, name_monika, ch21m_013, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21m_014, 88, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SAY, 0, ch21m_015, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 37       ; show natsuki at h33
        dq ENTRY_SAY, name_natsuki, ch21m_016, 60, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, ch21m_017, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 144,  0       ; show yuri 2s zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch21m_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_019, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 109, -1       ; show yuri 2g
        dq ENTRY_SAY, 0, ch21m_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_021, 11, -1
        dq ENTRY_SAY, name_yuri, ch21m_022, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_023, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_024, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_025, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_026, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_027, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_028, 38, -1
        dq ENTRY_SAY, name_yuri, ch21m_029, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_030, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_031, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_032, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_033, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_034, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_035, 167, -1
        dq ENTRY_SAY, name_yuri, ch21m_036, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_037, 50, -1
        dq ENTRY_SAY, name_yuri, ch21m_038, -1, -1
        dq ENTRY_SAY, 0, ch21m_039, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_040, 89, -1
        dq ENTRY_SAY, name_yuri, ch21m_041, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_042, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_043, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  1       ; show yuri at sink
        dq ENTRY_SAY, name_yuri, ch21m_044, 38, -1
        dq ENTRY_SAY, 0, ch21m_045, -1, -1
        dq ENTRY_SAY, 0, ch21m_046, -1, -1
        dq ENTRY_SAY, 0, ch21m_047, -1, -1
        dq ENTRY_SAY, name_mc, ch21m_048, -1, -1
        dq ENTRY_SAY, 0, ch21m_049, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 52,  0       ; show yuri 2m zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch21m_050, -1, -1
        dq ENTRY_SAY, name_yuri, ch21m_051, 53, -1
        dq ENTRY_SAY, name_yuri, ch21m_052, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, ch21m_053, -1, -1
        dq ENTRY_SAY, 0, ch21m_054, -1, -1
        dq ENTRY_SAY, 0, ch21m_055, -1, -1
        dq ENTRY_SAY, 0, ch21m_056, -1, -1
        dq ENTRY_SAY, 0, ch21m_057, -1, -1
        dq ENTRY_CALL_WIN, ch2ex_table, 0, 0, -1       ; call expression nextscene (exclusive)
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch21e_000 db "Phew...", 0
    ch21e_001 db "I guess that's everyone.", 0
    ch21e_002 db "I glance around the room.", 0
    ch21e_003 db "That was a little more stressful than I anticipated.", 0
    ch21e_004 db "It's as if everyone is judging me for my mediocre writing abilities...", 0
    ch21e_005 db "Even if they're just being nice, there's no way my poems can stand up to theirs.", 0
    ch21e_006 db "This is a literature club, after all.", 0
    ch21e_007 db "I sigh.", 0
    ch21e_008 db "I guess that's what I ended up getting myself into.", 0
    ch21e_009 db "Across the room, Monika is writing something in her notebook.", 0
    ch21e_010 db "My eyes land on Yuri and Natsuki.", 0
    ch21e_011 db "They gingerly exchange sheets of paper, sharing their respective poems.", 0
    ch21e_012 db "As they read in tandem, I watch each of their expressions change.", 0
    ch21e_013 db "Natsuki's eyebrows furrow in frustration.", 0
    ch21e_014 db "Meanwhile, Yuri smiles sadly.", 0
    ch21e_015 db "{i}(What's with this language...?){/i}", 0
    ch21e_016 db "Eh?", 0
    ch21e_017 db "Um...did you say something?", 0
    ch21e_018 db "Oh, it's nothing.", 0
    ch21e_019 db "Natsuki dismissively returns the poem to the desk with one hand.", 0
    ch21e_020 db "I guess you could say it's fancy.", 0
    ch21e_021 db "Ah-- Thanks...", 0
    ch21e_022 db "Yours is...cute...", 0
    ch21e_023 db "Cute?", 0
    ch21e_024 db "Did you completely miss the symbolism or something?", 0
    ch21e_025 db "It's clearly about the feeling of giving up.", 0
    ch21e_026 db "How can that be cute?", 0
    ch21e_027 db "I-I know that!", 0
    ch21e_028 db "I just meant...", 0
    ch21e_029 db "The language, I guess...", 0
    ch21e_030 db "I was trying to say something nice...", 0
    ch21e_031 db "Eh?", 0
    ch21e_032 db "You mean you have to try that hard to come up with something nice to say?", 0
    ch21e_033 db "Thanks, but it really didn't come out nice at all!", 0
    ch21e_034 db "Um...", 0
    ch21e_035 db "Well, I do have a couple suggestions...", 0
    ch21e_036 db "Hmph.", 0
    ch21e_037 db "If I was looking for suggestions, I would have asked someone who actually liked it.", 0
    ch21e_038 db "Which people {i}did{/i}, by the way.", 0
    ch21e_039 db "Monika liked it.", 0
    ch21e_040 db "And [player] did, too!", 0
    ch21e_041 db "So based on that, I'll gladly give you some suggestions of my own.", 0
    ch21e_042 db "First of all--", 0
    ch21e_043 db "Excuse me...", 0
    ch21e_044 db "I appreciate the offer, but I've spent a long time establishing my writing style.", 0
    ch21e_045 db "I don't expect it to change anytime soon, unless of course I come across something particularly inspiring.", 0
    ch21e_046 db "Which I haven't yet.", 0
    ch21e_047 db "Nn...!", 0
    ch21e_048 db "And [player] liked my poem too, you know.", 0
    ch21e_049 db "He even told me he was impressed by it.", 0
    ch21e_050 db "Natsuki suddenly stands up.", 0
    ch21e_051 db "Oh?", 0
    ch21e_052 db "I didn't realize you were so invested in trying to impress our new member, Yuri.", 0
    ch21e_053 db "E-Eh?!", 0
    ch21e_054 db "That's not what I...!", 0
    ch21e_055 db "Uu...", 0
    ch21e_056 db "You...You're just...", 0
    ch21e_057 db "Yuri stands up as well.", 0
    ch21e_058 db "Maybe you're just jealous that [player] appreciates my advice more than he appreciated yours!", 0
    ch21e_059 db "Huh! And how do you know he didn't appreciate {i}my{/i} advice more?", 0
    ch21e_060 db "Are you that full of yourself?", 0
    ch21e_061 db "I...!", 0
    ch21e_062 db "No...", 0
    ch21e_063 db "If I was full of myself...", 0
    ch21e_064 db "...I would deliberately go out of my way to make everything I do overly cutesy!", 0
    ch21e_065 db "Uuuuuu...!", 0
    ch21e_066 db "Well, you know what?!", 0
    ch21e_067 db "I wasn't the one whose boobs magically grew a size bigger as soon as [player] started showing up!!", 0
    ch21e_068 db "N-Natsuki!!", 0
    ch21e_069 db "Um, Natsuki, that's a little--", 0
    ch21e_070 db "This doesn't involve you!", 0
    ch21e_071 db "Taking out your own insecurities on others like that...", 0
    ch21e_072 db "You really act as young as you look, Natsuki.", 0
    ch21e_073 db "{i}Me?{/i} Look who's talking, you wannabe edgy bitch!", 0
    ch21e_074 db "Edgy...?", 0
    ch21e_075 db "Sorry that my lifestyle is too much for someone of your mental age to comprehend!", 0
    ch21e_076 db "See??", 0
    ch21e_077 db "Just saying that proves my point!", 0
    ch21e_078 db "Most people learn to get over themselves after they graduate middle school, you know.", 0
    ch21e_079 db "If you want to prove anything, then stop harassing others with your sickening attitude!", 0
    ch21e_080 db "You think you can counterbalance your toxic personality just by dressing and acting cute?", 0
    ch21e_081 db "The only cute thing about you is how hard you try.", 0
    ch21e_082 db "Whoa, be careful or you might cut yourself on that edge, Yuri.", 0
    ch21e_083 db "Oh, my bad... You already do, don't you?", 0
    ch21e_084 db "D-Did you just accuse me of cutting myself??", 0
    ch21e_085 db "What the fuck is wrong with your head?!", 0
    ch21e_086 db "Yeah, go on!", 0
    ch21e_087 db "Let [player] hear everything you really think!", 0
    ch21e_088 db "I'm sure he'll be head over heels for you after this!", 0
    ch21e_089 db "A-Ah--!", 0
    ch21e_090 db "Suddenly, Yuri turns toward me, as if she just noticed I was standing here.", 0
    ch21e_091 db "[player]...!", 0
    ch21e_092 db "She-- She's just trying to make me look bad...!", 0
    ch21e_093 db "That's not true!", 0
    ch21e_094 db "She started it!", 0
    ch21e_095 db "...", 0
    ch21e_096 db "How did I get dragged into this in the first place?!", 0
    ch21e_097 db "It's not like I know anything about writing...", 0
    ch21e_098 db "But whomever I agree with, they'll probably think more highly of me!", 0
    ch21e_099 db "So, of course that's going to be...!", 0
    ch21e_100 db "...", 0
    ch21e_101 db "...", 0
    ch21e_102 db "...", 0
    ch21e_103 db "Um...", 0
    ch21e_104 db "Hey, [player]...", 0
    ch21e_105 db "Why don't we", 10, "step outside for", 10, "a little bit?", 0
    ch21e_106 db "Okay?", 0
    ch21e_107 db "Sorry about that...", 0
    ch21e_108 db "They really shouldn't have tried to get you involved.", 0
    ch21e_109 db "It's probably better for us to stay out of this...", 0
    ch21e_110 db "We'll go back inside once they're done yelling.", 0
    ch21e_111 db "Ahaha...", 0
    ch21e_112 db "Some president I am, right?", 0
    ch21e_113 db "I can't even confront my own club members properly...", 0
    ch21e_114 db "I just wish I was able to be a little more assertive sometimes.", 0
    ch21e_115 db "But I never have it in me to put my foot down against others...", 0
    ch21e_116 db "You understand, right?", 0
    ch21e_117 db "Anyway...", 0
    ch21e_118 db "If this makes you want to spend less time with the others, then that's fine.", 0
    ch21e_119 db "I'd be happy to spend time with you instead...", 0
    ch21e_120 db "Suddenly, Natsuki runs out of the classroom.", 0
    ch21e_121 db "...", 0
    ch21e_122 db "She quickly runs away.", 0
    ch21e_123 db "Oh dear...", 0
    ch21e_124 db "...Well, it looks like they're done...", 0
    ch21e_125 db "I didn't mean it...", 0
    ch21e_126 db "I didn't mean it...", 0
    ch21e_127 db "I didn't mean it...", 0
    ch21e_128 db "Yuri is rocking back and forth in her desk with her palms on her forehead.", 0
    ch21e_129 db "Yuri...?", 0
    ch21e_130 db "I didn't mean it!!", 0
    ch21e_131 db "I-I believe you...", 0
    ch21e_132 db "I have no idea what Yuri might have said to Natsuki.", 0
    ch21e_133 db "Or did.", 0
    ch21e_134 db "[player].", 0
    ch21e_135 db "Please don't hate me.", 0
    ch21e_136 db "Please!", 0
    ch21e_137 db "I'm not like this!", 0
    ch21e_138 db "There's something wrong with me today...", 0
    ch21e_139 db "It's fine, Yuri.", 0
    ch21e_140 db "We know you didn't mean it.", 0
    ch21e_141 db "Besides, I'm sure Natsuki will forget all about it by tomorrow.", 0
    ch21e_142 db "Completely.", 0
    ch21e_143 db "...", 0
    ch21e_144 db "Anyway, the meeting is over, so you can go home now if you want.", 0
    ch21e_145 db "...", 0
    ch21e_146 db "Yuri looks at me like she wants to say something.", 0
    ch21e_147 db "But she keeps glancing at Monika.", 0
    ch21e_148 db "Y-You can go first, Monika...", 0
    ch21e_149 db "I'd like to stay a little bit longer.", 0
    ch21e_150 db "I'm the President, so I should be the last one out.", 0
    ch21e_151 db "I'll wait for you to be done.", 0
    ch21e_152 db "...", 0
    ch21e_153 db "...", 0
    ch21e_154 db "Well-- I'm Vice President, so...", 0
    ch21e_155 db "Please let me take that responsibility today.", 0
    ch21e_156 db "It kind of sounds like you don't want me around for something, Yuri.", 0
    ch21e_157 db "I-It's not that!", 0
    ch21e_158 db "It's not that...", 0
    ch21e_159 db "I just...", 0
    ch21e_160 db "I didn't get much of a chance to discuss my book with [player]...", 0
    ch21e_161 db "It would just be...embarrassing with you listening...", 0
    ch21e_162 db "{i}*Sigh*{/i}", 0
    ch21e_163 db "I guess I don't really have a choice, do I?", 0
    ch21e_164 db "I-I'm sorry for causing trouble...", 0
    ch21e_165 db "But I really appreciate you understan", 0

    ch21_end_script:
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t3g
        dq ENTRY_SAY, name_mc, ch21e_000, -1, -1
        dq ENTRY_SAY, 0, ch21e_001, -1, -1
        dq ENTRY_SAY, 0, ch21e_002, -1, -1
        dq ENTRY_SAY, 0, ch21e_003, -1, -1
        dq ENTRY_SAY, 0, ch21e_004, -1, -1
        dq ENTRY_SAY, 0, ch21e_005, -1, -1
        dq ENTRY_SAY, 0, ch21e_006, -1, -1
        dq ENTRY_SAY, 0, ch21e_007, -1, -1
        dq ENTRY_SAY, 0, ch21e_008, -1, -1
        dq ENTRY_SAY, 0, ch21e_009, -1, -1
        dq ENTRY_SAY, 0, ch21e_010, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 109, 10       ; show yuri 2g zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 94,  9       ; show natsuki 1g zorder 2 at t22
        dq ENTRY_SAY, 0, ch21e_011, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 111, 10       ; show yuri 2i zorder 2 at t21
        dq ENTRY_SAY, 0, ch21e_012, -1, -1
        dq ENTRY_SAY, 0, ch21e_013, -1, -1
        dq ENTRY_SAY, 0, ch21e_014, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_015, 96, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_016, 61, -1
        dq ENTRY_SAY, name_yuri, ch21e_017, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_018, 14, -1
        dq ENTRY_SAY, 0, ch21e_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_020, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_021, 111, -1
        dq ENTRY_SAY, name_yuri, ch21e_022, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_023, 97, -1
        dq ENTRY_SAY, name_natsuki, ch21e_024, 95, -1
        dq ENTRY_SAY, name_natsuki, ch21e_025, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_026, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_027, 76, -1
        dq ENTRY_SAY, name_yuri, ch21e_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_029, 114, -1
        dq ENTRY_SAY, name_yuri, ch21e_030, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_031, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_032, 98, -1
        dq ENTRY_SAY, name_natsuki, ch21e_033, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_034, 103, -1
        dq ENTRY_SAY, name_yuri, ch21e_035, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_036, 101, -1
        dq ENTRY_SAY, name_natsuki, ch21e_037, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_038, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_039, 100, -1
        dq ENTRY_SAY, name_natsuki, ch21e_040, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_041, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_042, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_043, 12, -1
        dq ENTRY_SAY, name_yuri, ch21e_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_045, 110, -1
        dq ENTRY_SAY, name_yuri, ch21e_046, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_047, 58, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_048, 104, -1
        dq ENTRY_SAY, name_yuri, ch21e_049, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, 0, ch21e_050, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_051, 99, -1
        dq ENTRY_SAY, name_natsuki, ch21e_052, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music t7a
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_053, 105, -1
        dq ENTRY_SAY, name_yuri, ch21e_054, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_055, 106, -1
        dq ENTRY_SAY, name_yuri, ch21e_056, -1, -1
        dq ENTRY_SAY, 0, ch21e_057, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_058, 113, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_059, 24, -1
        dq ENTRY_SAY, name_natsuki, ch21e_060, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_061, 114, -1
        dq ENTRY_SAY, name_yuri, ch21e_062, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_063, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_064, 107, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_065, 58, -1
        dq ENTRY_SAY, name_natsuki, ch21e_066, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_067, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 115, 19       ; show yuri 3p at h21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SAY, name_yuri, ch21e_068, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 92,  7       ; show monika 3l behind yuri, natsuki at l41
        dq ENTRY_SAY, name_monika, ch21e_069, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 32       ; show monika at h41
        dq ENTRY_SHOW, CHAR_YURI, 0, 115, 15       ; show yuri 3p zorder 3 at f32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24, 16       ; show natsuki 1e zorder 3 at f33
        dq ENTRY_SAY, name_ny, ch21e_070, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  8       ; show monika at lhide
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SHOW, CHAR_YURI, 0, 110, 35       ; show yuri 2h zorder 2 at f21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SAY, name_yuri, ch21e_071, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_072, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_073, 88, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_074, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_075, 113, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_076, 157, -1
        dq ENTRY_SAY, name_natsuki, ch21e_077, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_078, 87, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_079, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_080, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_081, 104, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_082, 248, -1
        dq ENTRY_SAY, name_natsuki, ch21e_083, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_084, 37, -1
        dq ENTRY_SAY, name_yuri, ch21e_085, 148, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_086, 24, -1
        dq ENTRY_SAY, name_natsuki, ch21e_087, -1, -1
        dq ENTRY_SAY, name_natsuki, ch21e_088, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_089, 37, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, 0, ch21e_090, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch21e_091, 112, -1
        dq ENTRY_SAY, name_yuri, ch21e_092, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch21e_093, 98, -1
        dq ENTRY_SAY, name_natsuki, ch21e_094, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 108, 10       ; show yuri 1t zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 94,  9       ; show natsuki 1g zorder 2 at t22
        dq ENTRY_SAY, name_mc, ch21e_095, -1, -1
        dq ENTRY_SAY, 0, ch21e_096, -1, -1
        dq ENTRY_SAY, 0, ch21e_097, -1, -1
        dq ENTRY_SAY, 0, ch21e_098, -1, -1
        dq ENTRY_SAY, 0, ch21e_099, -1, -1
        dq ENTRY_SET, 15, 0, -1, -1
        dq ENTRY_JUMP, ch21_glitch_menu, 0, 0, -1
    ch21_after_menu:
        dq ENTRY_SAY, name_monika, ch21e_100, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 44       ; show monika 1a at i11
        dq ENTRY_SAY, name_monika, ch21e_101, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_102, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 122, 44       ; show monika 1m at i11
        dq ENTRY_SAY, name_monika, ch21e_103, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_104, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 75, 44       ; show monika 1e at i11
        dq ENTRY_SAY, name_monika, ch21e_105, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_106, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 218,  0       ; show monika 1n at t11
        dq ENTRY_SAY, name_monika, ch21e_107, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_108, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_109, 75, -1
        dq ENTRY_SAY, name_monika, ch21e_110, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_111, 42, -1
        dq ENTRY_SAY, name_monika, ch21e_112, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_113, 122, -1
        dq ENTRY_SAY, name_monika, ch21e_114, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_115, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_116, 75, -1
        dq ENTRY_SAY, name_monika, ch21e_117, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_118, 16, -1
        dq ENTRY_SAY, name_monika, ch21e_119, 40, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch21e_120, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 229,  0       ; show natsuki 12h zorder 2 at t11
        dq ENTRY_SAY, name_natsuki, ch21e_121, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 228,  8       ; show natsuki 12f at lhide
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_SAY, 0, ch21e_122, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 121,  0       ; show monika 1l zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch21e_123, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_124, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_125, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_126, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_127, -1, -1
        dq ENTRY_SAY, 0, ch21e_128, -1, -1
        dq ENTRY_SAY, name_mc, ch21e_129, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  0       ; show yuri 4d zorder 2 at t11
        dq ENTRY_SAY, name_yuri, ch21e_130, -1, -1
        dq ENTRY_SAY, name_mc, ch21e_131, -1, -1
        dq ENTRY_SAY, 0, ch21e_132, -1, -1
        dq ENTRY_SAY, 0, ch21e_133, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_134, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_135, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_136, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_137, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_138, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 46, 14       ; show monika 1d zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch21e_139, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_140, -1, -1
        dq ENTRY_SAY, name_monika, ch21e_141, 40, -1
        dq ENTRY_SAY, name_monika, ch21e_142, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch21e_143, 38, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 3 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 2 at f31
        dq ENTRY_SAY, name_monika, ch21e_144, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch21e_145, 149, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SAY, 0, ch21e_146, -1, -1
        dq ENTRY_SAY, 0, ch21e_147, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch21e_148, 70, -1
        dq ENTRY_SAY, name_yuri, ch21e_149, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch21e_150, 49, -1
        dq ENTRY_SAY, name_monika, ch21e_151, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 11       ; show monika 2a zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch21e_152, 38, -1
        dq ENTRY_SAY, name_yuri, ch21e_153, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_154, -1, -1
        dq ENTRY_SAY, name_yuri, ch21e_155, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch21e_156, 124, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch21e_157, 115, -1
        dq ENTRY_SAY, name_yuri, ch21e_158, 63, -1
        dq ENTRY_SAY, name_yuri, ch21e_159, 37, -1
        dq ENTRY_SAY, name_yuri, ch21e_160, 147, -1
        dq ENTRY_SAY, name_yuri, ch21e_161, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 14       ; show monika zorder 3 at f31
        dq ENTRY_SAY, name_monika, ch21e_162, 123, -1
        dq ENTRY_SAY, name_monika, ch21e_163, 46, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 11       ; show monika zorder 2 at t31
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri zorder 3 at f32
        dq ENTRY_SAY, name_yuri, ch21e_164, 108, -1
        dq ENTRY_SAY, name_yuri, ch21e_165, 89, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; play music g1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1       ; show monika 1a at i31
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ; ch21 sonundaki 9 tiklamali glitch menusu.
    ch21_g_caption db "...", 0
    ch21_g_opt1 db "Natsuki.", 0
    ch21_g_opt2 db "Yuri.", 0
    ch21_glitch_menu:
        dq ENTRY_MENU, 2, ch21_g_caption, -1, -1
        dq ENTRY_OPTION, ch21_glitch_click, ch21_g_opt1, -1, -1
        dq ENTRY_OPTION, ch21_glitch_click, ch21_g_opt2, -1, -1
        dq ENTRY_END, 0, 0, 0, -1
    ch21_glitch_click:
        dq ENTRY_ADD, 15, 1, -1, -1
        dq ENTRY_TEAR, 1, 0, 0, -1
        dq ENTRY_WAIT, 250, 0, 0, -1
        dq ENTRY_TEAR, 0, 0, 0, -1
        dq ENTRY_IF, ch21_after_menu, 15, 4, 9
        dq ENTRY_JUMP, ch21_glitch_menu, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1
