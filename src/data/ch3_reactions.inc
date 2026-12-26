    ch3ye_000 db "Um...", 0
    ch3ye_001 db "I'm aware that the beach is kind of an inane thing to write about.", 0
    ch3ye_002 db "But I did my best to take a metaphorical approach to it.", 0
    ch3ye_003 db "You say that like you didn't even want to write about it...", 0
    ch3ye_004 db "Oh, you haven't heard...?", 0
    ch3ye_005 db "After yesterday, Natsuki and I...well...", 0
    ch3ye_006 db "It was...amusing that we wrote about something similar in such different ways.", 0
    ch3ye_007 db "So, Natsuki wanted us to write about the same topic as each other again.", 0
    ch3ye_008 db "I see...", 0
    ch3ye_009 db "Natsuki didn't even let me read her poem, so I don't have much to contribute.", 0
    ch3ye_010 db "I see...", 0
    ch3ye_011 db "Something tells me the poem Natsuki showed me isn't the one she plans on sharing with everyone else...", 0
    ch3ye_012 db "Of course, I choose not to mention that to Yuri.", 0
    ch3ye_013 db "Yeah, Natsuki already told me about it.", 0
    ch3ye_014 db "S-She did...?", 0
    ch3ye_015 db "She didn't say anything weird, did she?", 0
    ch3ye_016 db "She just wanted us to write about the same topic again...", 0
    ch3ye_017 db "I suppose to better compare the differences in our writing styles...or thought processes.", 0
    ch3ye_018 db "Anyway, it was her idea...!", 0
    ch3ye_019 db "Knowing her, it's no surprise that she'd want to do something like that.", 0
    ch3ye_020 db "She probably just wants to show off.", 0
    ch3ye_021 db "It's not like I have a particular interest in her writing style...", 0
    ch3ye_022 db "I just went with her request.", 0
    ch3ye_023 db "But...", 0
    ch3ye_024 db "Well, I suppose it's not so bad to write about something simple on occasion.", 0
    ch3ye_025 db "It can be refreshing, you know?", 0
    ch3ye_026 db "It's good for me to calm my thoughts once in a while.", 0
    ch3ye_027 db "Yeah...I think I agree.", 0
    ch3ye_028 db "Thanks for sharing.", 0

    ch3pr_y_end_script:
        dq ENTRY_SET, 41, 1, -1, -1       ; $ y_read3 = True
        dq ENTRY_IF, ch3_y_end_script_ch1x_else_001, 31, 0, 3
        dq ENTRY_JUMP, ch3pr_y_end_special_script, 0, 0, -1       ; jump ch3_y_end_special
ch3_y_end_script_ch1x_else_001:
        dq ENTRY_SHOWPOEM, 10, -1, -1, -1       ; call showpoem (poem_y3, img="yuri 2v")
        dq ENTRY_SAY, name_yuri, ch3ye_000, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_002, -1, -1
        dq ENTRY_IF, ch3_y_end_script_ch1x_cont_003, 42, 2, 0
        dq ENTRY_IF, ch3_y_end_script_ch1x_cont_003, 30, 4, 3
        dq ENTRY_JUMP, ch3_y_end_script_ch1x_else_002, 0, 0, -1
ch3_y_end_script_ch1x_cont_003:
        dq ENTRY_SAY, name_mc, ch3ye_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_004, 74, -1
        dq ENTRY_SAY, name_yuri, ch3ye_005, 110, -1
        dq ENTRY_SAY, name_yuri, ch3ye_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_007, -1, -1
        dq ENTRY_IF, ch3_y_end_script_ch1x_else_004, 9, 3, 1
        dq ENTRY_IF, ch3_y_end_script_ch1x_else_005, 42, 3, 0
        dq ENTRY_SAY, name_mc, ch3ye_008, -1, -1
        dq ENTRY_SAY, 0, ch3ye_009, -1, -1
        dq ENTRY_JUMP, ch3_y_end_script_ch1x_end_006, 0, 0, -1
ch3_y_end_script_ch1x_else_005:
        dq ENTRY_SAY, name_mc, ch3ye_010, -1, -1
        dq ENTRY_SAY, 0, ch3ye_011, -1, -1
        dq ENTRY_SAY, 0, ch3ye_012, -1, -1
        dq ENTRY_JUMP, ch3_y_end_script_ch1x_end_006, 0, 0, -1
ch3_y_end_script_ch1x_end_006:
ch3_y_end_script_ch1x_else_004:
        dq ENTRY_SAY, name_mc, ch3ye_013, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_014, 167, -1
        dq ENTRY_SAY, name_yuri, ch3ye_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_016, -1, -1
ch3_y_end_script_ch1x_else_002:
        dq ENTRY_SAY, name_yuri, ch3ye_017, 61, -1
        dq ENTRY_SAY, name_yuri, ch3ye_018, 146, -1
        dq ENTRY_SAY, name_yuri, ch3ye_019, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_021, 70, -1
        dq ENTRY_SAY, name_yuri, ch3ye_022, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ye_024, 89, -1
        dq ENTRY_SAY, name_yuri, ch3ye_025, 79, -1
        dq ENTRY_SAY, name_yuri, ch3ye_026, -1, -1
        dq ENTRY_SAY, name_mc, ch3ye_027, -1, -1
        dq ENTRY_SAY, name_mc, ch3ye_028, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3yes_000 db "Finishing the poem, I start to hand it back to Yuri.", 0
    ch3yes_001 db "But instead of taking it from me, she looks away.", 0
    ch3yes_002 db "...", 0
    ch3yes_003 db "Do you...dislike it?", 0
    ch3yes_004 db "Ah--no, of course not.", 0
    ch3yes_005 db "I just...don't really know how I should respond.", 0
    ch3yes_006 db "Despite Yuri's poems usually being cryptic, it wasn't hard to figure out what this one was about.", 0
    ch3yes_007 db "Also, this clearly isn't the poem that Natsuki said she wrote about...", 0
    ch3yes_008 db "...Meaning I'm probably the only one she's showing this to.", 0
    ch3yes_009 db "I-I don't know if I'll be able to explain this one...", 0
    ch3yes_010 db "That's fine.", 0
    ch3yes_011 db "I understand this one.", 0
    ch3yes_012 db "...", 0
    ch3yes_013 db "Yuri is having an even harder time speaking than usual.", 0
    ch3yes_014 db "Does this one...mean a lot to you?", 0
    ch3yes_015 db "Yuri nods.", 0
    ch3yes_016 db "I'm not really good with words, but...", 0
    ch3yes_017 db "I'm happy that you shared it with me.", 0
    ch3yes_018 db "So, thank you.", 0
    ch3yes_019 db "And I hope we keep spending time together.", 0
    ch3yes_020 db "Despite my inability to make eye contact, I see a faint smile emerge on Yuri's lips.", 0
    ch3yes_021 db "I once again try to hand the poem back to her.", 0
    ch3yes_022 db "But instead, Yuri gently takes my hands and pushes them back toward me.", 0
    ch3yes_023 db "I hesitate in response to her warm touch.", 0
    ch3yes_024 db "You can...", 0
    ch3yes_025 db "Um...", 0
    ch3yes_026 db "The poem is...", 0
    ch3yes_027 db "Once again, Yuri fails to form a complete sentence.", 0
    ch3yes_028 db "You mean I can keep it?", 0
    ch3yes_029 db "Yuri nods.", 0
    ch3yes_030 db "I'd love to.", 0
    ch3yes_031 db "Again, Yuri faintly smiles, as if she doesn't want me to notice.", 0
    ch3yes_032 db "You always...", 0
    ch3yes_033 db "You always...make me feel nice.", 0
    ch3yes_034 db "I know I'm not good with people, but...", 0
    ch3yes_035 db "I hope that...I can return the favor sometimes.", 0
    ch3yes_036 db "Yeah.", 0
    ch3yes_037 db "Don't worry.", 0
    ch3yes_038 db "I think you do a good job.", 0
    ch3yes_039 db "Yuri finally turns back toward me.", 0
    ch3yes_040 db "I guess...we should move on before Monika says something.", 0
    ch3yes_041 db "But I'm sure we can talk again later...", 0
    ch3yes_042 db "Yeah.", 0
    ch3yes_043 db "I'm sure we will.", 0
    ch3yes_044 db "With that, Yuri timidly smiles at me, and I return to my seat so I can put her poem away.", 0

ch3pr_y_end_special_script:
        dq ENTRY_SHOWPOEM, 12, -1, -1, -1       ; call showpoem (poem_y3b, img="yuri 4b")
        dq ENTRY_SAY, 0, ch3yes_000, -1, -1
        dq ENTRY_SAY, 0, ch3yes_001, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_002, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_003, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_004, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_005, -1, -1
        dq ENTRY_SAY, 0, ch3yes_006, -1, -1
        dq ENTRY_IF, ch3_y_end_special_script_ch1x_else_001, 42, 3, 1
        dq ENTRY_SAY, 0, ch3yes_007, -1, -1
        dq ENTRY_SAY, 0, ch3yes_008, -1, -1
ch3_y_end_special_script_ch1x_else_001:
        dq ENTRY_SAY, name_yuri, ch3yes_009, 70, -1
        dq ENTRY_SAY, name_mc, ch3yes_010, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_012, 91, -1
        dq ENTRY_SAY, 0, ch3yes_013, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_014, -1, -1
        dq ENTRY_SAY, 0, ch3yes_015, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_016, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_017, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_018, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_019, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 244, -1       ; show yuri 4e
        dq ENTRY_SAY, 0, ch3yes_020, -1, -1
        dq ENTRY_SAY, 0, ch3yes_021, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 149, -1       ; show yuri 4a
        dq ENTRY_SAY, 0, ch3yes_022, -1, -1
        dq ENTRY_SAY, 0, ch3yes_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_024, 245, -1
        dq ENTRY_SAY, name_yuri, ch3yes_025, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_026, -1, -1
        dq ENTRY_SAY, 0, ch3yes_027, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_028, -1, -1
        dq ENTRY_SAY, 0, ch3yes_029, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_030, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 90, -1       ; show yuri 1u
        dq ENTRY_SAY, 0, ch3yes_031, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_032, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_033, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_034, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_035, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_036, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_037, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_038, -1, -1
        dq ENTRY_SAY, 0, ch3yes_039, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yes_040, 89, -1
        dq ENTRY_SAY, name_yuri, ch3yes_041, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_042, -1, -1
        dq ENTRY_SAY, name_mc, ch3yes_043, -1, -1
        dq ENTRY_SAY, 0, ch3yes_044, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3ne_000 db "Yeah...", 0
    ch3ne_001 db "I felt like I kept writing about negative things, so I wanted to write something with a nice message for once.", 0
    ch3ne_002 db "Besides...the beach is awesome!", 0
    ch3ne_003 db "Kinda hard to write anything negative about the beach.", 0
    ch3ne_004 db "So you decided to write about the beach first, and then came up with the message later?", 0
    ch3ne_005 db "Yeah, well...", 0
    ch3ne_006 db "It's only because of what happened yesterday.", 0
    ch3ne_007 db "I mean, after Yuri and I realized we kind of wrote about the same thing...", 0
    ch3ne_008 db "She wanted to pick a topic and have us both write about it, or whatever.", 0
    ch3ne_009 db "I see...", 0
    ch3ne_010 db "I don't really have much to contribute here, since I didn't actually read Yuri's poem...", 0
    ch3ne_011 db "I see...", 0
    ch3ne_012 db "Something tells me the poem Yuri showed me isn't the one she plans on sharing with everyone else...", 0
    ch3ne_013 db "Of course, I choose not to mention that to Natsuki.", 0
    ch3ne_014 db "Well, Yuri's take on it was a little more solemn.", 0
    ch3ne_015 db "Well, that's--", 0
    ch3ne_016 db "Jeez...she better not have said anything bad about mine!", 0
    ch3ne_017 db "After all, she was the one who wanted us to write about the same topic.", 0
    ch3ne_018 db "Ugh...you can really see her doing that, too.", 0
    ch3ne_019 db "Making us write about a simple topic, then trying to impress me by coming up with something all fancy.", 0
    ch3ne_020 db "Well, it's not like I care.", 0
    ch3ne_021 db "I just did it anyway.", 0
    ch3ne_022 db "I mean, I guess mine ended up being kind of metaphorical too...", 0
    ch3ne_023 db "...But there's nothing wrong with doing that once in a while!", 0
    ch3ne_024 db "At the very least, it was good practice.", 0

    ch3pr_n_end_script:
        dq ENTRY_SET, 42, 1, -1, -1       ; $ n_read3 = True
        dq ENTRY_IF, ch3_n_end_script_ch1x_else_001, 30, 0, 3
        dq ENTRY_JUMP, ch3pr_n_end_special_script, 0, 0, -1       ; jump ch3_n_end_special
ch3_n_end_script_ch1x_else_001:
        dq ENTRY_SHOWPOEM, 9, -1, -1, -1       ; call showpoem (poem_n3)
        dq ENTRY_SAY, name_natsuki, ch3ne_000, 153, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_002, 188, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_003, 204, -1
        dq ENTRY_IF, ch3_n_end_script_ch1x_cont_003, 41, 2, 0
        dq ENTRY_IF, ch3_n_end_script_ch1x_cont_003, 31, 4, 3
        dq ENTRY_JUMP, ch3_n_end_script_ch1x_else_002, 0, 0, -1
ch3_n_end_script_ch1x_cont_003:
        dq ENTRY_SAY, name_mc, ch3ne_004, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_005, 14, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_006, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_007, 56, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_008, -1, -1
        dq ENTRY_IF, ch3_n_end_script_ch1x_else_004, 10, 3, 1
        dq ENTRY_IF, ch3_n_end_script_ch1x_else_005, 41, 3, 0
        dq ENTRY_SAY, name_mc, ch3ne_009, -1, -1
        dq ENTRY_SAY, 0, ch3ne_010, -1, -1
        dq ENTRY_JUMP, ch3_n_end_script_ch1x_end_006, 0, 0, -1
ch3_n_end_script_ch1x_else_005:
        dq ENTRY_SAY, name_mc, ch3ne_011, -1, -1
        dq ENTRY_SAY, 0, ch3ne_012, -1, -1
        dq ENTRY_SAY, 0, ch3ne_013, -1, -1
        dq ENTRY_JUMP, ch3_n_end_script_ch1x_end_006, 0, 0, -1
ch3_n_end_script_ch1x_end_006:
ch3_n_end_script_ch1x_else_004:
        dq ENTRY_SAY, name_mc, ch3ne_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_015, 34, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_016, 156, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_017, -1, -1
ch3_n_end_script_ch1x_else_002:
        dq ENTRY_SAY, name_natsuki, ch3ne_018, 184, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_020, 130, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_021, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_022, 96, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ne_024, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3nes_000 db "...", 0
    ch3nes_001 db "...Why are you looking at me like that?", 0
    ch3nes_002 db "If you don't like it, then just say it.", 0
    ch3nes_003 db "I won't...get mad.", 0
    ch3nes_004 db "No, it's not that I don't like it...!", 0
    ch3nes_005 db "It was just...a little surprising to read.", 0
    ch3nes_006 db "This clearly isn't the poem that Yuri told me she had written...", 0
    ch3nes_007 db "...Meaning I'm probably the only one she's showing this to.", 0
    ch3nes_008 db "Er...I guess I'm not used to hearing such nice things coming from you...", 0
    ch3nes_009 db "D-Don't just say that!", 0
    ch3nes_010 db "Dummy...", 0
    ch3nes_011 db "What do you think...the point of writing is?", 0
    ch3nes_012 db "Expressing things that you can't just say...", 0
    ch3nes_013 db "Yeah...I understand.", 0
    ch3nes_014 db "I'm sorry for missing the point sometimes.", 0
    ch3nes_015 db "I always mean well...", 0
    ch3nes_016 db "And...I'm happy that you showed this to me.", 0
    ch3nes_017 db "I liked it.", 0
    ch3nes_018 db "Well...yeah...", 0
    ch3nes_019 db "I'm...I'm a pro, so...", 0
    ch3nes_020 db "Natsuki mumbles, completely failing to sound confident like she usually does.", 0
    ch3nes_021 db "Just...", 0
    ch3nes_022 db "Remember that...I can think these things sometimes, too!", 0
    ch3nes_023 db "You know, when you're nice to me, it's...", 0
    ch3nes_024 db "...", 0
    ch3nes_025 db "...Meaningful.", 0
    ch3nes_026 db "Ah...I'm glad.", 0
    ch3nes_027 db "Sensing Natsuki is satisfied, I start to hand the poem back to her.", 0
    ch3nes_028 db "But as I do so, Natsuki takes my hands and pushes them back away.", 0
    ch3nes_029 db "Her small, soft hands surprise me with their assertion.", 0
    ch3nes_030 db "I don't want it.", 0
    ch3nes_031 db "Eh...?", 0
    ch3nes_032 db "Why not?", 0
    ch3nes_033 db "I just don't!", 0
    ch3nes_034 db "Jeez...", 0
    ch3nes_035 db "I realize what Natsuki is doing.", 0
    ch3nes_036 db "Unable to be honest, she's trying to give me the poem in a roundabout way.", 0
    ch3nes_037 db "Well...in that case, I'm going to keep it.", 0
    ch3nes_038 db "Instead of teasing her, I choose to go along with it.", 0
    ch3nes_039 db "...Good.", 0
    ch3nes_040 db "If you didn't, I would...", 0
    ch3nes_041 db "...", 0
    ch3nes_042 db "Never mind...", 0
    ch3nes_043 db "Just...I'm glad that you want it.", 0
    ch3nes_044 db "Natsuki backpedals on her words and leaves it at that.", 0
    ch3nes_045 db "Despite her best efforts to hide her expression, I can see her faintly smiling to herself.", 0
    ch3nes_046 db "That's all for now, so...", 0
    ch3nes_047 db "Go put it away before someone sees it, okay?", 0
    ch3nes_048 db "Ah...yeah.", 0
    ch3nes_049 db "I'll go do that.", 0
    ch3nes_050 db "With that, I return to my seat so that I can put away Natsuki's poem.", 0

ch3pr_n_end_special_script:
        dq ENTRY_SHOWPOEM, 13, -1, -1, -1       ; call showpoem (poem_n3b)
        dq ENTRY_SAY, name_natsuki, ch3nes_000, 96, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_002, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_003, 208, -1
        dq ENTRY_SAY, name_mc, ch3nes_004, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_005, -1, -1
        dq ENTRY_IF, ch3_n_end_special_script_ch1x_else_001, 41, 3, 1
        dq ENTRY_SAY, 0, ch3nes_006, -1, -1
        dq ENTRY_SAY, 0, ch3nes_007, -1, -1
ch3_n_end_special_script_ch1x_else_001:
        dq ENTRY_SAY, name_mc, ch3nes_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_009, 95, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_010, 207, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_011, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_012, 208, -1
        dq ENTRY_SAY, name_mc, ch3nes_013, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_014, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_015, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_016, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_017, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_018, 95, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_019, 96, -1
        dq ENTRY_SAY, 0, ch3nes_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_021, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_022, 35, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_024, 246, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_025, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_026, -1, -1
        dq ENTRY_SAY, 0, ch3nes_027, -1, -1
        dq ENTRY_SAY, 0, ch3nes_028, -1, -1
        dq ENTRY_SAY, 0, ch3nes_029, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_030, 206, -1
        dq ENTRY_SAY, name_mc, ch3nes_031, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_032, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_033, 35, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_034, -1, -1
        dq ENTRY_SAY, 0, ch3nes_035, -1, -1
        dq ENTRY_SAY, 0, ch3nes_036, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_037, -1, -1
        dq ENTRY_SAY, 0, ch3nes_038, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_039, 152, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_040, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_041, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_042, 95, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_043, 96, -1
        dq ENTRY_SAY, 0, ch3nes_044, -1, -1
        dq ENTRY_SAY, 0, ch3nes_045, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_046, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nes_047, 184, -1
        dq ENTRY_SAY, name_mc, ch3nes_048, -1, -1
        dq ENTRY_SAY, name_mc, ch3nes_049, -1, -1
        dq ENTRY_SAY, 0, ch3nes_050, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch3pr_s_end_script:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3me_000 db "You know...", 0
    ch3me_001 db "I feel like learning and looking for answers are the sorts of things that give life meaning.", 0
    ch3me_002 db "Not to get too philosophical or anything...", 0
    ch3me_003 db "But it was kind of on my mind, so that's what I wrote about.", 0
    ch3me_004 db "I see...", 0
    ch3me_005 db "I never really put much thought into it.", 0
    ch3me_006 db "In a way, it's almost paradoxical.", 0
    ch3me_007 db "Because if we had all the answers, wouldn't the world start to lose its meaning?", 0
    ch3me_008 db "You know, there's one thing I noticed...", 0
    ch3me_009 db "It seems like everyone in the club prefers writing about things that are more sad than happy.", 0
    ch3me_010 db "Ahaha. Are you surprised?", 0
    ch3me_011 db "I mean, if everything was okay...", 0
    ch3me_012 db "We wouldn't really have anything to write about, would we?", 0
    ch3me_013 db "Humans aren't two-dimensional creatures.", 0
    ch3me_014 db "I think you'd know that better than anyone.", 0
    ch3me_015 db "You mean one-dimensional...?", 0
    ch3me_016 db "Ah...yeah, that!", 0
    ch3me_017 db "Anyway...", 0
    ch3me_018 db "Here's Monika's Writing Tip of the Day!", 0
    ch3me_019 db "Are you ever too shy to share your writing because you're afraid it's not that good?", 0
    ch3me_020 db "It can be really disheartening to get a lukewarm response to something you put so much into.", 0
    ch3me_021 db "But if you find other people who enjoy writing, then sharing becomes a lot easier!", 0
    ch3me_022 db "Because instead of just telling you that your writing is good, or okay, or bad...", 0
    ch3me_023 db "They'll want to focus more on everything that went into it, and the things you can work on.", 0
    ch3me_024 db "It's much more encouraging that way, and it will make you want to continue improving.", 0
    ch3me_025 db "It's almost like having your own little Literature Club, don't you think?", 0
    ch3me_026 db "...That's my advice for today!", 0
    ch3me_027 db "Thanks for listening~", 0

    ch3pr_m_end_script:
        dq ENTRY_SHOWPOEM, 11, -1, -1, -1       ; call showpoem (poem_m3)
        dq ENTRY_SAY, name_monika, ch3me_000, 16, -1
        dq ENTRY_SAY, name_monika, ch3me_001, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_002, 75, -1
        dq ENTRY_SAY, name_monika, ch3me_003, 16, -1
        dq ENTRY_SAY, name_mc, ch3me_004, -1, -1
        dq ENTRY_SAY, name_mc, ch3me_005, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_006, 46, -1
        dq ENTRY_SAY, name_monika, ch3me_007, -1, -1
        dq ENTRY_SAY, name_mc, ch3me_008, -1, -1
        dq ENTRY_SAY, name_mc, ch3me_009, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_010, 15, -1
        dq ENTRY_SAY, name_monika, ch3me_011, 16, -1
        dq ENTRY_SAY, name_monika, ch3me_012, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_013, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_014, -1, -1
        dq ENTRY_SAY, name_mc, ch3me_015, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_016, 121, -1
        dq ENTRY_SAY, name_monika, ch3me_017, 16, -1
        dq ENTRY_SAY, name_monika, ch3me_018, 48, -1
        dq ENTRY_SAY, name_monika, ch3me_019, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_020, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_021, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_022, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_023, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_024, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_025, -1, -1
        dq ENTRY_SAY, name_monika, ch3me_026, 171, -1
        dq ENTRY_SAY, name_monika, ch3me_027, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3nb_000 db "Yeah, no thanks.", 0
    ch3nb_001 db "Eh? You didn't even--", 0
    ch3nb_002 db "{i}Next!{/i}", 0
    ch3nb_003 db "...", 0
    ch3nb_004 db "...Meh.", 0
    ch3nb_005 db "I guess you really haven't learned anything after all.", 0
    ch3nb_006 db "Honestly, I don't know why I got my hopes up in the first place.", 0
    ch3nb_007 db "What? I didn't think this one was that bad...", 0
    ch3nb_008 db "What did I do wrong?", 0
    ch3nb_009 db "...", 0
    ch3nb_010 db "Oh, man.", 0
    ch3nb_011 db "This is seriously a step backwards.", 0
    ch3nb_012 db "Eh?", 0
    ch3nb_013 db "I liked your last two way better than this one.", 0
    ch3nb_014 db "I mean...", 0
    ch3nb_015 db "I guess I can't be mad at you for trying different things.", 0
    ch3nb_016 db "As long as you're not just trying to impress Yuri or something like that.", 0
    ch3nb_017 db "Gross.", 0
    ch3nb_018 db "Okay, okay.", 0
    ch3nb_019 db "Like you said, I'm allowed to try new things.", 0
    ch3nb_020 db "Why are you so emotionally invested in my poems, anyway?", 0
    ch3nb_021 db "Isn't that more of a compliment to me?", 0
    ch3nb_022 db "...Eh?", 0
    ch3nb_023 db "N-No! Gross!", 0
    ch3nb_024 db "It's not like I care!", 0
    ch3nb_025 db "It's just that {i}one{/i} of us in this club has to make sure you're not slacking off.", 0
    ch3nb_026 db "Really?", 0
    ch3nb_027 db "Well, what if you ended up just scaring me away?", 0
    ch3nb_028 db "That's--um...", 0
    ch3nb_029 db "...It's not like you would actually do that.", 0
    ch3nb_030 db "Yeah, you're right.", 0
    ch3nb_031 db "It's kind of fun to hang out here, even if I have to put up with you.", 0
    ch3nb_032 db "{i}Guh--!!{/i}", 0
    ch3nb_033 db "Natsuki's elbow connects with my stomach.", 0
    ch3nb_034 db "Oh?", 0
    ch3nb_035 db "Maybe I won't mind scaring you away after all.", 0
    ch3nb_036 db "I was......just joking....", 0
    ch3nb_037 db "Oh, I know!", 0
    ch3nb_038 db "Don't worry, I was too.", 0
    ch3nb_039 db "Ahahaha!", 0
    ch3nb_040 db "...", 0
    ch3nb_041 db "How the hell do you call that a joke?", 0
    ch3nb_042 db "That seriously hurt.", 0
    ch3nb_043 db "Well, maybe it was funny to her...", 0
    ch3nb_044 db "...I guess that's kind of the point.", 0
    ch3nb_045 db "I should really just watch my mouth around Natsuki.", 0
    ch3nb_046 db "Anyway...", 0
    ch3nb_047 db "Natsuki holds her poem out to me like nothing even happened.", 0

    ch3pr_n_bad_script:
        dq ENTRY_IF, ch3_n_bad_script_ch1x_else_001, 20, 4, 0
        dq ENTRY_IF, ch3_n_bad_script_ch1x_else_001, 21, 4, 0
ch3pr_n_bad12_shared_script:
        dq ENTRY_SAY, name_natsuki, ch3nb_000, 101, -1
        dq ENTRY_SAY, name_mc, ch3nb_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_002, 160, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch3_n_bad_script_ch1x_end_002, 0, 0, -1
ch3_n_bad_script_ch1x_else_001:
        dq ENTRY_IF, ch3_n_bad_script_ch1x_cont_004, 20, 0, 0
        dq ENTRY_IF, ch3_n_bad_script_ch1x_cont_004, 21, 0, 0
        dq ENTRY_JUMP, ch3_n_bad_script_ch1x_else_003, 0, 0, -1
ch3_n_bad_script_ch1x_cont_004:
        dq ENTRY_SAY, name_natsuki, ch3nb_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_004, 14, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_006, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_007, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_008, -1, -1
        dq ENTRY_JUMP, ch2n_bad_shared_ch3_script, 0, 0, -1       ; jump ch2_n_bad_sharedwithch3
        dq ENTRY_JUMP, ch3_n_bad_script_ch1x_end_002, 0, 0, -1
ch3_n_bad_script_ch1x_else_003:
        dq ENTRY_SAY, name_natsuki, ch3nb_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_010, 247, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_011, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_013, 14, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_014, 77, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_015, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_016, 33, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_017, 101, -1
        dq ENTRY_SAY, name_mc, ch3nb_018, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_019, -1, -1
ch3pr_n_shared_script:
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 193, -1       ; show natsuki 5g
        dq ENTRY_SAY, name_mc, ch3nb_020, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_021, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_022, 58, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_023, 159, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_024, 98, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_025, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_026, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_027, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_028, 152, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_029, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_030, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_031, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 131, -1       ; show natsuki 1x
        dq ENTRY_SAY, name_mc, ch3nb_032, -1, -1
        dq ENTRY_SAY, 0, ch3nb_033, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_034, 248, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_035, -1, -1
        dq ENTRY_SAY, name_mc, ch3nb_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_037, 26, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_038, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_039, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 249, -1       ; show natsuki 4j
        dq ENTRY_SAY, name_mc, ch3nb_040, -1, -1
        dq ENTRY_SAY, 0, ch3nb_041, -1, -1
        dq ENTRY_SAY, 0, ch3nb_042, -1, -1
        dq ENTRY_SAY, 0, ch3nb_043, -1, -1
        dq ENTRY_SAY, 0, ch3nb_044, -1, -1
        dq ENTRY_SAY, 0, ch3nb_045, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nb_046, 14, -1
        dq ENTRY_SAY, 0, ch3nb_047, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch3_n_bad_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3nm_000 db "...", 0
    ch3nm_001 db "...This one's alright.", 0
    ch3nm_002 db "Alright?", 0
    ch3nm_003 db "Well, yeah.", 0
    ch3nm_004 db "It doesn't blow me away.", 0
    ch3nm_005 db "But there's nothing I really hate about it.", 0
    ch3nm_006 db "It's just not really my style. I mean, that's fine.", 0
    ch3nm_007 db "...", 0
    ch3nm_008 db "...This one's alright.", 0
    ch3nm_009 db "Alright?", 0
    ch3nm_010 db "Well, yeah.", 0
    ch3nm_011 db "About as good as yesterday's, anyway.", 0
    ch3nm_012 db "I see what you're going for, but it's just not really my style.", 0
    ch3nm_013 db "I mean, that's fine.", 0
    ch3nm_014 db "I'm mostly just glad that you're trying a little bit.", 0
    ch3nm_015 db "Well, of course I'm at least trying.", 0

    ch3pr_n_med_script:
        dq ENTRY_IF, ch3_n_med_script_ch1x_else_001, 20, 4, 0
        dq ENTRY_IF, ch3_n_med_script_ch1x_else_001, 21, 4, 0
        dq ENTRY_JUMP, ch3pr_n_bad12_shared_script, 0, 0, -1       ; jump ch3_n_bad12_shared
        dq ENTRY_JUMP, ch3_n_med_script_ch1x_end_002, 0, 0, -1
ch3_n_med_script_ch1x_else_001:
        dq ENTRY_IF, ch3_n_med_script_ch1x_else_003, 21, 2, 0
        dq ENTRY_SAY, name_natsuki, ch3nm_000, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_001, 66, -1
        dq ENTRY_SAY, name_mc, ch3nm_002, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_004, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_006, -1, -1
        dq ENTRY_JUMP, ch2pr_n_med_shared_script, 0, 0, -1       ; jump ch2_n_med_shared
        dq ENTRY_JUMP, ch3_n_med_script_ch1x_end_002, 0, 0, -1
ch3_n_med_script_ch1x_else_003:
        dq ENTRY_SAY, name_natsuki, ch3nm_007, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_008, 66, -1
        dq ENTRY_SAY, name_mc, ch3nm_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_010, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_011, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_013, 153, -1
        dq ENTRY_SAY, name_natsuki, ch3nm_014, -1, -1
        dq ENTRY_SAY, name_mc, ch3nm_015, -1, -1
        dq ENTRY_JUMP, ch3pr_n_shared_script, 0, 0, -1       ; jump ch3_n_shared
ch3_n_med_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3ng_000 db "Let's see, let's see!", 0
    ch3ng_001 db "You're certainly enthusiastic today.", 0
    ch3ng_002 db "Of course.", 0
    ch3ng_003 db "You know I like your writing.", 0
    ch3ng_004 db "I'm just surprised.", 0
    ch3ng_005 db "It seemed like you had a lot of trouble admitting that before.", 0
    ch3ng_006 db "Well... Well, of course!", 0
    ch3ng_007 db "I just had to put you in your place a little bit!", 0
    ch3ng_008 db "It's not like...", 0
    ch3ng_009 db "I mean, it's not like I was shy or anything stupid like that.", 0
    ch3ng_010 db "Or jealous!", 0
    ch3ng_011 db "I really wasn't jealous.", 0
    ch3ng_012 db "Just because you happen to be a good writer?", 0
    ch3ng_013 db "That's such a dumb thing to get jealous about.", 0
    ch3ng_014 db "Ahaha!", 0
    ch3ng_015 db "Natsuki...", 0
    ch3ng_016 db "What??", 0
    ch3ng_017 db "You're not very confident about your writing, are you?", 0
    ch3ng_018 db "...Eh?", 0
    ch3ng_019 db "W-What are you talking about?", 0
    ch3ng_020 db "My writing is obviously the best...", 0
    ch3ng_021 db "...Right?", 0
    ch3ng_022 db "...", 0
    ch3ng_023 db "It took me a while to figure out, but I think I finally did.", 0
    ch3ng_024 db "Maybe Natsuki acts so arrogant because she's trying to make up for her own insecurities.", 0
    ch3ng_025 db "If she acts like she's the best, then other people might think that way, too.", 0
    ch3ng_026 db "Right...?", 0
    ch3ng_027 db "[player]...", 0
    ch3ng_028 db "Please just tell me you like my poems.", 0
    ch3ng_029 db "I don't care if you hate them.", 0
    ch3ng_030 db "Just please tell me I'm the best.", 0
    ch3ng_031 db "I just...", 0
    ch3ng_032 db "I just really need to hear that from someone.", 0
    ch3ng_033 db "I know I sound stupid.", 0
    ch3ng_034 db "But there's a reason I never shared my poems before this.", 0
    ch3ng_035 db "Natsuki...", 0
    ch3ng_036 db "Because...", 0
    ch3ng_037 db "Because nobody ever takes me seriously!", 0
    ch3ng_038 db "What's the point in sharing my poems if people just laugh and say ", 34, "That's so cute, just like you, Natsuki!", 34, 0
    ch3ng_039 db "Sometimes I don't want to be cute!", 0
    ch3ng_040 db "But nobody understands that!", 0
    ch3ng_041 db "I try really hard when I write.", 0
    ch3ng_042 db "The style doesn't matter.", 0
    ch3ng_043 db "The emotions are there.", 0
    ch3ng_044 db "Why can't anyone {i}see{/i} that...?", 0
    ch3ng_045 db "I just want...", 0
    ch3ng_046 db "Natsuki trails off.", 0
    ch3ng_047 db "Maybe it's because her lip started to quiver.", 0
    ch3ng_048 db "I look down.", 0
    ch3ng_049 db "Her fists are clenched really tightly.", 0
    ch3ng_050 db "Hey, Natsuki.", 0
    ch3ng_051 db "If you're not careful, you'll rip your own poem.", 0
    ch3ng_052 db "I gently grab the poem with my own hand until she relaxes her grip on it.", 0
    ch3ng_053 db "I place it flat on the desk and smooth out the wrinkles that she put into it.", 0
    ch3ng_054 db "D-Don't read it!", 0
    ch3ng_055 db "Before I can pick it back up, Natsuki snatches the poem up from the desk.", 0
    ch3ng_056 db "It's not any good.", 0
    ch3ng_057 db "And I know you hate my poems.", 0
    ch3ng_058 db "So you don't have to read this one, okay?", 0
    ch3ng_059 db "But I want to read it.", 0
    ch3ng_060 db "W-Why?", 0
    ch3ng_061 db "Because.", 0
    ch3ng_062 db "I like your poems.", 0
    ch3ng_063 db "I really do.", 0
    ch3ng_064 db "Why would I judge you for your style?", 0
    ch3ng_065 db "It's not like my own style is anything crazy.", 0
    ch3ng_066 db "I mean, it's true that the first time I read one of your poems, I didn't look much into it.", 0
    ch3ng_067 db "But I know you better now.", 0
    ch3ng_068 db "And it's wrong for Yuri to think your style is more amateur than hers.", 0
    ch3ng_069 db "And Sayori... She always means well...", 0
    ch3ng_070 db "But sometimes she's so focused on simple happiness that she doesn't understand what people really want.", 0
    ch3ng_071 db "Yeah... I guess I never really thought about how hard it is for you.", 0
    ch3ng_072 db "And I'm sorry if I was part of that problem.", 0
    ch3ng_073 db "I understand now.", 0
    ch3ng_074 db "You're not just cute, you're a lot more than that.", 0
    ch3ng_075 db "Ah-- Natsuki, you're doing it again--", 0
    ch3ng_076 db "Once again, Natsuki clutches her poem a little too hard.", 0
    ch3ng_077 db "She looks down, hiding her eyes from me.", 0
    ch3ng_078 db "I never realized how difficult this was for her.", 0
    ch3ng_079 db "But finally, she forces herself to extend her arms and set her poem on the table.", 0
    ch3ng_080 db "You can...read it.", 0
    ch3ng_081 db "Just turn that way.", 0
    ch3ng_082 db "I don't want you to...look at my face right now.", 0
    ch3ng_083 db "Okay, I will.", 0
    ch3ng_084 db "...", 0
    ch3ng_085 db "...Finally!", 0
    ch3ng_086 db "Eh?", 0
    ch3ng_087 db "This one. It's good!", 0
    ch3ng_088 db "I was wondering how long it would take you.", 0
    ch3ng_089 db "All right!", 0
    ch3ng_090 db "Yeah, seriously.", 0
    ch3ng_091 db "Don't listen to what anyone else says.", 0
    ch3ng_092 db "Especially Yuri.", 0
    ch3ng_093 db "Just keep writing poems like this. That's all you need!", 0
    ch3ng_094 db "Er...", 0
    ch3ng_095 db "Are you sure that's not just what {i}you{/i} want?", 0
    ch3ng_096 db "Excuse me?", 0
    ch3ng_097 db "You're talking to a pro, you know.", 0
    ch3ng_098 db "Don't you think you should trust my opinion the most?", 0
    ch3ng_099 db "I guess that depends.", 0
    ch3ng_100 db "Aren't you biased towards poems that are more simple and cute?", 0
    ch3ng_101 db "Biased?", 0
    ch3ng_102 db "Of course not.", 0
    ch3ng_103 db "My opinion just happens to be the best.", 0
    ch3ng_104 db "...", 0
    ch3ng_105 db "There's one thing I still can't tell.", 0
    ch3ng_106 db "Is Natsuki actually self-aware of her spoiled behavior?", 0
    ch3ng_107 db "At this rate, I don't know if I'll ever figure it out.", 0
    ch3ng_108 db "...Fair enough.", 0
    ch3ng_109 db "I'm glad that you like my poem, after all.", 0
    ch3ng_110 db "Ahaha!", 0
    ch3ng_111 db "I knew you'd finally understand.", 0
    ch3ng_112 db "Just keep showing me your poems and you'll be a pro before you know it.", 0
    ch3ng_113 db "Anyway, here's the one I wrote.", 0

    ch3pr_n_good_script:
        dq ENTRY_IF, ch3_n_good_script_ch1x_else_001, 20, 4, 0
        dq ENTRY_IF, ch3_n_good_script_ch1x_else_001, 21, 4, 0
        dq ENTRY_JUMP, ch3pr_n_bad12_shared_script, 0, 0, -1       ; jump ch3_n_bad12_shared
        dq ENTRY_JUMP, ch3_n_good_script_ch1x_end_002, 0, 0, -1
ch3_n_good_script_ch1x_else_001:
        dq ENTRY_IF, ch3_n_good_script_ch1x_else_003, 20, 1, 0
        dq ENTRY_IF, ch3_n_good_script_ch1x_else_003, 21, 1, 0
        dq ENTRY_SAY, name_natsuki, ch3ng_000, 250, -1
        dq ENTRY_SAY, name_mc, ch3ng_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_002, 204, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_003, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_004, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_006, 160, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_007, 56, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_010, 251, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_011, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_013, 99, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_014, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_015, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_016, 95, -1
        dq ENTRY_SAY, name_mc, ch3ng_017, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_018, 207, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_020, 208, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_021, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_022, -1, -1
        dq ENTRY_SAY, 0, ch3ng_023, -1, -1
        dq ENTRY_SAY, 0, ch3ng_024, -1, -1
        dq ENTRY_SAY, 0, ch3ng_025, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_026, 129, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_027, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_028, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_029, 208, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_030, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_031, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_032, 96, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_033, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_034, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_035, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_037, 35, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_038, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_039, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_040, 227, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_041, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_042, 252, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_043, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_044, 207, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_045, 208, -1
        dq ENTRY_SAY, 0, ch3ng_046, -1, -1
        dq ENTRY_SAY, 0, ch3ng_047, -1, -1
        dq ENTRY_SAY, 0, ch3ng_048, -1, -1
        dq ENTRY_SAY, 0, ch3ng_049, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_050, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_051, -1, -1
        dq ENTRY_SAY, 0, ch3ng_052, -1, -1
        dq ENTRY_SAY, 0, ch3ng_053, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_054, 95, -1
        dq ENTRY_SAY, 0, ch3ng_055, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_056, 56, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_057, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_058, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_059, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_060, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_061, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_062, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_063, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 34, -1       ; show natsuki 5h
        dq ENTRY_SAY, name_mc, ch3ng_064, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_065, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_066, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_067, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_068, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_069, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_070, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_071, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_072, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_073, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_074, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 227, -1       ; show natsuki 12d
        dq ENTRY_SAY, name_mc, ch3ng_075, -1, -1
        dq ENTRY_SAY, 0, ch3ng_076, -1, -1
        dq ENTRY_SAY, 0, ch3ng_077, -1, -1
        dq ENTRY_SAY, 0, ch3ng_078, -1, -1
        dq ENTRY_SAY, 0, ch3ng_079, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_080, 252, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_081, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_082, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_083, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch3_n_good_script_ch1x_end_002, 0, 0, -1
ch3_n_good_script_ch1x_else_003:
        dq ENTRY_IF, ch3_n_good_script_ch1x_cont_005, 20, 5, 0
        dq ENTRY_IF, ch3_n_good_script_ch1x_cont_005, 21, 5, 0
        dq ENTRY_JUMP, ch3_n_good_script_ch1x_else_004, 0, 0, -1
ch3_n_good_script_ch1x_cont_005:
        dq ENTRY_JUMP, ch2n_good_shared_ch3_script, 0, 0, -1       ; jump ch2_n_good_sharedwithch3
        dq ENTRY_JUMP, ch3_n_good_script_ch1x_end_002, 0, 0, -1
ch3_n_good_script_ch1x_else_004:
        dq ENTRY_SAY, name_natsuki, ch3ng_084, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_085, 66, -1
        dq ENTRY_SAY, name_mc, ch3ng_086, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_087, 231, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_088, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_089, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_090, 99, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_091, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_092, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_093, 80, -1
        dq ENTRY_SAY, name_mc, ch3ng_094, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_095, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_096, 97, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_097, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_098, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_099, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_100, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_101, 133, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_102, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_103, 99, -1
        dq ENTRY_SAY, name_mc, ch3ng_104, -1, -1
        dq ENTRY_SAY, 0, ch3ng_105, -1, -1
        dq ENTRY_SAY, 0, ch3ng_106, -1, -1
        dq ENTRY_SAY, 0, ch3ng_107, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_108, -1, -1
        dq ENTRY_SAY, name_mc, ch3ng_109, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_110, 26, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_111, 249, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_112, -1, -1
        dq ENTRY_SAY, name_natsuki, ch3ng_113, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch3_n_good_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3sb_000 db "...", 0
    ch3sb_001 db "...Hm.", 0
    ch3sb_002 db "It's nice, I guess~", 0
    ch3sb_003 db "Come on, I can already tell you don't like it.", 0
    ch3sb_004 db "Well...", 0
    ch3sb_005 db "You don't need to worry about what I think.", 0
    ch3sb_006 db "After all, you wrote this for someone else, didn't you?", 0
    ch3sb_007 db "Probably [currentname]...", 0
    ch3sb_008 db "Eh??", 0
    ch3sb_009 db "I didn't write this for anyone specifically!", 0
    ch3sb_010 db "Maybe...", 0
    ch3sb_011 db "That's not really what I meant, though.", 0
    ch3sb_012 db "But it's okay.", 0
    ch3sb_013 db "You're making new friends, just like I was hoping.", 0
    ch3sb_014 db "That makes me...really happy.", 0
    ch3sb_015 db "And you're happy too, right?", 0
    ch3sb_016 db "In this club?", 0
    ch3sb_017 db "Well...", 0
    ch3sb_018 db "Of course I am.", 0
    ch3sb_019 db "Good~", 0
    ch3sb_020 db "That's all that matters to me.", 0
    ch3sb_021 db "Thank you, [player].", 0
    ch3sb_022 db "Sayori...", 0
    ch3sb_023 db "Is there something wrong?", 0
    ch3sb_024 db "Huh?", 0
    ch3sb_025 db "No, nothing.", 0
    ch3sb_026 db "I'm just a little tired today.", 0
    ch3sb_027 db "Ehehe.", 0
    ch3sb_028 db "Alright...", 0
    ch3sb_029 db "Just tell me if you need anything.", 0
    ch3sb_030 db "I will.", 0
    ch3sb_031 db "Don't worry about me, okay?", 0
    ch3sb_032 db "You can go play with everyone else now.", 0
    ch3sb_033 db "If you insist...", 0
    ch3sb_034 db "Yaay~", 0
    ch3sb_035 db "I'm gonna go home a little bit early today.", 0
    ch3sb_036 db "Sayori...?", 0
    ch3sb_037 db "Tell Monika I wasn't feeling well, okay?", 0
    ch3sb_038 db "I'll see you tomorrow~", 0
    ch3sb_039 db "Before I can say anything else, Sayori cheerfully walks out of the classroom, humming to herself.", 0

ch3pr_s_bad_script:
        dq ENTRY_SET, 43, 2, -1, -1       ; $ currentname = "Yuri"
        dq ENTRY_IF, ch3_s_bad_script_ch1x_else_001, 44, 3, 1
        dq ENTRY_SET, 43, 1, -1, -1       ; $ currentname = "Natsuki"
ch3_s_bad_script_ch1x_else_001:
        dq ENTRY_SAY, name_sayori, ch3sb_000, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_001, 71, -1
        dq ENTRY_SAY, name_sayori, ch3sb_002, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_004, 119, -1
        dq ENTRY_SAY, name_sayori, ch3sb_005, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_006, 255, -1
        dq ENTRY_SAY, name_sayori, ch3sb_007, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_008, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_010, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_011, 119, -1
        dq ENTRY_SAY, name_sayori, ch3sb_012, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_013, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_014,  3, -1
        dq ENTRY_SAY, name_sayori, ch3sb_015, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_016,  2, -1
        dq ENTRY_SAY, name_mc, ch3sb_017, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_018, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_019, 32, -1
        dq ENTRY_SAY, name_sayori, ch3sb_020, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_021, 119, -1
        dq ENTRY_SAY, name_mc, ch3sb_022, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_023, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_024, 81, -1
        dq ENTRY_SAY, name_sayori, ch3sb_025, 71, -1
        dq ENTRY_SAY, name_sayori, ch3sb_026, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_027, 177, -1
        dq ENTRY_SAY, name_mc, ch3sb_028, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_029, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_030,  2, -1
        dq ENTRY_SAY, name_sayori, ch3sb_031, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_032, -1, -1
        dq ENTRY_SAY, name_mc, ch3sb_033, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_034, 32, -1
        dq ENTRY_SAY, name_sayori, ch3sb_035, 10, -1
        dq ENTRY_SAY, name_mc, ch3sb_036, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sb_037,  3, -1
        dq ENTRY_SAY, name_sayori, ch3sb_038, -1, -1
        dq ENTRY_SAY, 0, ch3sb_039, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch3pr_s_med_script:
        dq ENTRY_JUMP, ch3pr_s_bad_script, 0, 0, -1       ; jump ch3_s_bad
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3sg_000 db "...", 0
    ch3sg_001 db "This is your best one so far.", 0
    ch3sg_002 db "It's really really nice, [player]~", 0
    ch3sg_003 db "Er-- Thanks.", 0
    ch3sg_004 db "Mhm~", 0
    ch3sg_005 db "...", 0
    ch3sg_006 db "Sayori, you've been a little quiet today.", 0
    ch3sg_007 db "Is everything alright?", 0
    ch3sg_008 db "E-Eh??", 0
    ch3sg_009 db "Of course!", 0
    ch3sg_010 db "Everything is fine~", 0
    ch3sg_011 db "Maybe I'm just a little tired today.", 0
    ch3sg_012 db "Ehehe.", 0
    ch3sg_013 db "Do you want to nap or something?", 0
    ch3sg_014 db "No, that's silly!", 0
    ch3sg_015 db "Don't worry about me, okay?", 0
    ch3sg_016 db "I only want to see smiles on your face~", 0
    ch3sg_017 db "Well, alright...", 0
    ch3sg_018 db "Hey, [player]...", 0
    ch3sg_019 db "I'm still a little surprised.", 0
    ch3sg_020 db "I really thought that you would try writing your poems like the way Yuri does...", 0
    ch3sg_021 db "Or even Natsuki...", 0
    ch3sg_022 db "But in the end...", 0
    ch3sg_023 db "...Yeah.", 0
    ch3sg_024 db "I guess you're the one who likes this one the most.", 0
    ch3sg_025 db "...Why?", 0
    ch3sg_026 db "You don't want to get closer with everyone else?", 0
    ch3sg_027 db "Wait!", 0
    ch3sg_028 db "Of course I do!", 0
    ch3sg_029 db "But that doesn't mean I need to try so hard to impress them.", 0
    ch3sg_030 db "I still understand you the most, Sayori.", 0
    ch3sg_031 db "I know you have to sometimes put up with me.", 0
    ch3sg_032 db "And I have to sometimes put up with you.", 0
    ch3sg_033 db "But we have...a wavelength or something.", 0
    ch3sg_034 db "And this is how the poem came out.", 0
    ch3sg_035 db "Sometimes it feels like you're the only exciting thing in my life.", 0
    ch3sg_036 db "So sometimes it's just easier to write when thinking about you.", 0
    ch3sg_037 db "...Sayori?", 0
    ch3sg_038 db "N-No...", 0
    ch3sg_039 db "[player]...", 0
    ch3sg_040 db "I don't...deserve this...", 0
    ch3sg_041 db "You're too nice to me...", 0
    ch3sg_042 db "Why are you doing this...?", 0
    ch3sg_043 db "Sayori has trouble keeping her voice steady, all of a sudden.", 0
    ch3sg_044 db "If you had fun with everyone else instead...", 0
    ch3sg_045 db "This would be...so much easier!", 0
    ch3sg_046 db "Sayori...!", 0
    ch3sg_047 db "I glance around the room to make sure nobody has noticed this.", 0
    ch3sg_048 db "Sayori.", 0
    ch3sg_049 db "I've probably never said this before, but I don't understand what you're feeling right now.", 0
    ch3sg_050 db "Tell me what will cheer you up.", 0
    ch3sg_051 db "Sayori shakes her head.", 0
    ch3sg_052 db "She sniffles and keeps shaking her head.", 0
    ch3sg_053 db "Finally, she gathers herself and puts on a smile.", 0
    ch3sg_054 db "It's nothing, [player].", 0
    ch3sg_055 db "It's just a little raincloud.", 0
    ch3sg_056 db "I'm sorry you had to see that. Ahahaha!", 0
    ch3sg_057 db "I promise it won't happen again.", 0
    ch3sg_058 db "Just smiles from everyone, okay?", 0
    ch3sg_059 db "That's all that matters.", 0
    ch3sg_060 db "Go play with everyone else.", 0
    ch3sg_061 db "I'm gonna go home a little bit early today~", 0
    ch3sg_062 db "Sayori--", 0
    ch3sg_063 db "Tell Monika I wasn't feeling well, okay?", 0
    ch3sg_064 db "I'll see you tomorrow~", 0
    ch3sg_065 db "Before I can say anything else, Sayori cheerfully walks out of the classroom, humming to herself.", 0

    ch3pr_s_good_script:
        dq ENTRY_IF, ch3_s_good_script_ch1x_else_001, 33, 2, 1
        dq ENTRY_IF, ch3_s_good_script_ch1x_else_001, 34, 2, 1
        dq ENTRY_JUMP, ch3pr_s_bad_script, 0, 0, -1       ; jump ch3_s_bad
ch3_s_good_script_ch1x_else_001:
        dq ENTRY_SAY, name_sayori, ch3sg_000, 119, -1
        dq ENTRY_SAY, name_sayori, ch3sg_001, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_002, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_003, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_004,  3, -1
        dq ENTRY_SAY, name_mc, ch3sg_005, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_006, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_007, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_008, 27, -1
        dq ENTRY_SAY, name_sayori, ch3sg_009, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_010, 151, -1
        dq ENTRY_SAY, name_sayori, ch3sg_011, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_012, 177, -1
        dq ENTRY_SAY, name_mc, ch3sg_013, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_014,  8, -1
        dq ENTRY_SAY, name_sayori, ch3sg_015, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_016,  3, -1
        dq ENTRY_SAY, name_mc, ch3sg_017, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_018, 81, -1
        dq ENTRY_SAY, name_sayori, ch3sg_019, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_020, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_021, 82, -1
        dq ENTRY_SAY, name_sayori, ch3sg_022, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_023, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_024, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, name_sayori, ch3sg_025, 71, -1
        dq ENTRY_SAY, name_sayori, ch3sg_026, -1, -1
        dq ENTRY_MUSIC, 6, 0, -1, -1       ; play music t9
        dq ENTRY_SAY, name_mc, ch3sg_027, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_028, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_029, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_030, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_031, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_032, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_033, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_034, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_035, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_036, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_037, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_038, 253, -1
        dq ENTRY_SAY, name_sayori, ch3sg_039, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_040, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_041, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_042, -1, -1
        dq ENTRY_SAY, 0, ch3sg_043, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_044, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_045, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_046, -1, -1
        dq ENTRY_SAY, 0, ch3sg_047, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_048, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_049, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_050, -1, -1
        dq ENTRY_SAY, 0, ch3sg_051, -1, -1
        dq ENTRY_SAY, 0, ch3sg_052, -1, -1
        dq ENTRY_SAY, 0, ch3sg_053, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_054, 82, -1
        dq ENTRY_SAY, name_sayori, ch3sg_055, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_056, 29, -1
        dq ENTRY_SAY, name_sayori, ch3sg_057, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_058,  2, -1
        dq ENTRY_SAY, name_sayori, ch3sg_059, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_060, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_061, -1, -1
        dq ENTRY_SAY, name_mc, ch3sg_062, -1, -1
        dq ENTRY_SAY, name_sayori, ch3sg_063, 17, -1
        dq ENTRY_SAY, name_sayori, ch3sg_064, -1, -1
        dq ENTRY_SAY, 0, ch3sg_065, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3yb_000 db "...", 0
    ch3yb_001 db "Yuri doesn't look too enthusiastic about spending time with me...", 0
    ch3yb_002 db "I guess if she changes her mind, she'll come to me.", 0
    ch3yb_003 db "But I should leave her be for now.", 0
    ch3yb_004 db "...", 0
    ch3yb_005 db "...I see.", 0
    ch3yb_006 db "I think you're improving at writing in general, [player].", 0
    ch3yb_007 db "But I can't help but feel a little bit foolish.", 0
    ch3yb_008 db "Eh? What for?", 0
    ch3yb_009 db "Just...", 0
    ch3yb_010 db "I feel like I kept trying to offer advice...", 0
    ch3yb_011 db "When it should have been clear to me that you prefer a different writing style.", 0
    ch3yb_012 db "I probably just sounded arrogant!", 0
    ch3yb_013 db "I'm so stupid...", 0
    ch3yb_014 db "Yuri, that's a little--", 0
    ch3yb_015 db "No...", 0
    ch3yb_016 db "You don't understand.", 0
    ch3yb_017 db "I spent so much time worrying about what's better and what's worse.", 0
    ch3yb_018 db "Not just with you...", 0
    ch3yb_019 db "With Natsuki, and Sayori...", 0
    ch3yb_020 db "It's obvious now why nobody has fun when talking to me...", 0
    ch3yb_021 db "And because of that...", 0
    ch3yb_022 db "...I'll just keep my mouth shut about your poem!", 0
    ch3yb_023 db "...", 0
    ch3yb_024 db "Yuri buries her head into her arms on her desk.", 0
    ch3yb_025 db "That's not the first time I've seen her do that.", 0
    ch3yb_026 db "I don't think it's ever as bad as you make it sound in your head...", 0
    ch3yb_027 db "...", 0
    ch3yb_028 db "I think if people really didn't like talking to you...", 0
    ch3yb_029 db "Then it would be a lot more obvious.", 0
    ch3yb_030 db "I know that you like to read deeply into things.", 0
    ch3yb_031 db "But some things are just worth taking at face value.", 0
    ch3yb_032 db "I just...", 0
    ch3yb_033 db "I've gotten so used to it...", 0
    ch3yb_034 db "...That it's hard for me to comprehend any other possibility.", 0
    ch3yb_035 db "Gotten used to what?", 0
    ch3yb_036 db "Reading deeply into things?", 0
    ch3yb_037 db "Being disliked.", 0
    ch3yb_038 db "Yuri...", 0
    ch3yb_039 db "What...what am I saying?", 0
    ch3yb_040 db "I'm sorry...", 0
    ch3yb_041 db "I never meant to bring this up...", 0
    ch3yb_042 db "Yuri turns away from me.", 0
    ch3yb_043 db "You should go...", 0
    ch3yb_044 db "Eh...?", 0
    ch3yb_045 db "Please...", 0
    ch3yb_046 db "Please don't look at me right now.", 0
    ch3yb_047 db "I want to do some thinking...", 0
    ch3yb_048 db "Are you sure...?", 0
    ch3yb_049 db "Yuri nods.", 0
    ch3yb_050 db "Alright...", 0
    ch3yb_051 db "I leave Yuri be.", 0
    ch3yb_052 db "Comforting or reassuring her is nearly impossible as it is.", 0
    ch3yb_053 db "So when she wants to be alone, I think anything I say could only make things worse.", 0
    ch3yb_054 db "I feel bad, but thankfully she doesn't take it out on me...", 0
    ch3yb_055 db "I'll wait until she's feeling a little bit better.", 0
    ch3yb_056 db "...", 0
    ch3yb_057 db "...Ah.", 0
    ch3yb_058 db "Decided to try something different today?", 0
    ch3yb_059 db "I guess so.", 0
    ch3yb_060 db "Is that good, or bad?", 0
    ch3yb_061 db "Well, neither.", 0
    ch3yb_062 db "I have my preferences.", 0
    ch3yb_063 db "But it would be unfair of me to call something good or bad based on that.", 0
    ch3yb_064 db "As always, I believe what's most important is exploring and discovering yourself.", 0
    ch3yb_065 db "That's comforting.", 0
    ch3yb_066 db "I'm kind of afraid of disappointing you in some way or another.", 0
    ch3yb_067 db "Eh...?", 0
    ch3yb_068 db "Why me...?", 0
    ch3yb_069 db "Well, you're always sophisticated with your writing and have the most advice to share.", 0
    ch3yb_070 db "Is that so...?", 0
    ch3yb_071 db "...", 0
    ch3yb_072 db "Yuri thinks for a good minute.", 0
    ch3yb_073 db "...That must be terrible.", 0
    ch3yb_074 db "Eh?", 0
    ch3yb_075 db "For me to have become someone whose opinion is fearsome...", 0
    ch3yb_076 db "How unlikable of me...", 0
    ch3yb_077 db "Yuri...", 0
    ch3yb_078 db "It's not as bad as you're making it sound in your head.", 0
    ch3yb_079 db "I just meant that I respect your opinion.", 0
    ch3yb_080 db "I see...", 0
    ch3yb_081 db "I'm sorry that I always overthink and come to those sorts of conclusions...", 0
    ch3yb_082 db "I'm just...a little too used to it.", 0
    ch3yb_083 db "Overthinking?", 0
    ch3yb_084 db "Being disliked.", 0
    ch3yb_085 db "Yuri...", 0
    ch3yb_086 db "What...what am I saying?", 0
    ch3yb_087 db "I'm sorry, I didn't mean to bring that up...", 0
    ch3yb_088 db "Let's move on...", 0
    ch3yb_089 db "Alright...", 0
    ch3yb_090 db "Do you want to share your poem now?", 0
    ch3yb_091 db "Okay...", 0
    ch3yb_092 db "Here.", 0

    ch3pr_y_bad_script:
        dq ENTRY_IF, ch3_y_bad_script_ch1x_else_001, 24, 4, 0
        dq ENTRY_IF, ch3_y_bad_script_ch1x_else_001, 25, 4, 0
ch3pr_y_bad12_shared_script:
        dq ENTRY_SAY, name_yuri, ch3yb_000, 38, -1
        dq ENTRY_SAY, 0, ch3yb_001, -1, -1
        dq ENTRY_SAY, 0, ch3yb_002, -1, -1
        dq ENTRY_SAY, 0, ch3yb_003, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch3_y_bad_script_ch1x_end_002, 0, 0, -1
ch3_y_bad_script_ch1x_else_001:
        dq ENTRY_IF, ch3_y_bad_script_ch1x_cont_004, 25, 0, 0
        dq ENTRY_IF, ch3_y_bad_script_ch1x_cont_004, 24, 0, 0
        dq ENTRY_JUMP, ch3_y_bad_script_ch1x_else_003, 0, 0, -1
ch3_y_bad_script_ch1x_cont_004:
        dq ENTRY_SAY, name_yuri, ch3yb_004, 103, -1
        dq ENTRY_SAY, name_yuri, ch3yb_005, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_007, 111, -1
        dq ENTRY_SAY, name_mc, ch3yb_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_009, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_010, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_012, 116, -1
        dq ENTRY_SAY, name_yuri, ch3yb_013, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_014, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_015, 38, -1
        dq ENTRY_SAY, name_yuri, ch3yb_016, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_019, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_021, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_022, 91, -1
        dq ENTRY_SAY, name_mc, ch3yb_023, -1, -1
        dq ENTRY_SAY, 0, ch3yb_024, -1, -1
        dq ENTRY_SAY, 0, ch3yb_025, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_027, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_028, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_029, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_030, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_031, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_032, 38, -1
        dq ENTRY_SAY, name_yuri, ch3yb_033, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_034, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_035, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_036, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_037, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_038, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_039, 70, -1
        dq ENTRY_SAY, name_yuri, ch3yb_040, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_041, -1, -1
        dq ENTRY_SAY, 0, ch3yb_042, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_043, 38, -1
        dq ENTRY_SAY, name_mc, ch3yb_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_045, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_046, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_047, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_048, -1, -1
        dq ENTRY_SAY, 0, ch3yb_049, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_050, -1, -1
        dq ENTRY_SAY, 0, ch3yb_051, -1, -1
        dq ENTRY_SAY, 0, ch3yb_052, -1, -1
        dq ENTRY_SAY, 0, ch3yb_053, -1, -1
        dq ENTRY_SAY, 0, ch3yb_054, -1, -1
        dq ENTRY_SAY, 0, ch3yb_055, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch3_y_bad_script_ch1x_end_002, 0, 0, -1
ch3_y_bad_script_ch1x_else_003:
        dq ENTRY_SAY, name_yuri, ch3yb_056, 11, -1
        dq ENTRY_SAY, name_yuri, ch3yb_057, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_058, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_059, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_060, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_061, 109, -1
        dq ENTRY_SAY, name_yuri, ch3yb_062, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_063, -1, -1
ch3pr_y_shared_script:
        dq ENTRY_SAY, name_yuri, ch3yb_064, 54, -1
        dq ENTRY_SAY, name_mc, ch3yb_065, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_066, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_067, 145, -1
        dq ENTRY_SAY, name_yuri, ch3yb_068, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_069, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_070, 149, -1
        dq ENTRY_SAY, name_yuri, ch3yb_071, -1, -1
        dq ENTRY_SAY, 0, ch3yb_072, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_073, 91, -1
        dq ENTRY_SAY, name_mc, ch3yb_074, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_075, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_076, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_077, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_078, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_079, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_080, 70, -1
        dq ENTRY_SAY, name_yuri, ch3yb_081, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_082, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_083, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_084, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_085, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_086, 116, -1
        dq ENTRY_SAY, name_yuri, ch3yb_087, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_088, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_089, -1, -1
        dq ENTRY_SAY, name_mc, ch3yb_090, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yb_091, 111, -1
        dq ENTRY_SAY, name_yuri, ch3yb_092, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch3_y_bad_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3ym_000 db "...", 0
    ch3ym_001 db "Well done, [player].", 0
    ch3ym_002 db "You've definitely improved your writing over the course of these few days.", 0
    ch3ym_003 db "Has my advice been helpful to you?", 0
    ch3ym_004 db "Yeah... Definitely.", 0
    ch3ym_005 db "I'm glad...", 0
    ch3ym_006 db "Sharing our writing like this...", 0
    ch3ym_007 db "It's a lot more fun and rewarding than I anticipated.", 0
    ch3ym_008 db "I need to remember to thank Monika...", 0
    ch3ym_009 db "I think we all felt a little awkward at first.", 0
    ch3ym_010 db "But now it seems like everyone is enjoying sharing their writing and seeing what others think.", 0
    ch3ym_011 db "I guess I can't really disagree.", 0
    ch3ym_012 db "I was afraid this whole thing would be a chore...", 0
    ch3ym_013 db "But it's a great way for me to spend some personal time with all the girls in the club.", 0
    ch3ym_014 db "But it's been fun getting to know everyone and their writing.", 0
    ch3ym_015 db "And I guess doing some writing myself...", 0
    ch3ym_016 db "Well...", 0
    ch3ym_017 db "Have you learned anything about yourself, [player]?", 0
    ch3ym_018 db "Eh?", 0
    ch3ym_019 db "Well, you know how I like to say that writing is a very personal way to get in touch with yourself...", 0
    ch3ym_020 db "In the end, it doesn't matter if you're a good writer, or a bad writer.", 0
    ch3ym_021 db "And even my opinions are just opinions...you know?", 0
    ch3ym_022 db "...", 0
    ch3ym_023 db "...Ah.", 0
    ch3ym_024 db "Decided to try something different today?", 0
    ch3ym_025 db "I guess so.", 0
    ch3ym_026 db "Is that good, or bad?", 0
    ch3ym_027 db "Well, neither.", 0
    ch3ym_028 db "I have my preferences.", 0
    ch3ym_029 db "But it would be unfair of me to call something good or bad based on that.", 0

    ch3pr_y_med_script:
        dq ENTRY_IF, ch3_y_med_script_ch1x_else_001, 24, 4, 0
        dq ENTRY_IF, ch3_y_med_script_ch1x_else_001, 25, 4, 0
        dq ENTRY_JUMP, ch3pr_y_bad12_shared_script, 0, 0, -1       ; jump ch3_y_bad12_shared
        dq ENTRY_JUMP, ch3_y_med_script_ch1x_end_002, 0, 0, -1
ch3_y_med_script_ch1x_else_001:
        dq ENTRY_IF, ch3_y_med_script_ch1x_cont_004, 24, 0, 1
        dq ENTRY_IF, ch3_y_med_script_ch1x_cont_004, 25, 0, 1
        dq ENTRY_JUMP, ch3_y_med_script_ch1x_else_003, 0, 0, -1
ch3_y_med_script_ch1x_cont_004:
        dq ENTRY_SAY, name_yuri, ch3ym_000, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_001, 11, -1
        dq ENTRY_SAY, name_yuri, ch3ym_002, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_003, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_004, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_005, 52, -1
        dq ENTRY_SAY, name_yuri, ch3ym_006, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_007, 53, -1
        dq ENTRY_SAY, name_yuri, ch3ym_008, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_009, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_010, 11, -1
        dq ENTRY_SAY, name_mc, ch3ym_011, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_012, -1, -1
        dq ENTRY_SAY, 0, ch3ym_013, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_014, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_016, 53, -1
        dq ENTRY_SAY, name_yuri, ch3ym_017, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_019, 111, -1
        dq ENTRY_SAY, name_yuri, ch3ym_020, 11, -1
        dq ENTRY_SAY, name_yuri, ch3ym_021, -1, -1
        dq ENTRY_JUMP, ch3pr_y_shared_script, 0, 0, -1       ; jump ch3_y_shared
        dq ENTRY_JUMP, ch3_y_med_script_ch1x_end_002, 0, 0, -1
ch3_y_med_script_ch1x_else_003:
        dq ENTRY_SAY, name_yuri, ch3ym_022, 161, -1
        dq ENTRY_SAY, name_yuri, ch3ym_023, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_024, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_025, -1, -1
        dq ENTRY_SAY, name_mc, ch3ym_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_027, 111, -1
        dq ENTRY_SAY, name_yuri, ch3ym_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch3ym_029, -1, -1
        dq ENTRY_JUMP, ch3pr_y_shared_script, 0, 0, -1       ; jump ch3_y_shared
ch3_y_med_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3yg_000 db "...", 0
    ch3yg_001 db "[player]...", 0
    ch3yg_002 db "...This is wonderful.", 0
    ch3yg_003 db "I can feel the emotion that you poured into it.", 0
    ch3yg_004 db "Is this the result of trying what I suggested yesterday?", 0
    ch3yg_005 db "Yeah, I guess so...", 0
    ch3yg_006 db "You did a good job explaining.", 0
    ch3yg_007 db "I really wanted to try giving it more feeling.", 0
    ch3yg_008 db "Yuri visibly swallows.", 0
    ch3yg_009 db "Even her hands appear sweaty.", 0
    ch3yg_010 db "I'm not...used to this...", 0
    ch3yg_011 db "Used to what?", 0
    ch3yg_012 db "I don't know...!", 0
    ch3yg_013 db "It's fine, take your time...", 0
    ch3yg_014 db "Yuri breathes and collects her thoughts.", 0
    ch3yg_015 db "I know that Yuri likes to think before she speaks, so I offer that patience to her.", 0
    ch3yg_016 db "Yeah...", 0
    ch3yg_017 db "Just...being appreciated like this...I guess.", 0
    ch3yg_018 db "It probably sounds really stupid...", 0
    ch3yg_019 db "But seeing someone motivated by my writing...", 0
    ch3yg_020 db "It just makes me...", 0
    ch3yg_021 db "Really happy...", 0
    ch3yg_022 db "Are you saying you've never shared your writing before?", 0
    ch3yg_023 db "Yuri nods.", 0
    ch3yg_024 db "Really? I don't believe it.", 0
    ch3yg_025 db "I really only write for myself...", 0
    ch3yg_026 db "And besides...", 0
    ch3yg_027 db "...People would just laugh at me!", 0
    ch3yg_028 db "Do you really think that...?", 0
    ch3yg_029 db "Again, Yuri nods.", 0
    ch3yg_030 db "Huh...", 0
    ch3yg_031 db "Even your close friends?", 0
    ch3yg_032 db "...", 0
    ch3yg_033 db "For some reason, Yuri doesn't respond.", 0
    ch3yg_034 db "Yuri...?", 0
    ch3yg_035 db "Yuri smiles sadly.", 0
    ch3yg_036 db "[player], during lunchtime, I eat by myself.", 0
    ch3yg_037 db "Did you know that?", 0
    ch3yg_038 db "It's a great time to find a quiet spot and do some reading.", 0
    ch3yg_039 db "In fact...", 0
    ch3yg_040 db "I always have some books with me.", 0
    ch3yg_041 db "You could say I really enjoy reading...", 0
    ch3yg_042 db "...Well, that's one way to put it, anyway...", 0
    ch3yg_043 db "But...", 0
    ch3yg_044 db "Books are so full of amazing and inspiring people.", 0
    ch3yg_045 db "People you want to fall in love with.", 0
    ch3yg_046 db "Or people you just know would make a really good friend.", 0
    ch3yg_047 db "Cheerful people, who always put a smile on your face...", 0
    ch3yg_048 db "Or deep thinkers, and problem solvers, who discover the mysteries of life.", 0
    ch3yg_049 db "So when you look at it that way...", 0
    ch3yg_050 db "I'm surrounded by friends every day...", 0
    ch3yg_051 db "...You know?", 0
    ch3yg_052 db "And those friends don't laugh at me...", 0
    ch3yg_053 db "They don't tease me for spacing out all the time...", 0
    ch3yg_054 db "They don't make fun of my body type...", 0
    ch3yg_055 db "And...", 0
    ch3yg_056 db "...And they don't hate me for acting like a know-it-all!", 0
    ch3yg_057 db "People...say that about you?", 0
    ch3yg_058 db "I'm not a know-it-all, [player]!", 0
    ch3yg_059 db "It's the opposite. I don't know anything!", 0
    ch3yg_060 db "I don't know how to talk to people.", 0
    ch3yg_061 db "I don't know how to make people see me as normal.", 0
    ch3yg_062 db "I don't even know how to make myself happy!", 0
    ch3yg_063 db "I have all these feelings...", 0
    ch3yg_064 db "And all I can do with them is read, and write...", 0
    ch3yg_065 db "But it wasn't until now...", 0
    ch3yg_066 db "That I started sharing it with you...", 0
    ch3yg_067 db "...That I really understood what was missing all this time.", 0
    ch3yg_068 db "But I haven't really done anything...", 0
    ch3yg_069 db "No...", 0
    ch3yg_070 db "That's wrong.", 0
    ch3yg_071 db "Just being patient and respectful...", 0
    ch3yg_072 db "That's really...important to me.", 0
    ch3yg_073 db "I know I'm a difficult person, [player]...", 0
    ch3yg_074 db "I speak too slowly...", 0
    ch3yg_075 db "I second-guess myself all the time...", 0
    ch3yg_076 db "I read too deeply into things...", 0
    ch3yg_077 db "But every time...", 0
    ch3yg_078 db "You've always treated me just like anyone else.", 0
    ch3yg_079 db "It's so rare that I feel comfortable with myself when I talk to others...", 0
    ch3yg_080 db "But that's why every time I talk to you...", 0
    ch3yg_081 db "...I just feel really happy.", 0
    ch3yg_082 db "I see...", 0
    ch3yg_083 db "Well, I treat you how you deserve to be treated, Yuri.", 0
    ch3yg_084 db "And if other people don't see it that way, then screw them.", 0
    ch3yg_085 db "I mean, I joined this club hoping I would make friends.", 0
    ch3yg_086 db "And I would say I've had at least one success.", 0
    ch3yg_087 db "Wouldn't you?", 0
    ch3yg_088 db "U-Um...", 0
    ch3yg_089 db "If you put it that way...", 0
    ch3yg_090 db "...Yeah...", 0
    ch3yg_091 db "We really are friends now, aren't we?", 0
    ch3yg_092 db "Yuri puts her head in her hands.", 0
    ch3yg_093 db "But this time, she's smiling as she does it.", 0
    ch3yg_094 db "Do you want to show me your poem?", 0
    ch3yg_095 db "Yeah.", 0
    ch3yg_096 db "I do!", 0
    ch3yg_097 db "Let me get it for you...", 0
    ch3yg_098 db "...", 0
    ch3yg_099 db "[player].", 0
    ch3yg_100 db "Your writing has only improved in these last few days.", 0
    ch3yg_101 db "Every poem you've shown me has been nothing short of spectacular.", 0
    ch3yg_102 db "I can really feel the emotions...", 0
    ch3yg_103 db "I'm a little envious, even...", 0
    ch3yg_104 db "I don't think it ever came to me this naturally.", 0
    ch3yg_105 db "Yuri, that's the wrong way to put it.", 0
    ch3yg_106 db "This never did come naturally to me.", 0
    ch3yg_107 db "But I've been able to improve so much thanks to you.", 0
    ch3yg_108 db "You're really the example I was chasing after.", 0
    ch3yg_109 db "I-Is that so...?", 0
    ch3yg_110 db "Yuri gently smiles to herself.", 0
    ch3yg_111 db "This feeling...", 0
    ch3yg_112 db "I'm so glad...I got the chance to share my writing.", 0
    ch3yg_113 db "I never thought it would feel like this.", 0
    ch3yg_114 db "I remember you mentioning that yesterday.", 0
    ch3yg_115 db "I can't believe that you're so good at something and you've never even shared it with anyone.", 0
    ch3yg_116 db "It's kind of a shame.", 0
    ch3yg_117 db "Maybe, but...", 0
    ch3yg_118 db "It's not like I really...had a choice.", 0
    ch3yg_119 db "What do you mean...?", 0
    ch3yg_120 db "Well...", 0

    ch3pr_y_good_script:
        dq ENTRY_IF, ch3_y_good_script_ch1x_else_001, 24, 4, 0
        dq ENTRY_IF, ch3_y_good_script_ch1x_else_001, 25, 4, 0
        dq ENTRY_JUMP, ch3pr_y_bad12_shared_script, 0, 0, -1       ; jump ch3_y_bad12_shared
ch3_y_good_script_ch1x_else_001:
        dq ENTRY_IF, ch3_y_good_script_ch1x_else_002, 25, 4, 1
        dq ENTRY_SAY, name_yuri, ch3yg_000, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_001, 39, -1
        dq ENTRY_SAY, name_yuri, ch3yg_002, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_003, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_004, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_005, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_006, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_007, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 38,  0       ; show yuri 4b zorder 2 at t11
        dq ENTRY_SAY, 0, ch3yg_008, -1, -1
        dq ENTRY_SAY, 0, ch3yg_009, -1, -1
        dq ENTRY_MUSIC, 6, 0, -1, -1       ; play music t9
        dq ENTRY_SAY, name_yuri, ch3yg_010, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_011, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_012, 63, -1
        dq ENTRY_SAY, name_mc, ch3yg_013, -1, -1
        dq ENTRY_SAY, 0, ch3yg_014, -1, -1
        dq ENTRY_SAY, 0, ch3yg_015, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_016, 149, -1
        dq ENTRY_SAY, name_yuri, ch3yg_017, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_018, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_019, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_020, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_021, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_022, -1, -1
        dq ENTRY_SAY, 0, ch3yg_023, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_024, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_025, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_026, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_027, 116, -1
        dq ENTRY_SAY, name_mc, ch3yg_028, -1, -1
        dq ENTRY_SAY, 0, ch3yg_029, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_030, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_031, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_032, 70, -1
        dq ENTRY_SAY, 0, ch3yg_033, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_034, -1, -1
ch3pr_y_good_shared_script:
        dq ENTRY_SAY, 0, ch3yg_035, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_036, 90, -1
        dq ENTRY_SAY, name_yuri, ch3yg_037, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_038, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_039, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_040, 144, -1
        dq ENTRY_SAY, name_yuri, ch3yg_041, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_042, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_043, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_045, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_046, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_047, 79, -1
        dq ENTRY_SAY, name_yuri, ch3yg_048, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_049, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_050, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_051, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_052, 144, -1
        dq ENTRY_SAY, name_yuri, ch3yg_053, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_054, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_055, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_056, 67, -1
        dq ENTRY_SAY, name_mc, ch3yg_057, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_058, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_059, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_060, 38, -1
        dq ENTRY_SAY, name_yuri, ch3yg_061, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_062, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_063, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_064, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_065, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_066, 144, -1
        dq ENTRY_SAY, name_yuri, ch3yg_067, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_068, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_069, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_070, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_071, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_072, 50, -1
        dq ENTRY_SAY, name_yuri, ch3yg_073, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_074, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_075, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_076, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_077, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_078, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_079, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_080, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_081, 144, -1
        dq ENTRY_SAY, name_mc, ch3yg_082, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_083, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_084, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_085, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_086, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_087, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_088, 38, -1
        dq ENTRY_SAY, name_yuri, ch3yg_089, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_090, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_091, 244, -1
        dq ENTRY_SAY, 0, ch3yg_092, -1, -1
        dq ENTRY_SAY, 0, ch3yg_093, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_094, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_095, 254, -1
        dq ENTRY_SAY, name_yuri, ch3yg_096, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_097, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch3_y_good_script_ch1x_end_003, 0, 0, -1
ch3_y_good_script_ch1x_else_002:
        dq ENTRY_SAY, name_yuri, ch3yg_098, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_099, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_100, 144, -1
        dq ENTRY_SAY, name_yuri, ch3yg_101, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_102, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_103, 52, -1
        dq ENTRY_SAY, name_yuri, ch3yg_104, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_105, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_106, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_107, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_108, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_109, 50, -1
        dq ENTRY_SAY, 0, ch3yg_110, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_111, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_112, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_113, 244, -1
        dq ENTRY_SAY, name_mc, ch3yg_114, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_115, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_116, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_117, 39, -1
        dq ENTRY_SAY, name_yuri, ch3yg_118, -1, -1
        dq ENTRY_SAY, name_mc, ch3yg_119, -1, -1
        dq ENTRY_SAY, name_yuri, ch3yg_120, -1, -1
        dq ENTRY_JUMP, ch3pr_y_good_shared_script, 0, 0, -1       ; jump ch3_y_good_shared
ch3_y_good_script_ch1x_end_003:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch3ms_000 db "Hi [player]~", 0
    ch3ms_001 db "Have you thought about what you want to submit to perform at the festival?", 0
    ch3ms_002 db "Well...", 0
    ch3ms_003 db "Being in this club is one thing, but performing in front of a bunch of people...", 0
    ch3ms_004 db "...I'll have to give it some more thought.", 0
    ch3ms_005 db "Okay, no pressure!", 0
    ch3ms_006 db "But whatever you do, I'm sure it'll turn out great.", 0
    ch3ms_007 db "It would also make me happy to see.", 0
    ch3ms_008 db "Ahaha!", 0
    ch3ms_009 db "Anyway, I already read your poem, but you can go ahead and read mine now.", 0
    ch3ms_010 db "Anyway, let's take a look at today's poem!", 0
    ch3ms_011 db "Sure...", 0
    ch3ms_012 db "I let Monika take the poem I'm holding in my hands.", 0
    ch3ms_013 db "...", 0
    ch3ms_014 db "Anyway...!", 0
    ch3ms_015 db "I'll share my poem with you now, alright?", 0
    ch3ms_016 db "Er...", 0
    ch3ms_017 db "Alright...", 0

    ch3pr_m_start_script:
        dq ENTRY_SAY, name_monika, ch3ms_000, 21, -1
        dq ENTRY_SAY, name_monika, ch3ms_001, -1, -1
        dq ENTRY_SAY, name_mc, ch3ms_002, -1, -1
        dq ENTRY_SAY, 0, ch3ms_003, -1, -1
        dq ENTRY_SAY, name_mc, ch3ms_004, -1, -1
        dq ENTRY_SAY, name_monika, ch3ms_005, 30, -1
        dq ENTRY_SAY, name_monika, ch3ms_006, -1, -1
        dq ENTRY_SAY, name_monika, ch3ms_007, -1, -1
        dq ENTRY_SAY, name_monika, ch3ms_008, 49, -1
        dq ENTRY_IF, ch3_m_start_script_ch1x_else_001, 12, 3, 1
        dq ENTRY_SET, 12, 0, -1, -1       ; $ n_poemearly = False
        dq ENTRY_SAY, name_monika, ch3ms_009, 16, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_JUMP, ch3_m_start_script_ch1x_end_002, 0, 0, -1
ch3_m_start_script_ch1x_else_001:
        dq ENTRY_SAY, name_monika, ch3ms_010, 16, -1
        dq ENTRY_SAY, name_mc, ch3ms_011, -1, -1
        dq ENTRY_SAY, 0, ch3ms_012, -1, -1
        dq ENTRY_SAY, name_monika, ch3ms_013, -1, -1
        dq ENTRY_CALL_WIN, ch1ex_table, 0, 0, -1       ; call expression nextscene (exclusive)
        dq ENTRY_SAY, name_monika, ch3ms_014, 16, -1
        dq ENTRY_SAY, name_monika, ch3ms_015, -1, -1
        dq ENTRY_SAY, name_mc, ch3ms_016, -1, -1
        dq ENTRY_SAY, name_mc, ch3ms_017, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
ch3_m_start_script_ch1x_end_002:
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2nbs_000 db "Poems don't need to be all deep-sounding to express something.", 0
    ch2nbs_001 db "It's going to just sound like you're forcing it unless you really don't suck at it.", 0
    ch2nbs_002 db "Honestly... Don't bother trying to write poems like this until you're on Yuri's level--", 0
    ch2nbs_003 db "Natsuki stops short all of a sudden.", 0
    ch2nbs_004 db "D-Don't...tell me...", 0
    ch2nbs_005 db "Eh?", 0
    ch2nbs_006 db "You're not...you're not just trying to impress Yuri, are you?!", 0
    ch2nbs_007 db "W-What are you talking about?? And keep your voice down...!", 0
    ch2nbs_008 db "You know Yuri would love this kind of...this angsty.......!!", 0
    ch2nbs_009 db "Just because she's a talented writer doesn't mean...I-I mean...", 0
    ch2nbs_010 db "Uu....!!", 0
    ch2nbs_011 db "Looks like I'm in trouble.", 0
    ch2nbs_012 db "I somehow struck a nerve, though what I did is beyond me.", 0
    ch2nbs_013 db "I am so done with you.", 0
    ch2nbs_014 db "Natsuki shoves the poem I handed her back over to me.", 0
    ch2nbs_015 db "Take your stupid poem. If you wrote it for someone else, just don't show it to me!", 0
    ch2nbs_016 db "Ouch...", 0
    ch2nbs_017 db "This is what I get for letting a younger girl step into my business.", 0
    ch2nbs_018 db "Unless I was a mind reader, I was destined to be in a world of pain from the start.", 0
    ch2nbs_019 db "At least Natsuki wasn't really the girl I was trying to impress in the first place...", 0

    ch2_n_bad_sharedwithch3_script:
ch2n_bad_shared_ch3_script:
        dq ENTRY_SAY, name_natsuki, ch2nbs_000, 13, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_001, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_002, 98, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 88, -1       ; show natsuki 4o
        dq ENTRY_SAY, 0, ch2nbs_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_004, 58, -1
        dq ENTRY_SAY, name_mc, ch2nbs_005, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_006, -1, -1
        dq ENTRY_SAY, name_mc, ch2nbs_007, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_008, 131, -1
        dq ENTRY_SAY, name_mc, ch2nbs_009, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_010, 58, -1
        dq ENTRY_SAY, 0, ch2nbs_011, -1, -1
        dq ENTRY_SAY, 0, ch2nbs_012, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_013, 33, -1
        dq ENTRY_SAY, 0, ch2nbs_014, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2nbs_015, 160, -1
        dq ENTRY_SAY, name_mc, ch2nbs_016, -1, -1
        dq ENTRY_SAY, 0, ch2nbs_017, -1, -1
        dq ENTRY_SAY, 0, ch2nbs_018, -1, -1
        dq ENTRY_SAY, 0, ch2nbs_019, -1, -1
        dq ENTRY_SET, 5, 1, -1, -1       ; $ skip_poem = True
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1

    ch2ngs_000 db "...", 0
    ch2ngs_001 db "Natsuki reads my poem.", 0
    ch2ngs_002 db "She keeps glancing at me, then back at the poem.", 0
    ch2ngs_003 db "By now, she must have read it more than once.", 0
    ch2ngs_004 db "Rrgh...", 0
    ch2ngs_005 db "...?", 0
    ch2ngs_006 db "Is it that bad?", 0
    ch2ngs_007 db "No! No, it's not!", 0
    ch2ngs_008 db "It's good. It's really good, okay?!", 0
    ch2ngs_009 db "There, I said it!", 0
    ch2ngs_010 db "Ugh, this wasn't supposed to happen at all...!", 0
    ch2ngs_011 db "Why can't you just be bad at this?", 0
    ch2ngs_012 db "My poems are supposed to impress {i}you{/i}, not the other way around!", 0
    ch2ngs_013 db "You're trying to impress me?", 0
    ch2ngs_014 db "Obviously! You think I'd let you enjoy Yuri's writing more than mine?", 0
    ch2ngs_015 db "Give me a break.", 0
    ch2ngs_016 db "Well...", 0
    ch2ngs_017 db "In that case, what's the problem with me trying to impress you?", 0
    ch2ngs_018 db "I'll tell you! You--", 0
    ch2ngs_019 db "--", 0
    ch2ngs_020 db "Natsuki's face freezes, like she just realized something.", 0
    ch2ngs_021 db "Y-Y-You...", 0
    ch2ngs_022 db "You're trying to...impress {i}me?{/i}", 0
    ch2ngs_023 db "Natsuki vigorously scans her eyes over my poem one more time.", 0
    ch2ngs_024 db "Then, the poem slips out of her hands and flutters to the floor.", 0
    ch2ngs_025 db "I...have to use the bathroom!", 0
    ch2ngs_026 db "Red-faced, Natsuki quickly walks out of the room.", 0
    ch2ngs_027 db "Hey, [player]...", 0
    ch2ngs_028 db "Did you do something to Natsuki?", 0
    ch2ngs_029 db "I just saw her rush out like that...", 0
    ch2ngs_030 db "You didn't do anything terrible, did you?", 0
    ch2ngs_031 db "N-No!", 0
    ch2ngs_032 db "I just told her that--", 0
    ch2ngs_033 db "My voice gets caught in my throat.", 0
    ch2ngs_034 db "There's no way I could tell Monika that I'm trying to impress Natsuki.", 0
    ch2ngs_035 db "Hmm?", 0
    ch2ngs_036 db "Monika sees the poem lying on the floor and swiftly picks it up.", 0
    ch2ngs_037 db "She skims over it a second time, her smile not fading from her face.", 0
    ch2ngs_038 db "I see.", 0
    ch2ngs_039 db "At first I just thought you liked her writing style...", 0
    ch2ngs_040 db "But you wrote this {i}for{/i} Natsuki, didn't you?", 0
    ch2ngs_041 db "She reads through it, her smile not fading from her face.", 0
    ch2ngs_042 db "I see.", 0
    ch2ngs_043 db "You wrote this for Natsuki, didn't you?", 0
    ch2ngs_044 db "I-I mean...", 0
    ch2ngs_045 db "Not really...", 0
    ch2ngs_046 db "In fact, didn't she like your poem a lot the other day, too?", 0
    ch2ngs_047 db "I'm surprised you know her taste so well already.", 0
    ch2ngs_048 db "Are you sure you're not cheating, [player]?", 0
    ch2ngs_049 db "Cheating...?", 0
    ch2ngs_050 db "What do you mean by that?", 0
    ch2ngs_051 db "Never mind, I'm just kidding. Ahaha!", 0
    ch2ngs_052 db "I didn't understand Monika's joke at all.", 0
    ch2ngs_053 db "Anyway...", 0
    ch2ngs_054 db "How do you think Natsuki feels about you?", 0
    ch2ngs_055 db "Oh, you don't need to answer that.", 0
    ch2ngs_056 db "It was just something for you to think about.", 0
    ch2ngs_057 db "Hey!", 0
    ch2ngs_058 db "Natsuki comes up and snatches the poem out of Monika's hands.", 0
    ch2ngs_059 db "Neither of us had noticed her reenter the classroom.", 0
    ch2ngs_060 db "Did you read this, Monika?", 0
    ch2ngs_061 db "Of course! I liked it!", 0
    ch2ngs_062 db "Ugh...", 0
    ch2ngs_063 db "You should really stop reading things that aren't for you, you know.", 0
    ch2ngs_064 db "You have a bad habit of doing that.", 0
    ch2ngs_065 db "Eh?", 0
    ch2ngs_066 db "But [player] wrote this poem.", 0
    ch2ngs_067 db "And we're supposed to share with everyone, right?", 0
    ch2ngs_068 db "Uu--", 0
    ch2ngs_069 db "Natsuki freezes.", 0
    ch2ngs_070 db "She apparently forgot that my poem is technically for everyone to read.", 0
    ch2ngs_071 db "Okay, well, I think [player] is done sharing this poem with everyone.", 0
    ch2ngs_072 db "It's not like anyone would want to read this anyway.", 0
    ch2ngs_073 db "In fact, I'm just going to hold onto this.", 0
    ch2ngs_074 db "If you insist~", 0
    ch2ngs_075 db "What?", 0
    ch2ngs_076 db "Why are you looking at me like that??", 0
    ch2ngs_077 db "Like what?", 0
    ch2ngs_078 db "Ugh...", 0
    ch2ngs_079 db "Never mind.", 0
    ch2ngs_080 db "Well, I guess Natsuki has my poem now.", 0
    ch2ngs_081 db "Not that I really planned on keeping it.", 0
    ch2ngs_082 db "Ah, Natsuki...", 0
    ch2ngs_083 db "I'll give you the poem, but that's still not very fair to [unfairto]...", 0
    ch2ngs_084 db "...She hasn't gotten to read it yet.", 0
    ch2ngs_085 db "So what?", 0
    ch2ngs_086 db "Well... I guess [player] is right, Natsuki...", 0
    ch2ngs_087 db "It's not fair if you don't let everyone finish reading it.", 0
    ch2ngs_088 db "...", 0
    ch2ngs_089 db "...Fine.", 0
    ch2ngs_090 db "Natsuki returns my poem.", 0
    ch2ngs_091 db "It's not like she's going to like it, though.", 0
    ch2ngs_092 db "Anyway, read my poem now.", 0
    ch2ngs_093 db "And no, I won't let you keep it.", 0
    ch2ngs_094 db "This is my only copy.", 0

    ch2_n_good_sharedwithch3_script:
ch2n_good_shared_ch3_script:
        dq ENTRY_SAY, name_natsuki, ch2ngs_000, 207, -1
        dq ENTRY_SAY, 0, ch2ngs_001, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_002, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_003, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_004, 208, -1
        dq ENTRY_SAY, name_mc, ch2ngs_005, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_006, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_007, 59, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_008, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_009, 160, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_010, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_011, 20, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_012, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_013, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_014, 35, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_015, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_016, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_017, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_018, 24, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_019, 183, -1
        dq ENTRY_SAY, 0, ch2ngs_020, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_021, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_022, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 96, -1       ; show natsuki 1q
        dq ENTRY_SAY, 0, ch2ngs_023, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_024, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_025, 183, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  8       ; show natsuki at lhide
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_SAY, 0, ch2ngs_026, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 46,  0       ; show monika 1d zorder 2 at t11
        dq ENTRY_SAY, name_monika, ch2ngs_027, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_028, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_029, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_030, 205, -1
        dq ENTRY_SAY, name_mc, ch2ngs_031, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_032, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_033, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_034, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_035, 28, -1
        dq ENTRY_SAY, 0, ch2ngs_036, -1, -1
        dq ENTRY_IF, ch2_n_good_sharedwithch3_script_ch1x_else_001, 11, 3, 1
        dq ENTRY_SAY, 0, ch2ngs_037, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_038, 21, -1
        dq ENTRY_SAY, name_monika, ch2ngs_039, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_040, -1, -1
        dq ENTRY_JUMP, ch2_n_good_sharedwithch3_script_ch1x_end_002, 0, 0, -1
ch2_n_good_sharedwithch3_script_ch1x_else_001:
        dq ENTRY_SET, 12, 1, -1, -1       ; $ n_poemearly = True
        dq ENTRY_SAY, 0, ch2ngs_041, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_042, 21, -1
        dq ENTRY_SAY, name_monika, ch2ngs_043, -1, -1
ch2_n_good_sharedwithch3_script_ch1x_end_002:
        dq ENTRY_SAY, name_mc, ch2ngs_044, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_045, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_046, 28, -1
        dq ENTRY_SAY, name_monika, ch2ngs_047, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_048, 36, -1
        dq ENTRY_SAY, name_mc, ch2ngs_049, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_050, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_051, 42, -1
        dq ENTRY_SAY, 0, ch2ngs_052, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_053, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_054, 16, -1
        dq ENTRY_SAY, name_monika, ch2ngs_055, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_056, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 87, 45       ; show natsuki 4e at l21
        dq ENTRY_SAY, name_natsuki, ch2ngs_057, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_058, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_059, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_060, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ngs_061, 40, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16,  9       ; show monika 1a zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_062, 59, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_063, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_064, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ngs_065, 46, -1
        dq ENTRY_SAY, name_monika, ch2ngs_066, -1, -1
        dq ENTRY_SAY, name_monika, ch2ngs_067, 16, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_068, 131, -1
        dq ENTRY_SAY, 0, ch2ngs_069, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_070, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_071, 156, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_072, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_073, 190, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ngs_074, 42, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_075, 128, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_076, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ngs_077, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_078, 206, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_079, -1, -1
        dq ENTRY_IF, ch2_n_good_sharedwithch3_script_ch1x_else_003, 8, 3, 1
        dq ENTRY_IF, ch2_n_good_sharedwithch3_script_ch1x_else_003, 10, 3, 1
        dq ENTRY_SAY, 0, ch2ngs_080, -1, -1
        dq ENTRY_SAY, 0, ch2ngs_081, -1, -1
        dq ENTRY_JUMP, ch2_n_good_sharedwithch3_script_ch1x_end_004, 0, 0, -1
ch2_n_good_sharedwithch3_script_ch1x_else_003:
        dq ENTRY_SET, 13, 0, -1, -1       ; $ unfairto = "Sayori"
        dq ENTRY_IF, ch2_n_good_sharedwithch3_script_ch1x_else_005, 8, 3, 1
        dq ENTRY_SET, 13, 1, -1, -1       ; $ unfairto = "Yuri"
ch2_n_good_sharedwithch3_script_ch1x_else_005:
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch2ngs_082, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_083, -1, -1
        dq ENTRY_SAY, name_mc, ch2ngs_084, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_085, 132, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 10       ; show natsuki zorder 2 at t21
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 36       ; show monika zorder 3 at f22
        dq ENTRY_SAY, name_monika, ch2ngs_086, 21, -1
        dq ENTRY_SAY, name_monika, ch2ngs_087, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  9       ; show monika zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 35       ; show natsuki zorder 3 at f21
        dq ENTRY_SAY, name_natsuki, ch2ngs_088, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_089, 97, -1
        dq ENTRY_SAY, 0, ch2ngs_090, -1, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_091, -1, -1
ch2_n_good_sharedwithch3_script_ch1x_end_004:
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  5       ; show monika zorder 1 at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  0       ; show natsuki zorder 2 at t11
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SAY, name_natsuki, ch2ngs_092, 97, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_093, 190, -1
        dq ENTRY_SAY, name_natsuki, ch2ngs_094, -1, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_RETURN, 0, 0, 0, -1
        dq ENTRY_END, 0, 0, 0, -1


    ch3pr_s_table:
        dq ch3pr_s_bad_script, ch3pr_s_med_script, ch3pr_s_good_script
    ch3pr_n_table:
        dq ch3pr_n_bad_script, ch3pr_n_med_script, ch3pr_n_good_script
    ch3pr_y_table:
        dq ch3pr_y_bad_script, ch3pr_y_med_script, ch3pr_y_good_script
    ch3pr_m_table:
        dq ch1pr_m_sayori_1_script, ch1pr_m_sayori_1_script, ch1pr_m_sayori_1_script
        dq ch1pr_m_natsuki_1_script, ch1pr_m_natsuki_1_script, ch1pr_m_natsuki_1_script
        dq ch1pr_m_yuri_1_script, ch1pr_m_yuri_1_script, ch1pr_m_yuri_1_script
