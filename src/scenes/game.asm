default rel

; Oyun sahnesi ve basit senaryo calistirici.
; Ilk ornek: script-ch0.rpy prologunun basi.
;
; Senaryo girdileri 40 bayt:
;   dq tip, isim, metin, ifade, animasyon
; tip: 0 = SAY, 1 = END, 2 = SHOW, 3 = HIDE, 4 = SCENE
; SCENE: isim = arka plan index, metin = gecis (TRANS_*)
; ifade: sprite_exprs index (-1 = degistirme)
; animasyon: ANIM_* (-1 = yok)
;
; Sprite transformlari transforms.rpy'den:
;   t11     : belirme (zoom 0.95z -> z, yoffset -20 -> 0, alpha 0 -> 1, easein .25)
;   s11     : sink (ypos 1.03 -> 1.06, easein .5)
;   h11     : hop (yoffset 0 -> -20 easein .1, -20 -> 0 easeout .1)
;   dip     : yoffset 0 -> 25 easein .25, 25 -> 0 easeout .25
;   panic   : tekrarlayan yoffset 25 / xoffset sarsintisi
;   thide   : kaybolma (zoom z*0.95, yoffset -20, alpha 0, easein .25)
;   t11 (replace): ypos 1.03'e geri donus (easein)
;   l41     : soldan girme (xcenter -300 -> 200, easein .25)
;   lhide   : sola cikma (xcenter 200 -> -300, easeout .25)
; Warper'lar renpy/common/000atl.rpy ile ayni.

%define ENTRY_SIZE 40
%define ENTRY_SAY  0
%define ENTRY_END  1
%define ENTRY_SHOW 2
%define ENTRY_HIDE 3
%define ENTRY_SCENE 4
%define ENTRY_MUSIC 5
%define ENTRY_MENU   6
%define ENTRY_OPTION 7
%define ENTRY_CALL   8
%define ENTRY_RETURN 9
%define ENTRY_SET    10
%define ENTRY_JUMP   11
%define ENTRY_IF     12
%define ENTRY_CALL_INDEX 13
%define ENTRY_ADD    14
%define ENTRY_CALL_WIN 15
%define ENTRY_SHOWPOEM 16
%define ENTRY_CG_SHOW 17
%define ENTRY_CG_HIDE 18
%define ENTRY_POEM 19
%define ENTRY_FLASH 20
%define ENTRY_WAIT 21
%define ENTRY_EXCEPTION 22
%define ENTRY_TEAR 23
%define ENTRY_CREDIT 24
%define ENTRY_QUIT 25
%define ENTRY_MCREDIT 26
%define ENTRY_POSTCREDITS 27
%define CG_MAX 16

; Kayit dosyasi yerlesimi (1280 bayt).
%define SAVE_SIZE        1280
%define SV_MAGIC         0
%define SV_VERSION       8
%define SV_CHAPTER       12
%define SV_LINE_ENTRY    16
%define SV_SCRIPT_NEXT   20
%define SV_BG_INDEX      24
%define SV_MUSIC_INDEX   28
%define SV_ZCOUNTER      32
%define SV_LAST_SLOT     36
%define SV_RET_SP        40
%define SV_LAST_DISPATCH 44
%define SV_POEM_WIN_APPEAL 48
%define SV_POEM_S_APPEAL   52
%define SV_POEM_N_APPEAL   56
%define SV_POEM_Y_APPEAL   60
%define SV_POEM_WINNER     64
%define SV_POEM_PREV       68
%define SV_POEM_WINNERS    72
%define SV_POEM_S_APPEALS  88
%define SV_POEM_N_APPEALS  104
%define SV_POEM_Y_APPEALS  120
%define SV_FLAGS           136
%define SV_VARS            184
%define SV_RET_STACK       232
%define SV_SPRITES         264
%define SV_CG_ACTIVE       904
%define SV_CG_ID           968
%define SV_PREVIEW         1032

; Bellekte tutulan en fazla kompozit ifade dokusu (her biri 960x960).
%define EXPR_CACHE_MAX 40

%define ANIM_NONE    0
%define ANIM_SHOW    1
%define ANIM_SINK    2
%define ANIM_HOP     3
%define ANIM_DIP     4
%define ANIM_PANIC   5
%define ANIM_HIDE    6
%define ANIM_REPLACE 7
%define ANIM_LEFTIN  8
%define ANIM_LHIDE   9

%define TRANS_NONE           0
%define TRANS_DISSOLVE       1
%define TRANS_WIPELEFT       2
%define TRANS_WIPELEFT_SCENE 3
%define TRANS_DISSOLVE_HALF  4

; Sprite slotlari (ayni anda birden fazla karakter).
%define MAX_SLOTS    5
%define SLOT_SIZE    128
%define SLOT_VISIBLE 0
%define SLOT_CHAR    4
%define SLOT_EXPR    8
%define SLOT_XC      12
%define SLOT_YPOS    16
%define SLOT_ALPHA   20
%define SLOT_RX      24
%define SLOT_RY      28
%define SLOT_RW      32
%define SLOT_ANIM_ID 36
%define SLOT_FROM_XC 40
%define SLOT_FROM_YP 44
%define SLOT_TGT_XC  48
%define SLOT_Z       52
%define SLOT_ANIM_T  56
%define SLOT_ZOOM     64
%define SLOT_FROM_ZOOM 68
%define SLOT_TGT_ZOOM 72

%define CHAR_SAYORI  1
%define CHAR_YURI    2
%define CHAR_NATSUKI 3
%define CHAR_MONIKA  4

; t11 transformu: yanchor 1.0, ypos 1.03, zoom 0.80.
%define SPRITE_W 768.0
%define SPRITE_X 256.0

section .rodata
    bg_residential db "assets/images/bg/residential.png", 0
    bg_corridor    db "assets/images/bg/corridor.png", 0
    bg_club        db "assets/images/bg/club.png", 0
    bg_club_day2   db "assets/images/bg/club_day2.png", 0
    bg_monika_bg   db "assets/images/bg/monika_bg.png", 0
    bg_monika_room db "assets/images/bg/monika_room.png", 0
    bg_monika_scare db "assets/images/bg/monika_scare.png", 0
    bg_class       db "assets/images/bg/class_day.png", 0
    bg_black       db "assets/images/bg/black.png", 0
    bg_closet      db "assets/images/bg/closet.png", 0
    bg_house       db "assets/images/bg/house.png", 0
    bg_kitchen     db "assets/images/bg/kitchen.png", 0
    bg_bedroom     db "assets/images/bg/bedroom.png", 0
    bg_sayori_bed  db "assets/images/bg/sayori_bedroom.png", 0

    bg_paths:
        dq bg_residential, bg_corridor, bg_club, bg_class, bg_black, bg_closet, bg_house, bg_kitchen, bg_bedroom, bg_sayori_bed, bg_club_day2, bg_monika_bg, bg_monika_room, bg_monika_scare

    music_1 db "assets/bgm/1.wav", 0
    music_2 db "assets/bgm/2.wav", 0
    music_3 db "assets/bgm/3.wav", 0
    music_4 db "assets/bgm/4.wav", 0
    music_6 db "assets/bgm/6.wav", 0
    music_7 db "assets/bgm/7.wav", 0
    music_8 db "assets/bgm/8.wav", 0
    music_9 db "assets/bgm/9.wav", 0
    music_10 db "assets/bgm/10.wav", 0
    music_d db "assets/bgm/d.wav", 0
    music_endvoice db "assets/bgm/end-voice.wav", 0
    music_credits db "assets/bgm/credits.wav", 0
    music_m1 db "assets/bgm/m1.wav", 0
    music_paths:
        dq music_1, music_2, music_3, music_7, music_6, music_8, music_9, music_10, music_d, music_endvoice, music_credits, music_m1
    music_loops:
        dd 22073, 4499, 4618, 2291, 10893, 9938, 3172, 5861, 36782, 41048, 181720, 22073

    save_mode_wb db "wb", 0
    save_mode_rb db "rb", 0
    save_magic   dq 0x31565341434C4444    ; "DDLCASV1"
    save_lbl_chapter db "Chapter ", 0
    monika_chr_path db "characters/monika.chr", 0
    gc_monika_font_path db "assets/fonts/m1.TTF", 0
    pc_font_path db "assets/fonts/Aller_Rg.ttf", 0
    pc_message db "Error: Script file is missing or corrupt.", 10, "Please reinstall the game.", 0
    toast_font_path db "assets/fonts/Aller_Rg.ttf", 0
    toast_saved db "Game saved (Slot 1)", 0
    toast_save_fail db "Save failed", 0
    toast_loaded db "Game loaded (Slot 1)", 0
    toast_load_fail db "No save in Slot 1", 0
    pc_f_white dd 1.0
    cr_st_s_path db "assets/images/gui/poemgame/s_sticker_1.png", 0
    cr_st_n_path db "assets/images/gui/poemgame/n_sticker_1.png", 0
    cr_st_y_path db "assets/images/gui/poemgame/y_sticker_1.png", 0
    cr_st_paths:
        dq cr_st_s_path, cr_st_n_path, cr_st_y_path
    cr_con_font_path db "assets/fonts/Vera.ttf", 0
    cr_con_prefix db "os.remove(", 34, "images/cg/", 0
    cr_con_mid    db 34, ")", 10, 0
    cr_con_suffix db " deleted successfully.", 0
    cr_dn0 db "n_cg1.png", 0
    cr_dn1 db "n_cg2.png", 0
    cr_dn2 db "y_cg1.png", 0
    cr_dn3 db "y_cg2.png", 0
    cr_dn4 db "n_cg3.png", 0
    cr_dn5 db "y_cg3.png", 0
    cr_dn6 db "s_cg1.png", 0
    cr_dn7 db "s_cg2.png", 0
    cr_dn8 db "s_cg3.png", 0
    cr_dn9 db "m_cg1.png", 0
    cr_dn_tbl:
        dq cr_dn0, cr_dn1, cr_dn2, cr_dn3, cr_dn4
        dq cr_dn5, cr_dn6, cr_dn7, cr_dn8, cr_dn9

    gc_font_path db "assets/fonts/Aller_Rg.ttf", 0
    ge_font_path db "assets/fonts/Aller_Rg.ttf", 0
    ge_font_small_path db "assets/fonts/Aller_Rg.ttf", 0
    ge_line1 db "An exception has occurred.", 0
    ge_line2 db "File ", 34, "game/script-ch5.rpy", 34, ", line 307", 10, "See traceback.txt for details.", 0
    ge_line3 db "Oh jeez...I didn't break anything, did I? Hold on a sec, I can probably fix this...I think...", 10, "Actually, you know what? This would probably be a lot easier if I just deleted her. She's the one who's making this so difficult. Ahaha! Well, here goes nothing.", 0
    name_sayori  db "Sayori", 0
    name_mc      db "MC", 0
    name_yuri    db "Yuri", 0
    name_natsuki db "Natsuki", 0
    name_monika  db "Monika", 0
    name_ny      db "Nat & Yuri", 0

    line01 db "Heeeeeeeyyy!!", 0
    line02 db "I see an annoying girl running toward me from the distance, waving her arms in the air like she's totally oblivious to any attention she might draw to herself.", 0
    line03 db "That girl is Sayori, my neighbor and good friend since we were children.", 0
    line04 db "You know, the kind of friend you'd never see yourself making today, but it just kind of works out because you've known each other for so long?", 0
    line05 db "We used to walk to school together on days like this, but starting around high school she would oversleep more and more frequently, and I would get tired of waiting up.", 0
    line06 db "But if she's going to chase after me like this, I almost feel better off running away.", 0
    line07 db "However, I just sigh and idle in front of the crosswalk and let Sayori catch up to me.", 0
    line08 db "Haaahhh...haaahhh...", 0
    line09 db "I overslept again!", 0
    line10 db "But I caught you this time!", 0
    line11 db "Maybe, but only because I decided to stop and wait for you.", 0
    line12 db "Eeehhhhh, you say that like you were thinking about ignoring me!", 0
    line13 db "That's mean, [player]!", 0
    line14 db "Well, if people stare at you for acting weird then I don't want them to think we're a couple or something.", 0
    line15 db "Fine, fine.", 0
    line16 db "But you did wait for me, after all.", 0
    line17 db "I guess you don't have it in you to be mean even if you want to~", 0
    line18 db "Whatever you say, Sayori...", 0
    line19 db "Ehehe~", 0
    line20 db "We cross the street together and make our way to school.", 0
    line21 db "And thus, today marks the day I sold my soul for a cupcake.", 0
    line22 db "I dejectedly follow Sayori across the school and upstairs - a section of the school I rarely visit, being generally used for third-year classes and activities.", 0
    line22a db "Sayori, full of energy, swings open the classroom door.", 0
    line23 db "Everyone! The new member is here~!", 0
    line24 db "I told you, don't call me a 'new member--'", 0
    line25 db "Eh? I glance around the room.", 0
    line26 db "Welcome to the Literature Club. It's a pleasure meeting you.", 0
    line27 db "Sayori always says nice things about you.", 0
    line28 db "Seriously? You brought a boy?", 0
    line29 db "Way to kill the atmosphere.", 0
    line30 db "Ah, [player]! What a nice surprise!", 0
    line31 db "Welcome to the club!", 0
    line32 db "...", 0
    line33 db "All words escape me in this situation.", 0
    line34 db "This club...", 0
    line35 db "{i}...is full of incredibly cute girls!!{/i}", 0
    line36 db "What are you looking at?", 0
    line37 db "If you want to say something, say it.", 0
    line38 db "S-Sorry...", 0
    line39 db "Natsuki...", 0
    line40 db "Hmph.", 0
    line41 db "The girl with the sour attitude, whose name is apparently Natsuki, is one I don't recognize.", 0
    line42 db "Her small figure makes me think she's probably a first-year.", 0
    line43 db "She is also the one who made cupcakes, according to Sayori.", 0
    line44 db "You can just ignore her when she gets moody~", 0
    line45 db "Sayori says that quietly into my ear, then turns back toward the other girls.", 0
    line46 db "Anyway! This is Natsuki, always full of energy.", 0
    line47 db "And this is Yuri, the smartest in the club!", 0
    line48 db "D-Don't say things like that...", 0
    line49 db "Yuri, who appears comparably more mature and timid, seems to have a hard time keeping up with people like Sayori and Natsuki.", 0
    line50 db "Ah... Well, it's nice to meet both of you.", 0
    line51 db "And it sounds like you already know Monika, is that right?", 0
    line52 db "That's right.", 0
    line53 db "It's great to see you again, [player].", 0
    line54 db "Monika smiles sweetly.", 0
    line55 db "We do know each other - well, we rarely talked, but we were in the same class last year.", 0
    line56 db "Monika was probably the most popular girl in class - smart, beautiful, athletic.", 0
    line57 db "Basically, completely out of my league.", 0
    line58 db "So, having her smile at me so genuinely feels a little...", 0
    line59 db "Y-You too, Monika.", 0
    line60 db "Come sit down, [player]! We made room for you at the table, so you can sit next to me or Monika.", 0
    line61 db "I'll get the cupcakes~", 0
    line62 db "Hey! I made them, I'll get them!", 0
    line63 db "Sorry, I got a little too excited~", 0
    line64 db "Then, how about I make some tea as well?", 0
    line65 db "The girls have a few desks arranged to form a table.", 0
    line66 db "As Sayori mentioned, it's been widened so that there is one space next to Monika and one space next to Sayori.", 0
    line67 db "Natsuki and Yuri walk over to the corner of the room, where Natsuki grabs a wrapped tray and Yuri opens the closet.", 0
    line68 db "Still feeling awkward, I take a seat next to Sayori.", 0
    line69 db "Natsuki proudly marches back to the table, tray in hand.", 0
    line70 db "Okaaay, are you ready?", 0
    line71 db "...Ta-daa!", 0
    line72 db "Uwooooah!", 0
    line73 db "Natsuki lifts the foil off the tray to reveal a dozen white, fluffy cupcakes decorated to look like little cats.", 0
    line74 db "The whiskers are drawn with icing, and little pieces of chocolate were used to make ears.", 0
    line75 db "So cuuuute~!", 0
    line76 db "I had no idea you were so good at baking, Natsuki!", 0
    line77 db "Ehehe. Well, you know.", 0
    line78 db "Just hurry and take one!", 0
    line79 db "Sayori grabs one first, then Monika. I follow.", 0
    line80 db "It's delicious!", 0
    line81 db "Sayori talks with her mouth full and has already managed to get icing on her face.", 0
    line82 db "I turn the cupcake around in my fingers, looking for the best angle to take a bite.", 0
    line83 db "Natsuki is quiet.", 0
    line84 db "I can't help but notice her sneaking glances in my direction.", 0
    line85 db "Is she waiting for me to take a bite?", 0
    line86 db "I finally bite down.", 0
    line87 db "The icing is sweet and full of flavor - I wonder if she made it herself.", 0
    line88 db "This is really good.", 0
    line89 db "Thank you, Natsuki.", 0
    line90 db "W-Why are you thanking me? It's not like I...!", 0
    line91 db "{i}(Haven't I heard this somewhere before...?){/i}", 0
    line92 db "...Made them for you or anything.", 0
    line93 db "Eh? I thought you technically did. Sayori said--", 0
    line94 db "Well, maybe!", 0
    line95 db "But not for, y-you know, {i}you!{/i} Dummy...", 0
    line96 db "Alright, alright...", 0
    line96a db "I give up on Natsuki's weird logic and dismiss the conversation.", 0
    line97 db "Yuri returns to the table, carrying a tea set.", 0
    line98 db "She carefully places a teacup in front of each of us before setting down the teapot next to the cupcake tray.", 0
    line99 db "You keep a whole tea set in this classroom?", 0
    line100 db "Don't worry, the teachers gave us permission.", 0
    line101 db "After all, doesn't a hot cup of tea help you enjoy a good book?", 0
    line102 db "Ah... I-I guess...", 0
    line103 db "Ehehe, don't let yourself get intimidated, Yuri's just trying to impress you.", 0
    line104 db "Eh?! T-That's not...", 0
    line105 db "Insulted, Yuri looks away.", 0
    line106 db "I meant that, you know...", 0
    line107 db "I believe you.", 0
    line108 db "Well, tea and reading might not be a pastime for me, but I at least enjoy tea.", 0
    line109 db "I'm glad...", 0
    line110 db "Yuri faintly smiles to herself in relief.", 0
    line111 db "Monika raises an eyebrow, then smiles at me.", 0
    line112 db "So, what made you consider the Literature Club?", 0
    line113 db "Um...", 0
    line114 db "I was afraid of this question.", 0
    line115 db "Something tells me I shouldn't tell Monika that I was practically dragged here by Sayori.", 0
    line116 db "Well, I haven't joined any clubs yet, and Sayori seemed really happy here, so...", 0
    line117 db "That's okay! Don't be embarrassed!", 0
    line118 db "We'll make sure you feel right at home, okay?", 0
    line119 db "As president of the Literature Club, it's my duty to make the club fun and exciting for everyone!", 0
    line120 db "Monika, I'm surprised.", 0
    line121 db "How come you decided to start your own club?", 0
    line122 db "You could probably be a board member for any of the major clubs.", 0
    line123 db "Weren't you a leader of the debate club last year?", 0
    line124 db "Ahaha, well, you know...", 0
    line125 db "To be honest, I can't stand all of the politics around the major clubs.", 0
    line126 db "It feels like nothing but arguing about the budget and publicity and how to prepare for events...", 0
    line127 db "I'd much rather take something I personally enjoy and make something special out of it.", 0
    line128 db "And if it encourages others to get into literature, then I'm fulfilling that dream!", 0
    line129 db "Monika really is a great leader!", 0
    line130 db "Yuri also nods in agreement.", 0
    line162 db "Then I'm surprised there aren't more people in the club yet.", 0
    line163 db "It must be hard to start a new club.", 0
    line164 db "You could put it that way.", 0
    line165 db "Not many people are very interested in putting out all the effort to start something brand new...", 0
    line166 db "Especially when it's something that doesn't grab your attention, like literature.", 0
    line167 db "You have to work hard to convince people that you're both fun and worthwhile.", 0
    line168 db "But it makes school events, like the festival, that much more important.", 0
    line169 db "I'm confident that we can all really grow this club before we graduate!", 0
    line170 db "Right, everyone?", 0
    line171 db "Yeah!", 0
    line172 db "We'll do our best.", 0
    line173 db "You know it!", 0
    line174 db "Everyone enthusiastically agrees.", 0
    line175 db "Such different girls, all interested in the same goal...", 0
    line176 db "Monika must have worked really hard just to find these three.", 0
    line177 db "Maybe that's why they were all so delighted by the idea of a new member joining.", 0
    line178 db "Though I still don't really know if I can keep up with their level of enthusiasm about literature...", 0
    line179 db "So, [player], what kinds of things do you like to read?", 0
    line180 db "Well... Ah...", 0
    line181 db "Considering how little I've read these past few years, I don't really have a good way of answering that.", 0
    line182 db "...Manga...", 0
    line183 db "I mutter quietly to myself, half-joking.", 0
    line184 db "Natsuki's head suddenly perks up.", 0
    line185 db "It looks like she wants to say something, but she keeps quiet.", 0
    line186 db "N-Not much of a reader, I guess...", 0
    line187 db "...Well, that can change...", 0
    line188 db "What am I saying?", 0
    line189 db "I spoke without thinking after seeing Yuri's sad smile.", 0
    line190 db "Anyway, what about you, Yuri?", 0
    line191 db "Well, let's see...", 0
    line192 db "Yuri traces the rim of her teacup with her finger.", 0
    line193 db "My favorites are usually novels that build deep and complex fantasy worlds.", 0
    line194 db "The level of creativity and craftsmanship behind them is amazing to me.", 0
    line195 db "And telling a good story in such a foreign world is equally impressive.", 0
    line196 db "Yuri goes on, clearly passionate about her reading.", 0
    line197 db "She seemed so reserved and timid since the moment I walked in, but it's obvious by the way her eyes light up that she finds her comfort in the world of books, not people.", 0
    line198 db "But you know, I like a lot of things.", 0
    line199 db "Stories with deep psychological elements usually immerse me as well.", 0
    line200 db "Isn't it amazing how a writer can so deliberately take advantage of your own lack of imagination to completely throw you for a loop?", 0
    line201 db "Anyway, I've been reading a lot of horror lately...", 0
    line202 db "Ah, I read a horror book once...", 0
    line203 db "I desperately grasp something I can relate to at the minimal level.", 0
    line204 db "At this rate, Yuri might as well be having a conversation with a rock.", 0
    line205 db "Really? I wouldn't have expected that, Yuri.", 0
    line206 db "For someone as gentle as you...", 0
    line207 db "I guess you could say that.", 0
    line208 db "But if a story makes me think, or takes me to another world, then I really can't put it down.", 0
    line209 db "Surreal horror is often very successful at changing the way you look at the world, if only for a brief moment.", 0
    line210 db "Ugh, I hate horror...", 0
    line211 db "Oh? Why's that?", 0
    line212 db "Well, I just...", 0
    line213 db "Natsuki's eyes dart over to me for a split second.", 0
    line214 db "Never mind.", 0
    line215 db "That's right, you usually like to write about cute things, don't you, Natsuki?", 0
    line216 db "W-What?", 0
    line217 db "What gives you that idea?", 0
    line218 db "You left a piece of scrap paper behind last club meeting.", 0
    line219 db "It looked like you were working on a poem called--", 0
    line220 db "Don't say it out loud!!", 0
    line221 db "And give that back!", 0
    line222 db "Fine, fine~", 0
    line223 db "Ehehe, your cupcakes, your poems...", 0
    line224 db "Everything you do is just as cute as you are~", 0
    line225 db "Sayori sidles up behind Natsuki and puts her hands on her shoulders.", 0
    line226 db "{i}I'm not cute!!{/i}", 0
    line227 db "Natsuki, you write your own poems?", 0
    line228 db "Eh? Well, I guess sometimes.", 0
    line229 db "Why do you care?", 0
    line230 db "I think that's impressive.", 0
    line231 db "Why don't you share them sometime?", 0
    line232 db "N-No!", 0
    line233 db "Natsuki averts her eyes.", 0
    line234 db "You wouldn't...like them...", 0
    line235 db "Ah...not a very confident writer yet?", 0
    line236 db "I understand how Natsuki feels.", 0
    line237 db "Sharing that level of writing takes more than just confidence.", 0
    line238 db "The truest form of writing is writing to oneself.", 0
    line239 db "You must be willing to open up to your readers, exposing your vulnerabilities and showing even the deepest reaches of your heart.", 0
    line240 db "Do you have writing experience too, Yuri?", 0
    line241 db "Maybe if you share some of your work, you can set an example and help Natsuki feel comfortable enough to share hers.", 0
    line242 db "...", 0
    line243 db "I guess it's the same for Yuri...", 0
    line244 db "Aww... I wanted to read everyone's poems...", 0
    line245 db "We all sit in silence for a moment.", 0
    line246 db "Okay!", 0
    line247 db "I have an idea, everyone~", 0
    line248 db "...?", 0
    line249 db "Natsuki and Yuri look quizzically at Monika.", 0
    line250 db "Let's all go home and write a poem of our own!", 0
    line251 db "Then, next time we meet, we'll all share them with each other.", 0
    line252 db "That way, everyone is even!", 0
    line253 db "U-Um...", 0
    line254 db "...", 0
    line255 db "Yeaaah! Let's do it!", 0
    line256 db "Plus, now that we have a new member, I think it will help us all get a little more comfortable with each other, and strengthen the bond of the club.", 0
    line257 db "Isn't that right, [player]?", 0
    line258 db "Monika smiles warmly at me once again.", 0
    line259 db "Hold on...there's still one problem.", 0
    line260 db "Eh? What's that?", 0
    line261 db "Now that we're back to the original topic of me joining the club, I bluntly come forth with what's been on my mind the entire time.", 0
    line262 db "I never said I would join this club!", 0
    line263 db "Sayori may have convinced me to stop by, but I never made any decision.", 0
    line264 db "I still have other clubs to look at, and...um...", 0
    line265 db "I lose my train of thought.", 0
    line266 db "All four girls stare back at me with dejected eyes.", 0
    line267 db "B-But...", 0
    line268 db "I'm sorry, I thought...", 0
    line269 db "Hmph.", 0
    line270 db "[player]...", 0
    line271 db "Y-You all...", 0
    line272 db "I...I'm defenseless against these girls.", 0
    line273 db "How am I supposed to make a clear-headed decision when it's like this?", 0
    line274 db "That is, if writing poems is the price I need to pay in order to spend every day with these beautiful girls...", 0
    line275 db "...Right.", 0
    line276 db "Okay, I've decided, then.", 0
    line277 db "I'll join the Literature Club.", 0
    line278 db "One by one, the girls' eyes light up.", 0
    line279 db "Yesss! I'm so happyyy~", 0
    line280 db "Sayori wraps her arms around me, jumping up and down.", 0
    line281 db "H-Hey--", 0
    line282 db "You really did scare me for a moment...", 0
    line283 db "If you really just came for the cupcakes, I would be super pissed.", 0
    line284 db "Then that makes it official!", 0
    line285 db "Welcome to the Literature Club!", 0
    line286 db "Ah...thanks, I guess.", 0
    line287 db "Okay, everyone!", 0
    line288 db "I think with that, we can officially end today's meeting on a good note.", 0
    line289 db "Everyone remember tonight's assignment:", 0
    line290 db "Write a poem to bring to the next meeting, so we can all share!", 0
    line291 db "Monika looks over at me once more.", 0
    line292 db "[player], I look forward to seeing how you express yourself.", 0
    line293 db "Ehehe~", 0
    line294 db "Y-Yeah...", 0
    line295 db "Can I really impress the class star Monika with my mediocre writing skills?", 0
    line296 db "I already feel the anxiety welling up inside me.", 0
    line297 db "Meanwhile, the girls continue to chit-chat as Yuri and Natsuki clean up their food.", 0
    line298 db "Hey, [player], since we're already here, do you want to walk home together?", 0
    line299 db "That's right - Sayori and I never walk home together anymore because she always stayed after school for clubs.", 0
    line300 db "Sure, might as well.", 0
    line301 db "Yaay~", 0
    line302 db "With that, the two of us depart the clubroom and make our way home.", 0
    line303 db "The whole way, my mind wanders back and forth between the four girls:", 0
    line304 db "Sayori,", 0
    line305 db "Natsuki,", 0
    line306 db "Yuri,", 0
    line307 db "and, of course, Monika.", 0
    line308 db "Will I really be happy spending every day after school in a literature club?", 0
    line309 db "Perhaps I'll have the chance to grow closer to one of these girls...", 0
    line310 db "Alright!", 0
    line311 db "I'll just need to make the most of my circumstances, and I'm sure good fortune will find me.", 0
    line312 db "And I guess that starts with writing a poem tonight...", 0

    ; ch0 basinda atlanmis konusma (orijinal script-ch0.rpy L69-208).
    pline01 db "As we draw near, the streets become increasingly speckled with other students making their daily commute.", 0
    pline02 db "By the way, [player]...", 0
    pline03 db "Have you decided on a club to join yet?", 0
    pline04 db "A club?", 0
    pline05 db "I told you already, I'm really not interested in joining any clubs.", 0
    pline06 db "I haven't been looking, either.", 0
    pline07 db "Eh? That's not true!", 0
    pline08 db "You told me you would join a club this year!", 0
    pline09 db "Did I...?", 0
    pline10 db "I'm sure it's possible that I did, in one of our many conversations where I dismissively go along with whatever she's going on about.", 0
    pline11 db "Sayori likes to worry a little too much about me, when I'm perfectly content just getting by on the average while spending my free time on games and anime.", 0
    pline12 db "Uh-huh!", 0
    pline13 db "I was talking about how I'm worried that you won't learn how to socialize or have any skills before college.", 0
    pline14 db "Your happiness is really important to me, you know!", 0
    pline15 db "And I know you're happy now, but I'd die at the thought of you becoming a NEET in a few years because you're not used to the real world!", 0
    pline16 db "You trust me, right?", 0
    pline17 db "Don't make me keep worrying about you...", 0
    pline18 db "Alright, alright...", 0
    pline19 db "I'll look at a few clubs if it makes you happy.", 0
    pline20 db "No promises, though.", 0
    pline21 db "Will you at least promise me you'll try a little?", 0
    pline22 db "Yeah, I guess I'll promise you that.", 0
    pline23 db "Yaay~!", 0
    pline24 db "Why do I let myself get lectured by such a carefree girl?", 0
    pline25 db "More than that, I'm surprised I even let myself relent to her.", 0
    pline26 db "I guess seeing her worry so much about me makes me want to ease her mind at least a little bit - even if she does exaggerate everything inside of her head.", 0
    pline27 db "The school day is as ordinary as ever, and it's over before I know it.", 0
    pline28 db "After I pack up my things, I stare blankly at the wall, looking for an ounce of motivation.", 0
    pline29 db "Clubs...", 0
    pline30 db "Sayori wants me to check out some clubs.", 0
    pline31 db "I guess I have no choice but to start with the anime club...", 0
    pline32 db "Hellooo?", 0
    pline33 db "Sayori...?", 0
    pline34 db "Sayori must have come into the classroom while I was spacing out.", 0
    pline35 db "I look around and realize that I'm the only one left in the classroom.", 0
    pline36 db "I thought I'd catch you coming out of the classroom, but I saw you just sitting here and spacing out, so I came in.", 0
    pline37 db "Honestly, you're even worse than me sometimes... I'm impressed!", 0
    pline38 db "You don't need to wait up for me if it's going to make you late to your own club.", 0
    pline39 db "Well, I thought you might need some encouragement, so I thought, you know...", 0
    pline40 db "Know what?", 0
    pline41 db "Well, that you could come to my club!", 0
    pline42 db "Sayori...", 0
    pline43 db "Yeah??", 0
    pline44 db "...There is no way I'm going to your club.", 0
    pline45 db "Eeeehhhhh?! Meanie!", 0
    pline46 db "Sayori is vice president of the Literature Club.", 0
    pline47 db "Not that I was ever aware that she had any interest in literature.", 0
    pline48 db "In fact, I'm 99% sure she only did it because she thought it would be fun to help start a new club.", 0
    pline49 db `Since she was the first one to show interest after the one who proposed the club, she inherited the title "Vice President".`, 0
    pline50 db "That said, my interest in literature is guaranteed to be even less.", 0
    pline51 db "Yeah. I'm going to the anime club.", 0
    pline52 db "C'mon, please?", 0
    pline53 db "Why do you care so much, anyway?", 0
    pline54 db "Well...", 0
    pline55 db "I kind of told the club yesterday I would bring in a new member...", 0
    pline56 db "And Natsuki made cupcakes and everything...", 0
    pline57 db "Ehehe...", 0
    pline58 db "Don't make promises you can't keep!", 0
    pline59 db "I can't tell if Sayori is really that much of an airhead, or if she's so cunning as to have planned all of this out.", 0
    pline60 db "I let out a long sigh.", 0
    pline61 db "Fine... I'll stop by for a cupcake, okay?", 0
    pline62 db "Yes! Let's go~!", 0

    ; ch1 main (club gunu) - script-ch1.rpy ch1_main.
    c1line01 db "Hi again, [player]!", 0
    c1line02 db "Glad to see you didn't run away on us. Hahaha!", 0
    c1line03 db "Nah, don't worry.", 0
    c1line04 db "This might be a little strange for me, but I at least keep my word.", 0
    c1line05 db "Well, I'm back at the Literature Club.", 0
    c1line06 db "I was the last to come in, so everyone else is already hanging out.", 0
    c1line07 db "Thanks for keeping your promise, [player].", 0
    c1line08 db "I hope this isn't too overwhelming of a commitment for you.", 0
    c1line09 db "Making you dive headfirst into literature when you're not accustomed to it...", 0
    c1line10 db "Oh, come on! Like he deserves any slack.", 0
    c1line11 db "Sayori told me you didn't even want to join any clubs this year.", 0
    c1line12 db "And last year, too!", 0
    c1line13 db "I don't know if you plan to just come here and hang out, or what...", 0
    c1line14 db "But if you don't take us seriously, then you won't see the end of it.", 0
    c1line15 db "Natsuki, you certainly have a big mouth for someone who keeps her manga collection in the clubroom.", 0
    c1line16 db "M-M-M...!!", 0
    c1line17 db `Natsuki finds herself stuck between saying "Monika" and "Manga".`, 0
    c1line18 db "Manga is literature!!", 0
    c1line19 db "Swiftly defeated, Natsuki plops back into her seat.", 0
    c1line20 db "Don't worry, guys~", 0
    c1line21 db "[player] always gives it his best as long as he's having fun.", 0
    c1line22 db "He helps me with busywork without me even asking.", 0
    c1line23 db "Like cooking, cleaning my room...", 0
    c1line24 db "How dependable...", 0
    c1line25 db "Sayori, that's because your room is so messy it's distracting.", 0
    c1line26 db "And you almost set your house on fire once.", 0
    c1line27 db "Is that so... Ehehe...", 0
    c1line28 db "You two are really good friends, aren't you?", 0
    c1line29 db "I might be a little jealous...", 0
    c1line30 db "How come? You and [player] can become good friends too!", 0
    c1line31 db "U-Um...", 0
    c1line32 db "S-Sayori--", 0
    c1line33 db "Hmm?", 0
    c1line34 db "...", 0
    c1line35 db "As usual, Sayori seems oblivious to the weird situation she just put me into.", 0
    c1line36 db "Oh, oh! Yuri even brought you something today, you know~", 0
    c1line37 db "W-Wait! Sayori...", 0
    c1line38 db "Eh? Me?", 0
    c1line39 db "Um... Not really...", 0
    c1line40 db "Don't be shy~", 0
    c1line41 db "It's really nothing...", 0
    c1line42 db "What is it?", 0
    c1line43 db "N-Never mind!", 0
    c1line44 db "Sayori made it sound like a big deal when it's really not...", 0
    c1line45 db "Uuuuh, what do I do...", 0
    c1line46 db "Eh? I'm sorry, Yuri, I wasn't thinking...", 0
    c1line47 db "I guess that means it's up to me to rescue this situation...", 0
    c1line48 db "Hey, don't worry about it.", 0
    c1line49 db "First of all, I wasn't expecting anything in the first place.", 0
    c1line50 db "So any nice gesture from you is a pleasant surprise.", 0
    c1line51 db "It'll make me happy no matter what.", 0
    c1line52 db "I-Is that so...", 0
    c1line53 db "Yeah. I won't make it a big deal if you don't want it to be.", 0
    c1line54 db "Alright...", 0
    c1line55 db "Well, here.", 0
    c1line56 db "Yuri reaches into her bag and pulls out a book.", 0
    c1line57 db "I didn't want you to feel left out...", 0
    c1line58 db "So I picked out a book that I thought you might enjoy.", 0
    c1line59 db "It's a short read, so it should keep your attention, even if you don't usually read.", 0
    c1line60 db "And we could, you know...", 0
    c1line61 db "Discuss it...if you wanted...", 0
    c1line62 db "Th-This is...", 0
    c1line63 db "How is this girl accidentally being so cute?", 0
    c1line64 db "She even picked out a book she thinks I'll like, despite me not reading much...", 0
    c1line65 db "Yuri, thank you! I'll definitely read this!", 0
    c1line66 db "I enthusiastically take the book.", 0
    c1line67 db "Phew...", 0
    c1line68 db "Well, you can read it at your own pace.", 0
    c1line69 db "I look forward to hearing what you think.", 0
    c1line70 db "Now that everyone's settled in, I expected Monika to kick off some scheduled activities for the club.", 0
    c1line71 db "But that doesn't seem to be the case.", 0
    c1line72 db "Sayori and Monika are having a cheery conversation in the corner.", 0
    c1line73 db "Yuri's face is already buried in a book.", 0
    c1line74 db "I can't help but notice her intense expression, like she was waiting for this chance.", 0
    c1line75 db "Meanwhile, Natsuki is rummaging around in the closet.", 0
    c1line76 db "By the way, did you remember to write a poem last night?", 0
    c1line77 db "Y-Yeah...", 0
    c1line78 db "My relaxation ends.", 0
    c1line79 db "I can't believe I agreed to do something so embarrassing.", 0
    c1line80 db "I couldn't really find much inspiration, since I've never really done this before.", 0
    c1line81 db "Well, now that everyone's ready, why don't you find someone to share with?", 0
    c1line82 db "I can't wait~!", 0
    c1line83 db "Sayori and Monika enthusiastically pull out their poems.", 0
    c1line84 db "Sayori's is on a wrinkled sheet of loose leaf torn from a spiral notebook.", 0
    c1line85 db "On the other hand, Monika wrote hers in a composition notebook.", 0
    c1line86 db "I can already see Monika's pristine handwriting from where I sit.", 0
    c1line87 db "Natsuki and Yuri reluctantly comply as well, reaching into their bags.", 0
    c1line88 db "I do the same, myself.", 0
    ch1eb_000 db "So, of course that's going to be...!", 0
    ch1eb_001 db "Natsuki.", 0
    ch1eb_002 db "Yuri.", 0
    ch1eb_003 db "Help me, Sayori!!", 0
    ch1eb_004 db "Okay, everyone!", 0
    ch1eb_005 db "It's just about time for us to leave.", 0
    ch1eb_006 db "How did you all feel about sharing poems?", 0
    ch1eb_007 db "It was a lot of fun!", 0
    ch1eb_008 db "Well, I'd say it was worth it.", 0
    ch1eb_009 db "It was alright. Well, mostly.", 0
    ch1eb_010 db "[player], how about you?", 0
    ch1eb_011 db "...Yeah, I'd say the same.", 0
    ch1eb_012 db "It was a neat thing to talk about with everyone.", 0
    ch1eb_013 db "Awesome!", 0
    ch1eb_014 db "In that case, we'll do the same thing tomorrow.", 0
    ch1eb_015 db "And maybe you learned something from your friends, too.", 0
    ch1eb_016 db "So your poems will turn out even better!", 0
    ch1eb_017 db "...", 0
    ch1eb_018 db "I think to myself.", 0
    ch1eb_019 db "I did learn a little more about the kinds of poems everyone likes.", 0
    ch1eb_020 db "With any luck, that means I can at least do a better job impressing those I want to impress.", 0
    ch1eb_021 db "I nod to myself with newfound determination.", 0
    ch1eb_022 db "[player]!", 0
    ch1eb_023 db "Ready to walk home?", 0
    ch1eb_024 db "Sure, let's go.", 0
    ch1eb_025 db "Ehehe~", 0
    ch1eb_026 db "Sayori beams at me.", 0
    ch1eb_027 db "It truly has been a while since Sayori and I have spent this much time together.", 0
    ch1eb_028 db "I can't really say I'm not enjoying it, either.", 0
    ch1eb_029 db "Sayori...", 0
    ch1eb_030 db "About what happened earlier...", 0
    ch1eb_031 db "Eh? What do you mean?", 0
    ch1eb_032 db "You know, between Yuri and Natsuki.", 0
    ch1eb_033 db "Does that kind of thing happen often?", 0
    ch1eb_034 db "No, no, no!", 0
    ch1eb_035 db "That's really the first time I've seen them fight like that...", 0
    ch1eb_036 db "I promise they're both wonderful people.", 0
    ch1eb_037 db "You don't... You don't hate them, do you??", 0
    ch1eb_038 db "No, I don't hate them!", 0
    ch1eb_039 db "I just wanted your opinion, that's all.", 0
    ch1eb_040 db "I can see why they'd make good friends with you.", 0
    ch1eb_041 db "Phew...", 0
    ch1eb_042 db "You know, [player]...", 0
    ch1eb_043 db "It's nice that I get to spend time with you in the club.", 0
    ch1eb_044 db "But I think seeing you get along with everyone is what makes me the happiest.", 0
    ch1eb_045 db "And I think everyone really likes you, too!", 0
    ch1eb_046 db "That's--!", 0
    ch1eb_047 db "Ehehe~", 0
    ch1eb_048 db "Every day is going to be so much fun~", 0
    ch1eb_049 db "Sigh...", 0
    ch1eb_050 db "It looks like Sayori still hasn't caught onto the kind of situation I'm in.", 0
    ch1eb_051 db "Sure, being friends with everyone is nice, but...", 0
    ch1eb_052 db "...Does it really need to stop there?", 0
    ch1eb_053 db "We'll just have to see what the future holds, Sayori.", 0
    ch1eb_054 db "I pat Sayori on the shoulder.", 0
    ch1eb_055 db "I said that more to myself than to her, but it's easy to use Sayori as an internal monologue sometimes.", 0
    ch1eb_056 db "Okay~!", 0
    ch1eb_057 db "Yeah...", 0
    ch1eb_058 db "Let's do this!", 0
    ch1e_000 db "Phew...", 0
    ch1e_001 db "I guess that's everyone.", 0
    ch1e_002 db "I glance around the room.", 0
    ch1e_003 db "That was a little more stressful than I anticipated.", 0
    ch1e_004 db "It's as if everyone is judging me for my mediocre writing abilities...", 0
    ch1e_005 db "Even if they're just being nice, there's no way my poems can stand up to theirs.", 0
    ch1e_006 db "This is a literature club, after all.", 0
    ch1e_007 db "I sigh.", 0
    ch1e_008 db "I guess that's what I ended up getting myself into.", 0
    ch1e_009 db "Across the room, Sayori and Monika are happily chatting.", 0
    ch1e_010 db "My eyes land on Yuri and Natsuki.", 0
    ch1e_011 db "They gingerly exchange sheets of paper, sharing their respective poems.", 0
    ch1e_012 db "As they read in tandem, I watch each of their expressions change.", 0
    ch1e_013 db "Natsuki's eyebrows furrow in frustration.", 0
    ch1e_014 db "Meanwhile, Yuri smiles sadly.", 0
    ch1e_015 db "{i}(What's with this language...?){/i}", 0
    ch1e_016 db "Eh?", 0
    ch1e_017 db "Um...did you say something?", 0
    ch1e_018 db "Oh, it's nothing.", 0
    ch1e_019 db "Natsuki dismissively returns the poem to the desk with one hand.", 0
    ch1e_020 db "I guess you could say it's fancy.", 0
    ch1e_021 db "Ah-- Thanks...", 0
    ch1e_022 db "Yours is...cute...", 0
    ch1e_023 db "Cute?", 0
    ch1e_024 db "Did you completely miss the symbolism or something?", 0
    ch1e_025 db "It's clearly about the feeling of giving up.", 0
    ch1e_026 db "How can that be cute?", 0
    ch1e_027 db "I-I know that!", 0
    ch1e_028 db "I just meant...", 0
    ch1e_029 db "The language, I guess...", 0
    ch1e_030 db "I was trying to say something nice...", 0
    ch1e_031 db "Eh?", 0
    ch1e_032 db "You mean you have to try that hard to come up with something nice to say?", 0
    ch1e_033 db "Thanks, but it really didn't come out nice at all!", 0
    ch1e_034 db "Um...", 0
    ch1e_035 db "Well, I do have a couple suggestions...", 0
    ch1e_036 db "Hmph.", 0
    ch1e_037 db "If I was looking for suggestions, I would have asked someone who actually liked it.", 0
    ch1e_038 db "Which people {i}did{/i}, by the way.", 0
    ch1e_039 db "Sayori liked it.", 0
    ch1e_040 db "And [player] did, too!", 0
    ch1e_041 db "So based on that, I'll gladly give you some suggestions of my own.", 0
    ch1e_042 db "First of all--", 0
    ch1e_043 db "Excuse me...", 0
    ch1e_044 db "I appreciate the offer, but I've spent a long time establishing my writing style.", 0
    ch1e_045 db "I don't expect it to change anytime soon, unless of course I come across something particularly inspiring.", 0
    ch1e_046 db "Which I haven't yet.", 0
    ch1e_047 db "Nn...!", 0
    ch1e_048 db "And [player] liked my poem too, you know.", 0
    ch1e_049 db "He even told me he was impressed by it.", 0
    ch1e_050 db "Natsuki suddenly stands up.", 0
    ch1e_051 db "Oh?", 0
    ch1e_052 db "I didn't realize you were so invested in trying to impress our new member, Yuri.", 0
    ch1e_053 db "E-Eh?!", 0
    ch1e_054 db "That's not what I...!", 0
    ch1e_055 db "Uu...", 0
    ch1e_056 db "You...You're just...", 0
    ch1e_057 db "Yuri stands up as well.", 0
    ch1e_058 db "Maybe you're just jealous that [player] appreciates my advice more than he appreciated yours!", 0
    ch1e_059 db "Huh! And how do you know he didn't appreciate {i}my{/i} advice more?", 0
    ch1e_060 db "Are you that full of yourself?", 0
    ch1e_061 db "I...!", 0
    ch1e_062 db "No...", 0
    ch1e_063 db "If I was full of myself...", 0
    ch1e_064 db "...I would deliberately go out of my way to make everything I do overly cutesy!", 0
    ch1e_065 db "Uuuuuu...!", 0
    ch1e_066 db "U-Um!!", 0
    ch1e_067 db "Is everyone okay...?", 0
    ch1e_068 db "Well, you know what?!", 0
    ch1e_069 db "I wasn't the one whose boobs magically grew a size bigger as soon as [player] started showing up!!", 0
    ch1e_070 db "N-Natsuki!!", 0
    ch1e_071 db "Um, Natsuki, that's a little--", 0
    ch1e_072 db "This doesn't involve you!", 0
    ch1e_073 db "I-I don't like fighting, guys...!", 0
    ch1e_074 db "Suddenly, both girls turn towards me, as if they just noticed I was standing there.", 0
    ch1e_075 db "[player]...!", 0
    ch1e_076 db "She-- She's just trying to make me look bad...!", 0
    ch1e_077 db "That's not true!", 0
    ch1e_078 db "She started it!", 0
    ch1e_079 db "If she could get over herself and learn to appreciate that {i}simple{/i} writing is more effective...", 0
    ch1e_080 db "Then this wouldn't have happened in the first place!", 0
    ch1e_081 db "What's the point in making your poems all convoluted for no reason?", 0
    ch1e_082 db "The meaning should jump out at the reader, not force them to have to figure it out.", 0
    ch1e_083 db "Help me explain that to her, [player]!", 0
    ch1e_084 db "W-Wait!", 0
    ch1e_085 db "There's a reason we have so many deep and expressive words in our language!", 0
    ch1e_086 db "It's the only way to convey complex feelings and meaning the most effectively.", 0
    ch1e_087 db "Avoiding them is not only unnecessarily limiting yourself...it's also a waste!", 0
    ch1e_088 db "You understand that, right, [player]?", 0
    ch1e_089 db "Um...!", 0
    ch1e_090 db "Well??", 0
    ch1e_091 db "...", 0
    ch1e_092 db "How did I get dragged into this in the first place?!", 0
    ch1e_093 db "It's not like I know anything about writing...", 0
    ch1e_094 db "But whomever I agree with, they'll probably think more highly of me!", 0

    ; dq tip, isim (SAY: konusan; SHOW/HIDE: karakter), metin, ifade, transform
    ch0_script:
        dq ENTRY_MUSIC, 1,         0,      -1, -1       ; play music t2
        dq ENTRY_SAY, name_sayori, line01, -1, -1
        dq ENTRY_SAY, 0,           line02, -1, -1
        dq ENTRY_SAY, 0,           line03, -1, -1
        dq ENTRY_SAY, 0,           line04, -1, -1
        dq ENTRY_SAY, 0,           line05, -1, -1
        dq ENTRY_SAY, 0,           line06, -1, -1
        dq ENTRY_SAY, 0,           line07, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 0,  0            ; sayori 4p at t11
        dq ENTRY_SAY, name_sayori, line08, -1, -1
        dq ENTRY_SAY, name_sayori, line09, -1, -1
        dq ENTRY_SAY, name_sayori, line10, -1, -1
        dq ENTRY_SAY, name_mc,     line11, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 1            ; show sayori at s11
        dq ENTRY_SAY, name_sayori, line12, 1,  -1       ; 5c
        dq ENTRY_SAY, name_sayori, line13, -1, -1
        dq ENTRY_SAY, name_mc,     line14, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 6            ; show sayori zorder 2 at t11
        dq ENTRY_SAY, name_sayori, line15, 2,  -1       ; 1a
        dq ENTRY_SAY, name_sayori, line16, -1, -1
        dq ENTRY_SAY, name_sayori, line17, -1, -1
        dq ENTRY_SAY, name_mc,     line18, -1, -1
        dq ENTRY_SAY, name_sayori, line19, 3,  -1       ; 1q
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5            ; hide sayori (thide)
        dq ENTRY_SAY, 0,           line20, -1, -1
        dq ENTRY_SAY, 0, pline01, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  4,  0       ; show sayori 3a zorder 2 at t11
        dq ENTRY_SAY, name_sayori, pline02, -1, -1
        dq ENTRY_SAY, name_sayori, pline03, -1, -1
        dq ENTRY_SAY, name_mc, pline04, -1, -1
        dq ENTRY_SAY, name_mc, pline05, -1, -1
        dq ENTRY_SAY, name_mc, pline06, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  1       ; show sayori at s11
        dq ENTRY_SAY, name_sayori, pline07,  5, -1
        dq ENTRY_SAY, name_sayori, pline08, -1, -1
        dq ENTRY_SAY, name_mc, pline09, -1, -1
        dq ENTRY_SAY, 0, pline10, -1, -1
        dq ENTRY_SAY, 0, pline11, -1, -1
        dq ENTRY_SAY, name_sayori, pline12,  6, -1
        dq ENTRY_SAY, name_sayori, pline13, -1, -1
        dq ENTRY_SAY, name_sayori, pline14, -1, -1
        dq ENTRY_SAY, name_sayori, pline15, -1, -1
        dq ENTRY_SAY, name_sayori, pline16,  7, -1
        dq ENTRY_SAY, name_sayori, pline17, -1, -1
        dq ENTRY_SAY, name_mc, pline18, -1, -1
        dq ENTRY_SAY, name_mc, pline19, -1, -1
        dq ENTRY_SAY, name_mc, pline20, -1, -1
        dq ENTRY_SAY, name_sayori, pline21,  8, -1
        dq ENTRY_SAY, name_mc, pline22, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 2 at t11
        dq ENTRY_SAY, name_sayori, pline23,  9, -1
        dq ENTRY_SAY, 0, pline24, -1, -1
        dq ENTRY_SAY, 0, pline25, -1, -1
        dq ENTRY_SAY, 0, pline26, -1, -1
        dq ENTRY_SCENE, 3, 3, -1, -1       ; scene bg + with wipeleft_scene
        dq ENTRY_SAY, 0, pline27, -1, -1
        dq ENTRY_SAY, 0, pline28, -1, -1
        dq ENTRY_SAY, name_mc, pline29, -1, -1
        dq ENTRY_SAY, 0, pline30, -1, -1
        dq ENTRY_SAY, 0, pline31, -1, -1
        dq ENTRY_SAY, name_sayori, pline32, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 81,  0       ; show sayori 1b zorder 2 at t11
        dq ENTRY_SAY, name_mc, pline33, -1, -1
        dq ENTRY_SAY, 0, pline34, -1, -1
        dq ENTRY_SAY, 0, pline35, -1, -1
        dq ENTRY_SAY, name_sayori, pline36,  2, -1
        dq ENTRY_SAY, name_sayori, pline37, -1, -1
        dq ENTRY_SAY, name_mc, pline38, -1, -1
        dq ENTRY_SAY, name_sayori, pline39, 82, -1
        dq ENTRY_SAY, name_mc, pline40, -1, -1
        dq ENTRY_SAY, name_sayori, pline41,  2, -1
        dq ENTRY_SAY, name_mc, pline42, -1, -1
        dq ENTRY_SAY, name_sayori, pline43,  9, -1
        dq ENTRY_SAY, name_mc, pline44, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  1       ; show sayori at s11
        dq ENTRY_SAY, name_sayori, pline45, 84, -1
        dq ENTRY_SAY, 0, pline46, -1, -1
        dq ENTRY_SAY, 0, pline47, -1, -1
        dq ENTRY_SAY, 0, pline48, -1, -1
        dq ENTRY_SAY, 0, pline49, -1, -1
        dq ENTRY_SAY, 0, pline50, -1, -1
        dq ENTRY_SAY, name_mc, pline51, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  6       ; show sayori zorder 2 at t11
        dq ENTRY_SAY, name_sayori, pline52, 72, -1
        dq ENTRY_SAY, name_mc, pline53, -1, -1
        dq ENTRY_SAY, name_sayori, pline54, 83, -1
        dq ENTRY_SAY, name_sayori, pline55, -1, -1
        dq ENTRY_SAY, name_sayori, pline56, -1, -1
        dq ENTRY_SAY, name_sayori, pline57, -1, -1
        dq ENTRY_SAY, name_mc, pline58, -1, -1
        dq ENTRY_SAY, 0, pline59, -1, -1
        dq ENTRY_SAY, 0, pline60, -1, -1
        dq ENTRY_SAY, name_mc, pline61, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h11
        dq ENTRY_SAY, name_sayori, pline62,  9, -1
        dq ENTRY_MUSIC, -1,        0,      -1, -1       ; stop music
        dq ENTRY_SCENE, 1,         3,      -1, -1       ; scene bg corridor with wipeleft_scene
        dq ENTRY_SAY, 0,           line21, -1, -1
        dq ENTRY_SAY, 0,           line22, -1, -1
        dq ENTRY_SAY, 0,           line22a, -1, -1
        dq ENTRY_SCENE, 2,         2,      -1, -1       ; scene bg club_day with wipeleft
        dq ENTRY_MUSIC, 2,         0,      -1, -1       ; play music t3
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 10, 7            ; show sayori 4 at l41
        dq ENTRY_SAY, name_sayori, line23, -1, -1
        dq ENTRY_SAY, name_mc,     line24, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  8            ; show sayori at lhide; hide sayori
        dq ENTRY_SAY, 0,           line25, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 11, 0             ; show yuri 1a zorder 2 at t11
        dq ENTRY_SAY, name_yuri,   line26, -1, -1
        dq ENTRY_SAY, name_yuri,   line27, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 9             ; show yuri zorder 2 at t22
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 13, 10          ; show natsuki 4c zorder 2 at t21
        dq ENTRY_SAY, name_natsuki, line28, -1, -1
        dq ENTRY_SAY, name_natsuki, line29, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 13            ; show yuri zorder 2 at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12          ; show natsuki zorder 2 at t32
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 15, 11           ; show monika 1k zorder 2 at t31
        dq ENTRY_SAY, name_monika, line30, -1, -1
        dq ENTRY_SAY, name_monika, line31, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1           ; show monika 1a
        dq ENTRY_SAY, name_mc,     line32, -1, -1
        dq ENTRY_SAY, 0,           line33, -1, -1
        dq ENTRY_SAY, 0,           line34, -1, -1
        dq ENTRY_SAY, 0,           line35, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5            ; hide monika (thide)
        dq ENTRY_HIDE, CHAR_YURI,  0, 0,  5             ; hide yuri (thide)
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 15           ; show natsuki at f32 (yakinlasma yok)
        dq ENTRY_SAY, name_natsuki, line36, 14, -1      ; 2c
        dq ENTRY_SAY, name_natsuki, line37, -1, -1
        dq ENTRY_SAY, name_mc,     line38, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 12, 16            ; show yuri 2l at f33
        dq ENTRY_SAY, name_yuri,   line39, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 15          ; show natsuki at f32
        dq ENTRY_SAY, name_natsuki, line40, 20, -1      ; 5s
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12          ; show natsuki at t32
        dq ENTRY_SAY, 0,           line41, -1, -1
        dq ENTRY_SAY, 0,           line42, -1, -1
        dq ENTRY_SAY, 0,           line43, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 17, 14           ; show sayori 2q at f31
        dq ENTRY_SAY, name_sayori, line44, -1, -1
        dq ENTRY_SAY, 0,           line45, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 18, 11           ; show sayori 1x at t31
        dq ENTRY_SAY, name_sayori, line46, -1, -1
        dq ENTRY_SAY, name_sayori, line47, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11           ; show sayori at t31
        dq ENTRY_SHOW, CHAR_YURI,  0, 19, 16            ; show yuri 4b at f33
        dq ENTRY_SAY, name_yuri,   line48, -1, -1
        dq ENTRY_SAY, 0,           line49, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 13            ; show yuri at t33
        dq ENTRY_SAY, name_mc,     line50, -1, -1
        dq ENTRY_HIDE, CHAR_YURI,  0, 0,  5             ; hide yuri (thide)
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, 5            ; hide natsuki (thide)
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 2, 14            ; show sayori 1a at f31
        dq ENTRY_SAY, name_sayori, line51, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11           ; show sayori at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 15           ; show monika 2a at f32
        dq ENTRY_SAY, name_monika, line52, -1, -1
        dq ENTRY_SAY, name_monika, line53, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 22, 2            ; show monika 5a at hop
        dq ENTRY_SAY, 0,           line54, -1, -1
        dq ENTRY_SAY, 0,           line55, -1, -1
        dq ENTRY_SAY, 0,           line56, -1, -1
        dq ENTRY_SAY, 0,           line57, -1, -1
        dq ENTRY_SAY, 0,           line58, -1, -1
        dq ENTRY_SAY, name_mc,     line59, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5            ; hide monika (thide)
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 23, 14           ; show sayori 4x at f31
        dq ENTRY_SAY, name_sayori, line60, -1, -1
        dq ENTRY_SAY, name_sayori, line61, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11           ; show sayori at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24, 15          ; show natsuki 1e at f32
        dq ENTRY_SAY, name_natsuki, line62, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12          ; show natsuki at t32
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14           ; show sayori at f31
        dq ENTRY_SAY, name_sayori, line63, 25, -1       ; 5a
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11           ; show sayori at t31
        dq ENTRY_SHOW, CHAR_YURI,  0, 11, 16            ; show yuri 1a at f33
        dq ENTRY_SAY, name_yuri,   line64, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  -1   ; hide sayori
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1   ; hide natsuki
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,    -1   ; hide yuri
        dq ENTRY_SAY, 0, line65, -1, -1
        dq ENTRY_SAY, 0, line66, -1, -1
        dq ENTRY_SAY, 0, line67, -1, -1
        dq ENTRY_SAY, 0, line68, -1, -1
        dq ENTRY_SAY, 0, line69, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 26, 12   ; natsuki 2z at t32
        dq ENTRY_SAY, name_natsuki, line70, -1, -1
        dq ENTRY_SAY, name_natsuki, line71, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 27, 11   ; sayori 4m at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 28, 13   ; monika 2d at t33
        dq ENTRY_SAY, name_sayori, line72, -1, -1
        dq ENTRY_SAY, 0, line73, -1, -1
        dq ENTRY_SAY, 0, line74, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14   ; sayori at f31
        dq ENTRY_SAY, name_sayori, line75, 29, -1   ; 4r
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 11   ; sayori at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 16   ; monika at f33
        dq ENTRY_SAY, name_monika, line76, 30, -1   ; 2b
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 13   ; monika at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 15   ; natsuki at f32
        dq ENTRY_SAY, name_natsuki, line77, 31, -1   ; 2d
        dq ENTRY_SAY, name_natsuki, line78, -1, -1
        dq ENTRY_SAY, 0, line79, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12   ; natsuki at t32
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 14   ; sayori at f31
        dq ENTRY_SAY, name_sayori, line80, 32, -1   ; 4q
        dq ENTRY_SAY, 0, line81, -1, -1

        dq ENTRY_SAY, 0,           line82, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5            ; hide sayori (thide)
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5            ; hide monika (thide)
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 33, 12          ; show natsuki 1c at t32
        dq ENTRY_SAY, 0,           line83, -1, -1
        dq ENTRY_SAY, 0,           line84, -1, -1
        dq ENTRY_SAY, 0,           line85, -1, -1
        dq ENTRY_SAY, 0,           line86, -1, -1
        dq ENTRY_SAY, 0,           line87, -1, -1
        dq ENTRY_SAY, name_mc,     line88, -1, -1
        dq ENTRY_SAY, name_mc,     line89, -1, -1

        dq ENTRY_SAY, name_natsuki, line90, 34, -1      ; 5h
        dq ENTRY_SAY, 0,           line91, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 1           ; show natsuki at s32
        dq ENTRY_SAY, name_natsuki, line92, 20, -1      ; 5s
        dq ENTRY_SAY, name_mc,     line93, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 12          ; show natsuki at t32
        dq ENTRY_SAY, name_natsuki, line94, 35, -1      ; 12c
        dq ENTRY_SAY, name_natsuki, line95, -1, -1
        dq ENTRY_SAY, name_mc,     line96, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, 5            ; hide natsuki (thide)
        dq ENTRY_SAY, 0,           line96a, -1, -1

        dq ENTRY_SAY, 0,           line97, -1, -1
        dq ENTRY_SAY, 0,           line98, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 11, 10            ; show yuri 1a at t21
        dq ENTRY_SAY, name_mc,     line99, -1, -1
        dq ENTRY_SAY, name_yuri,   line100, -1, -1
        dq ENTRY_SAY, name_yuri,   line101, -1, -1
        dq ENTRY_SAY, name_mc,     line102, -1, -1

        dq ENTRY_SHOW, CHAR_MONIKA, 0, 36, 9            ; show monika 4a at t22
        dq ENTRY_SAY, name_monika, line103, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 19            ; show yuri at h21 (hop)
        dq ENTRY_SAY, name_yuri,   line104, 37, -1      ; 3n
        dq ENTRY_SAY, 0,           line105, -1, -1
        dq ENTRY_SAY, name_yuri,   line106, 38, -1      ; 4b
        dq ENTRY_SAY, name_mc,     line107, -1, -1
        dq ENTRY_SAY, name_mc,     line108, -1, -1
        dq ENTRY_SAY, name_yuri,   line109, 39, -1      ; 2u
        dq ENTRY_SAY, 0,           line110, -1, -1
        dq ENTRY_SAY, 0,           line111, -1, -1
        dq ENTRY_HIDE, CHAR_YURI,  0, 0, 5              ; hide yuri (thide)
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 6            ; show monika at t11
        dq ENTRY_SAY, name_monika, line112, 16, -1      ; 1

        dq ENTRY_SAY, name_mc,     line113, -1, -1
        dq ENTRY_SAY, 0,           line114, -1, -1
        dq ENTRY_SAY, 0,           line115, -1, -1
        dq ENTRY_SAY, name_mc,     line116, -1, -1
        dq ENTRY_SAY, name_monika, line117, 40, -1      ; 1j
        dq ENTRY_SAY, name_monika, line118, 41, -1      ; 1b
        dq ENTRY_SAY, name_monika, line119, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1           ; show monika 1a
        dq ENTRY_SAY, name_mc,     line120, -1, -1
        dq ENTRY_SAY, name_mc,     line121, -1, -1
        dq ENTRY_SAY, name_mc,     line122, -1, -1
        dq ENTRY_SAY, name_mc,     line123, -1, -1
        dq ENTRY_SAY, name_monika, line124, 42, -1      ; 5
        dq ENTRY_SAY, name_monika, line125, -1, -1
        dq ENTRY_SAY, name_monika, line126, -1, -1
        dq ENTRY_SAY, name_monika, line127, -1, -1
        dq ENTRY_SAY, name_monika, line128, 42, -1      ; 1b
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, -1           ; show monika 1a
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 43, 11           ; show sayori 3q at t31
        dq ENTRY_SAY, name_sayori, line129, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 11, 13            ; show yuri 1 at t33
        dq ENTRY_SAY, 0,           line130, -1, -1


        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, 5             ; hide sayori
        dq ENTRY_HIDE, CHAR_YURI,  0, 0, 5              ; hide yuri
        dq ENTRY_SAY, name_mc,     line162, -1, -1
        dq ENTRY_SAY, name_mc,     line163, -1, -1
        dq ENTRY_SAY, name_monika, line164, 48, -1      ; 3b
        dq ENTRY_SAY, name_monika, line165, -1, -1
        dq ENTRY_SAY, name_monika, line166, -1, -1
        dq ENTRY_SAY, name_monika, line167, -1, -1
        dq ENTRY_SAY, name_monika, line168, -1, -1
        dq ENTRY_SAY, name_monika, line169, 49, -1      ; 2k
        dq ENTRY_SAY, name_monika, line170, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 9            ; show monika 2a at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29, 10           ; show sayori 4r at t21
        dq ENTRY_SAY, name_sayori, line171, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 13           ; show monika at t33
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 12           ; show sayori at t32
        dq ENTRY_SHOW, CHAR_YURI,  0, 11, 11            ; show yuri 1a at t31
        dq ENTRY_SAY, name_yuri,   line172, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 20           ; show monika at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 21           ; show sayori at t43
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 22            ; show yuri at t42
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 55, 23          ; show natsuki 4d at t41
        dq ENTRY_SAY, name_natsuki, line173, -1, -1
        dq ENTRY_SAY, 0,           line174, -1, -1

        dq ENTRY_SAY, 0,           line175, -1, -1
        dq ENTRY_SAY, 0,           line176, -1, -1
        dq ENTRY_SAY, 0,           line177, -1, -1
        dq ENTRY_SAY, 0,           line178, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, 5             ; hide sayori
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, 5             ; hide monika
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, 5            ; hide natsuki
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 12            ; show yuri at t32
        dq ENTRY_SAY, name_yuri,   line179, -1, -1
        dq ENTRY_SAY, name_mc,     line180, -1, -1
        dq ENTRY_SAY, 0,           line181, -1, -1
        dq ENTRY_SAY, name_mc,     line182, -1, -1
        dq ENTRY_SAY, 0,           line183, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 33, 23          ; show natsuki 1c at t41
        dq ENTRY_SAY, 0,           line184, -1, -1
        dq ENTRY_SAY, 0,           line185, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, 5            ; hide natsuki
        dq ENTRY_SAY, name_yuri,   line186, 50, -1      ; 3u

        dq ENTRY_SAY, name_mc,     line187, -1, -1
        dq ENTRY_SAY, 0,           line188, -1, -1
        dq ENTRY_SAY, 0,           line189, -1, -1
        dq ENTRY_SAY, name_mc,     line190, -1, -1
        dq ENTRY_SAY, name_yuri,   line191, 51, -1      ; 1l
        dq ENTRY_SAY, 0,           line192, -1, -1
        dq ENTRY_SAY, name_yuri,   line193, 11, -1      ; 1a
        dq ENTRY_SAY, name_yuri,   line194, -1, -1
        dq ENTRY_SAY, name_yuri,   line195, 54, -1      ; 1f
        dq ENTRY_SAY, 0,           line196, -1, -1
        dq ENTRY_SAY, 0,           line197, -1, -1
        dq ENTRY_SAY, name_yuri,   line198, 52, -1      ; 2m
        dq ENTRY_SAY, name_yuri,   line199, -1, -1
        dq ENTRY_SAY, name_yuri,   line200, 53, -1      ; 2a
        dq ENTRY_SAY, name_yuri,   line201, -1, -1
        dq ENTRY_SAY, name_mc,     line202, -1, -1
        dq ENTRY_SAY, 0,           line203, -1, -1
        dq ENTRY_SAY, 0,           line204, -1, -1

        dq ENTRY_SHOW, CHAR_MONIKA, 0, 46, 16           ; show monika 1d at f33
        dq ENTRY_SAY, name_monika, line205, -1, -1
        dq ENTRY_SAY, name_monika, line206, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 13           ; show monika at t33
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 15            ; show yuri at f32
        dq ENTRY_SAY, name_yuri,   line207, 11, -1      ; 1a
        dq ENTRY_SAY, name_yuri,   line208, -1, -1
        dq ENTRY_SAY, name_yuri,   line209, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 12            ; show yuri at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 56, 14          ; show natsuki 5q at f31
        dq ENTRY_SAY, name_natsuki, line210, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11          ; show natsuki at t31
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 15            ; show yuri at f32
        dq ENTRY_SAY, name_yuri,   line211, 54, -1      ; 1f
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 12            ; show yuri at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 14          ; show natsuki at f31
        dq ENTRY_SAY, name_natsuki, line212, 57, -1     ; 5c
        dq ENTRY_SAY, 0,           line213, -1, -1
        dq ENTRY_SAY, name_natsuki, line214, 56, -1     ; 5q

        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11          ; show natsuki at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 16           ; show monika at f33
        dq ENTRY_SAY, name_monika, line215, 16, -1      ; 1a
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 13           ; show monika at t33
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 58, 14          ; show natsuki 1o at f31
        dq ENTRY_SAY, name_natsuki, line216, -1, -1
        dq ENTRY_SAY, name_natsuki, line217, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11          ; show natsuki at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 16           ; show monika at f33
        dq ENTRY_SAY, name_monika, line218, 48, -1      ; 3b
        dq ENTRY_SAY, name_monika, line219, -1, -1
        dq ENTRY_SAY, name_natsuki, line220, -1, -1

        dq ENTRY_SAY, name_natsuki, line221, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11          ; show natsuki at t31
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 16           ; show monika at f33
        dq ENTRY_SAY, name_monika, line222, 40, -1      ; 1j
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, 5
        dq ENTRY_HIDE, CHAR_YURI,  0, 0, 5
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 58, 22          ; show natsuki 1r at t42
        dq ENTRY_SHOW, CHAR_SAYORI, CHAR_NATSUKI, 32, 7 ; show sayori 4q behind natsuki at l41
        dq ENTRY_SAY, name_sayori, line223, -1, -1
        dq ENTRY_SAY, name_sayori, line224, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, CHAR_NATSUKI, -1, 10 ; show sayori behind natsuki at t21
        dq ENTRY_SAY, 0,           line225, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 24          ; show natsuki at h42 (hop)
        dq ENTRY_SAY, name_natsuki, line226, 59, -1     ; 1v

        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 6           ; show natsuki at t11 (replace)
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, 5             ; hide sayori
        dq ENTRY_SAY, name_mc,     line227, -1, -1
        dq ENTRY_SAY, name_natsuki, line228, 33, -1     ; 1c
        dq ENTRY_SAY, name_natsuki, line229, -1, -1
        dq ENTRY_SAY, name_mc,     line230, -1, -1
        dq ENTRY_SAY, name_mc,     line231, -1, -1
        dq ENTRY_SAY, name_natsuki, line232, 56, -1     ; 5q
        dq ENTRY_SAY, 0,           line233, -1, -1
        dq ENTRY_SAY, name_natsuki, line234, -1, -1
        dq ENTRY_SAY, name_mc,     line235, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 61, 25            ; show yuri 2f at t31
        dq ENTRY_SAY, name_yuri,   line236, -1, -1
        dq ENTRY_SAY, name_yuri,   line237, -1, -1
        dq ENTRY_SAY, name_yuri,   line238, 62, -1      ; 2k
        dq ENTRY_SAY, name_yuri,   line239, -1, -1

        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, 5            ; hide natsuki
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 21, 13           ; show monika 2a at t33
        dq ENTRY_SAY, name_monika, line240, -1, -1
        dq ENTRY_SAY, name_monika, line241, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 26            ; show yuri at s31
        dq ENTRY_SAY, name_yuri,   line242, 63, -1      ; 3o
        dq ENTRY_SAY, name_mc,     line243, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 64, 12           ; show sayori 2g at t32
        dq ENTRY_SAY, name_sayori, line244, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, 5
        dq ENTRY_HIDE, CHAR_YURI,  0, 0, 5
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, 5
        dq ENTRY_SAY, 0,           line245, -1, -1

        dq ENTRY_SHOW, CHAR_MONIKA, 0, 22, 15           ; show monika 5a at f32
        dq ENTRY_SAY, name_monika, line246, -1, -1
        dq ENTRY_SAY, name_monika, line247, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 65, 11            ; show yuri 3e at t31
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 66, 13          ; show natsuki 2k at t33

        dq ENTRY_SAY, name_ny,     line248, -1, -1
        dq ENTRY_SAY, 0,           line249, -1, -1
        dq ENTRY_SAY, name_monika, line250, 30, -1      ; 2b
        dq ENTRY_SAY, name_monika, line251, -1, -1
        dq ENTRY_SAY, name_monika, line252, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 12           ; show monika at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16          ; show natsuki at f33
        dq ENTRY_SAY, name_natsuki, line253, 56, -1     ; 5q
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13          ; show natsuki at t33
        dq ENTRY_SHOW, CHAR_YURI,  0, 67, 14            ; show yuri 3v at f31
        dq ENTRY_SAY, name_yuri,   line254, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 20          ; show natsuki at t44
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21           ; show monika at t43
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 22            ; show yuri at t42
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 29, 7            ; show sayori 4r at l41
        dq ENTRY_SAY, name_sayori, line255, -1, -1

        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27           ; show monika at f43
        dq ENTRY_SAY, name_monika, line256, 16, -1      ; 1a
        dq ENTRY_SAY, name_monika, line257, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21           ; show monika at t43
        dq ENTRY_SAY, 0,           line258, -1, -1
        dq ENTRY_SAY, name_mc,     line259, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27           ; show monika at f43
        dq ENTRY_SAY, name_monika, line260, 46, -1      ; 1d
        dq ENTRY_SAY, 0,           line261, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21           ; show monika at t43
        dq ENTRY_SAY, name_mc,     line262, -1, -1
        dq ENTRY_SAY, name_mc,     line263, -1, -1

        dq ENTRY_SAY, name_mc,     line264, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 68, -1           ; monika 1g
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 72, -1           ; sayori 1g
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 73, -1          ; natsuki 4g
        dq ENTRY_SHOW, CHAR_YURI,  0, 74, -1            ; yuri 2e
        dq ENTRY_SAY, 0,           line265, -1, -1
        dq ENTRY_SAY, 0,           line266, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 28           ; show monika at s43
        dq ENTRY_SAY, name_monika, line267, 69, -1      ; 1p
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 29            ; show yuri at s42
        dq ENTRY_SAY, name_yuri,   line268, 70, -1      ; 2v
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 30          ; show natsuki at s44
        dq ENTRY_SAY, name_natsuki, line269, 20, -1     ; 5s
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 31           ; show sayori at s41
        dq ENTRY_SAY, name_sayori, line270, 71, -1      ; 1k
        dq ENTRY_SAY, name_mc,     line271, -1, -1
        dq ENTRY_SAY, 0,           line272, -1, -1
        dq ENTRY_SAY, 0,           line273, -1, -1
        dq ENTRY_SAY, 0,           line274, -1, -1
        dq ENTRY_SAY, name_mc,     line275, -1, -1
        dq ENTRY_SAY, name_mc,     line276, -1, -1
        dq ENTRY_SAY, name_mc,     line277, -1, -1

        dq ENTRY_SHOW, CHAR_MONIKA, 0, 75, 21           ; show monika 1e at t43
        dq ENTRY_SHOW, CHAR_YURI,  0, 76, 22            ; show yuri 3f at t42
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 77, 20          ; show natsuki 1k at t44
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 78, 23           ; show sayori 4b at t41
        dq ENTRY_SAY, 0,           line278, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 32           ; show sayori at h41
        dq ENTRY_SAY, name_sayori, line279, 29, -1      ; 4r
        dq ENTRY_SAY, 0,           line280, -1, -1
        dq ENTRY_SAY, name_mc,     line281, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 33            ; show yuri at f42
        dq ENTRY_SAY, name_yuri,   line282, 79, -1      ; 1m

        dq ENTRY_SHOW, CHAR_YURI,  0, -1, 22            ; show yuri at t42
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 34          ; show natsuki at f44
        dq ENTRY_SAY, name_natsuki, line283, 56, -1     ; 5q
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 20          ; show natsuki at t44
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 27           ; show monika at f43
        dq ENTRY_SAY, name_monika, line284, 42, -1      ; 5
        dq ENTRY_SAY, name_monika, line285, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 21           ; show monika at t43
        dq ENTRY_SAY, name_mc,     line286, -1, -1
        dq ENTRY_HIDE, CHAR_YURI,  0, 0, 5
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, 5
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, 5
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 6            ; show monika at t11
        dq ENTRY_SAY, name_monika, line287, 48, -1      ; 3b
        dq ENTRY_SAY, name_monika, line288, -1, -1
        dq ENTRY_SAY, name_monika, line289, -1, -1
        dq ENTRY_SAY, name_monika, line290, -1, -1
        dq ENTRY_SAY, 0,           line291, -1, -1
        dq ENTRY_SAY, name_monika, line292, 16, -1      ; 1a
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 2            ; show monika 5 at hop
        dq ENTRY_SAY, name_monika, line293, -1, -1
        dq ENTRY_SAY, name_mc,     line294, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, 5             ; show monika zorder 1 at thide; hide monika
        dq ENTRY_SAY, 0,           line295, -1, -1
        dq ENTRY_SAY, 0,           line296, -1, -1
        dq ENTRY_SAY, 0,           line297, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 2, 0             ; show sayori 1a at t11
        dq ENTRY_SAY, name_sayori, line298, -1, -1
        dq ENTRY_SAY, 0,           line299, -1, -1
        dq ENTRY_SAY, name_mc,     line300, -1, -1
        dq ENTRY_SAY, name_sayori, line301, 32, -1      ; 4q
        dq ENTRY_SCENE, 0,         3,      -1, -1       ; scene bg residential_day with wipeleft_scene
        dq ENTRY_SAY, 0,           line302, -1, -1
        dq ENTRY_SAY, 0,           line303, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 2, 23            ; show sayori 1 at t41
        dq ENTRY_SAY, 0,           line304, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 80, 22          ; show natsuki 4 at t42
        dq ENTRY_SAY, 0,           line305, -1, -1
        dq ENTRY_SHOW, CHAR_YURI,  0, 11, 21            ; show yuri 1 at t43
        dq ENTRY_SAY, 0,           line306, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 20           ; show monika 1 at t44
        dq ENTRY_SAY, 0,           line307, -1, -1
        dq ENTRY_SAY, 0,           line308, -1, -1
        dq ENTRY_SAY, 0,           line309, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1
        dq ENTRY_HIDE, CHAR_YURI,  0, 0, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1
        dq ENTRY_SAY, 0,           line310, -1, -1
        dq ENTRY_SAY, 0,           line311, -1, -1
        dq ENTRY_SAY, 0,           line312, -1, -1
        dq ENTRY_END, 0,           0,      0,  -1

    ; ch1_main
    ch1_script:
        dq ENTRY_SCENE, 2, 4, -1, -1       ; scene bg + with dissolve_scene_half
        dq ENTRY_MUSIC, 1, 0, -1, -1       ; play t2
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 22,  0       ; show monika 5 zorder 2 at t11
        dq ENTRY_SAY, name_monika, c1line01, -1, -1
        dq ENTRY_SAY, name_monika, c1line02, -1, -1
        dq ENTRY_SAY, name_mc, c1line03, -1, -1
        dq ENTRY_SAY, name_mc, c1line04, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, c1line05, -1, -1
        dq ENTRY_SAY, 0, c1line06, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 11, 12       ; show yuri 1a zorder 2 at t32
        dq ENTRY_SAY, name_yuri, c1line07, -1, -1
        dq ENTRY_SAY, name_yuri, c1line08, -1, -1
        dq ENTRY_SAY, name_yuri, c1line09, 90, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 87, 13       ; show natsuki 4e zorder 2 at t33
        dq ENTRY_SAY, name_natsuki, c1line10, -1, -1
        dq ENTRY_SAY, name_natsuki, c1line11, -1, -1
        dq ENTRY_SAY, name_natsuki, c1line12, -1, -1
        dq ENTRY_SAY, name_natsuki, c1line13, 13, -1
        dq ENTRY_SAY, name_natsuki, c1line14, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 30,  7       ; show monika 2b at l41
        dq ENTRY_SAY, name_monika, c1line15, -1, -1
        dq ENTRY_SAY, name_natsuki, c1line16, 88, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  8       ; show monika at lhide; hide monika
        dq ENTRY_SAY, 0, c1line17, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 37       ; show natsuki at h33
        dq ENTRY_SAY, name_natsuki, c1line18, 60, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, 0, c1line19, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 86, 35       ; show sayori 2x zorder 3 at f21
        dq ENTRY_SAY, name_sayori, c1line20, -1, -1
        dq ENTRY_SAY, name_sayori, c1line21, -1, -1
        dq ENTRY_SAY, name_sayori, c1line22, -1, -1
        dq ENTRY_SAY, name_sayori, c1line23, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 85, 10       ; show sayori 2a zorder 2 at t21
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line24, 52, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SAY, name_mc, c1line25, -1, -1
        dq ENTRY_SAY, name_mc, c1line26, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 38       ; show sayori at s21
        dq ENTRY_SAY, name_sayori, c1line27, 25, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line28, 89, -1
        dq ENTRY_SAY, name_yuri, c1line29, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, c1line30,  2, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line31, 19, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SAY, name_mc, c1line32, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, c1line33, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SAY, name_mc, c1line34, -1, -1
        dq ENTRY_SAY, 0, c1line35, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, c1line36, 23, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line37, 37, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SAY, name_mc, c1line38, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line39, 63, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, c1line40,  9, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 10       ; show sayori zorder 2 at t21
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line41, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SAY, name_mc, c1line42, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 36       ; show yuri zorder 3 at f22
        dq ENTRY_SAY, name_yuri, c1line43, 91, -1
        dq ENTRY_SAY, name_yuri, c1line44, -1, -1
        dq ENTRY_SAY, name_yuri, c1line45, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  9       ; show yuri zorder 2 at t22
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1, 35       ; show sayori zorder 3 at f21
        dq ENTRY_SAY, name_sayori, c1line46, 72, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0,  5       ; show sayori at thide; hide sayori
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  6       ; show yuri zorder 2 at t11
        dq ENTRY_SAY, 0, c1line47, -1, -1
        dq ENTRY_SAY, name_mc, c1line48, -1, -1
        dq ENTRY_SAY, name_mc, c1line49, -1, -1
        dq ENTRY_SAY, name_mc, c1line50, -1, -1
        dq ENTRY_SAY, name_mc, c1line51, -1, -1
        dq ENTRY_SAY, name_yuri, c1line52, 67, -1
        dq ENTRY_SAY, name_mc, c1line53, -1, -1
        dq ENTRY_SAY, name_yuri, c1line54, -1, -1
        dq ENTRY_SAY, name_yuri, c1line55, 11, -1
        dq ENTRY_SAY, 0, c1line56, -1, -1
        dq ENTRY_SAY, name_yuri, c1line57, -1, -1
        dq ENTRY_SAY, name_yuri, c1line58, -1, -1
        dq ENTRY_SAY, name_yuri, c1line59, -1, -1
        dq ENTRY_SAY, name_yuri, c1line60, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  1       ; show yuri at sink
        dq ENTRY_SAY, name_yuri, c1line61, 19, -1
        dq ENTRY_SAY, 0, c1line62, -1, -1
        dq ENTRY_SAY, 0, c1line63, -1, -1
        dq ENTRY_SAY, 0, c1line64, -1, -1
        dq ENTRY_SAY, name_mc, c1line65, -1, -1
        dq ENTRY_SAY, 0, c1line66, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, 52,  6       ; show yuri 2m zorder 2 at t11
        dq ENTRY_SAY, name_yuri, c1line67, -1, -1
        dq ENTRY_SAY, name_yuri, c1line68, 53, -1
        dq ENTRY_SAY, name_yuri, c1line69, -1, -1
        dq ENTRY_HIDE, CHAR_YURI, 0, 0,  5       ; show yuri at thide; hide yuri
        dq ENTRY_SAY, 0, c1line70, -1, -1
        dq ENTRY_SAY, 0, c1line71, -1, -1
        dq ENTRY_SAY, 0, c1line72, -1, -1
        dq ENTRY_SAY, 0, c1line73, -1, -1
        dq ENTRY_SAY, 0, c1line74, -1, -1
        dq ENTRY_SAY, 0, c1line75, -1, -1
        dq ENTRY_CALL_WIN, ch1ex_table, 0, 0, -1       ; call expression nextscene (exclusive)
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 16, 10       ; show monika 1 zorder 2 at t21
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0, -1       ; hide natsuki
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, name_monika, c1line76, -1, -1
        dq ENTRY_SAY, name_mc, c1line77, -1, -1
        dq ENTRY_SAY, 0, c1line78, -1, -1
        dq ENTRY_SAY, 0, c1line79, -1, -1
        dq ENTRY_SAY, 0, c1line80, -1, -1
        dq ENTRY_SAY, name_monika, c1line81, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 32,  9       ; show sayori 4q zorder 2 at t22
        dq ENTRY_SAY, name_sayori, c1line82, -1, -1
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, c1line83, -1, -1
        dq ENTRY_SAY, 0, c1line84, -1, -1
        dq ENTRY_SAY, 0, c1line85, -1, -1
        dq ENTRY_SAY, 0, c1line86, -1, -1
        dq ENTRY_SAY, 0, c1line87, -1, -1
        dq ENTRY_SAY, 0, c1line88, -1, -1
        dq ENTRY_CALL, ch1_pr_script, 0, 0, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_MUSIC, 2, 0, -1, -1       ; play music t3
        dq ENTRY_SAY, name_mc, ch1e_000, -1, -1
        dq ENTRY_SAY, 0, ch1e_001, -1, -1
        dq ENTRY_SAY, 0, ch1e_002, -1, -1
        dq ENTRY_SAY, 0, ch1e_003, -1, -1
        dq ENTRY_SAY, 0, ch1e_004, -1, -1
        dq ENTRY_SAY, 0, ch1e_005, -1, -1
        dq ENTRY_SAY, 0, ch1e_006, -1, -1
        dq ENTRY_SAY, 0, ch1e_007, -1, -1
        dq ENTRY_SAY, 0, ch1e_008, -1, -1
        dq ENTRY_SAY, 0, ch1e_009, -1, -1
        dq ENTRY_SAY, 0, ch1e_010, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri 2g zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki 1g zorder 2 at t22
        dq ENTRY_SAY, 0, ch1e_011, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri 2i at t21
        dq ENTRY_SAY, 0, ch1e_012, -1, -1
        dq ENTRY_SAY, 0, ch1e_013, -1, -1
        dq ENTRY_SAY, 0, ch1e_014, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_015, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_016, 61, -1
        dq ENTRY_SAY, name_yuri, ch1e_017, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_018, 14, -1
        dq ENTRY_SAY, 0, ch1e_019, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_020, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_021, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_022, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_023, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_024, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_025, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_026, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_027, 76, -1
        dq ENTRY_SAY, name_yuri, ch1e_028, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_029, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_030, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_031, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_032, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_033, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_034, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_035, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_036, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_037, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_038, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_039, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_040, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_041, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_042, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_043, 12, -1
        dq ENTRY_SAY, name_yuri, ch1e_044, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_045, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_046, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_047, 58, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_048, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_049, -1, -1
        dq ENTRY_MUSIC, -1, 0, -1, -1       ; stop music
        dq ENTRY_SAY, 0, ch1e_050, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_051, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_052, -1, -1
        dq ENTRY_MUSIC, 3, 0, -1, -1       ; play music t7
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_053, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_054, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_055, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_056, -1, -1
        dq ENTRY_SAY, 0, ch1e_057, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_058, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_059, 24, -1
        dq ENTRY_SAY, name_natsuki, ch1e_060, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_061, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_062, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_063, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_064, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_065, 58, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  7       ; show sayori 2l behind yuri, natsuki at l41
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SAY, name_sayori, ch1e_066, -1, -1
        dq ENTRY_SAY, name_sayori, ch1e_067, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 85,  8       ; show sayori 2 at lhide
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 16       ; show natsuki zorder 3 at f33
        dq ENTRY_SAY, name_natsuki, ch1e_068, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_069, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  2       ; show yuri 3p at h32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SAY, name_yuri, ch1e_070, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  7       ; show monika 3l behind yuri, natsuki at l41
        dq ENTRY_SAY, name_monika, ch1e_071, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1, 32       ; show monika at h41
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 15       ; show yuri 3p zorder 3 at f32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24, 16       ; show natsuki 1e zorder 3 at f33
        dq ENTRY_SAY, name_ny, ch1e_072, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  8       ; show monika at lhide
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0, -1       ; hide monika
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 12       ; show yuri zorder 2 at t32
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 13       ; show natsuki zorder 2 at t33
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  0,  7       ; show sayori 4p behind yuri, natsuki at l41
        dq ENTRY_SAY, name_sayori, ch1e_073, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  8       ; show sayori at lhide
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki 1g zorder 2 at t22
        dq ENTRY_SAY, 0, ch1e_074, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_075, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_076, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 36       ; show natsuki zorder 3 at f22
        dq ENTRY_SAY, name_natsuki, ch1e_077, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_078, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_079, 87, -1
        dq ENTRY_SAY, name_natsuki, ch1e_080, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_081, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_082, -1, -1
        dq ENTRY_SAY, name_natsuki, ch1e_083, -1, -1
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki zorder 2 at t22
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri zorder 3 at f21
        dq ENTRY_SAY, name_yuri, ch1e_084, 63, -1
        dq ENTRY_SAY, name_yuri, ch1e_085, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_086, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_087, -1, -1
        dq ENTRY_SAY, name_yuri, ch1e_088, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SAY, name_mc, ch1e_089, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 35       ; show yuri 1t zorder 3 at f21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, 24, 36       ; show natsuki 1e zorder 3 at f22
        dq ENTRY_SAY, name_ny, ch1e_090, -1, -1
        dq ENTRY_SAY, name_mc, ch1e_091, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1, 10       ; show yuri zorder 2 at t21
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1,  9       ; show natsuki 1g zorder 2 at t22
        dq ENTRY_SAY, 0, ch1e_092, -1, -1
        dq ENTRY_SAY, 0, ch1e_093, -1, -1
        dq ENTRY_SAY, 0, ch1e_094, -1, -1
        dq ENTRY_MENU, 3, ch1eb_000, -1, -1
        dq ENTRY_OPTION, ch1e_natsuki_script, ch1eb_001, -1, -1
        dq ENTRY_OPTION, ch1e_yuri_script, ch1eb_002, -1, -1
        dq ENTRY_OPTION, ch1e_sayori_script, ch1eb_003, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, -1,  0       ; show monika 4b zorder 2 at t11
        dq ENTRY_SCENE, 2, 3, -1, -1       ; scene bg club_day with wipeleft_scene
        dq ENTRY_SAY, name_monika, ch1eb_004, -1, -1
        dq ENTRY_SAY, name_monika, ch1eb_005, -1, -1
        dq ENTRY_SAY, name_monika, ch1eb_006, -1, -1
        dq ENTRY_SHOW, CHAR_MONIKA, 0, 36, -1       ; show monika 4a
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 23, 11       ; show sayori 4x zorder 2 at t31
        dq ENTRY_SAY, name_sayori, ch1eb_007, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  5       ; show sayori behind yuri at thide
        dq ENTRY_SHOW, CHAR_YURI, 0, 102, 11       ; show yuri 1i zorder 2 at t31
        dq ENTRY_HIDE, CHAR_SAYORI, 0, 0, -1       ; hide sayori
        dq ENTRY_SAY, name_yuri, ch1eb_008, -1, -1
        dq ENTRY_SHOW, CHAR_YURI, 0, -1,  5       ; show yuri behind natsuki at thide
        dq ENTRY_SHOW, CHAR_NATSUKI, 0, -1, 11       ; show natsuki 4q zorder 2 at t31
        dq ENTRY_HIDE, CHAR_YURI, 0, 0, -1       ; hide yuri
        dq ENTRY_SAY, name_natsuki, ch1eb_009, -1, -1
        dq ENTRY_HIDE, CHAR_NATSUKI, 0, 0,  5       ; show natsuki at thide; hide natsuki
        dq ENTRY_SAY, name_monika, ch1eb_010, 16, -1
        dq ENTRY_SAY, name_mc, ch1eb_011, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_012, -1, -1
        dq ENTRY_SAY, name_monika, ch1eb_013, 40, -1
        dq ENTRY_SAY, name_monika, ch1eb_014, 16, -1
        dq ENTRY_SAY, name_monika, ch1eb_015, -1, -1
        dq ENTRY_SAY, name_monika, ch1eb_016, 48, -1
        dq ENTRY_SAY, name_mc, ch1eb_017, -1, -1
        dq ENTRY_HIDE, CHAR_MONIKA, 0, 0,  5       ; show monika at thide; hide monika
        dq ENTRY_SAY, 0, ch1eb_018, -1, -1
        dq ENTRY_SAY, 0, ch1eb_019, -1, -1
        dq ENTRY_SAY, 0, ch1eb_020, -1, -1
        dq ENTRY_SAY, 0, ch1eb_021, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, 18,  0       ; show sayori 1x zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch1eb_022, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_023, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_024, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_025, 32, -1
        dq ENTRY_SAY, 0, ch1eb_026, -1, -1
        dq ENTRY_SAY, 0, ch1eb_027, -1, -1
        dq ENTRY_SAY, 0, ch1eb_028, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0,  2,  0       ; show sayori 1a zorder 2 at t11
        dq ENTRY_SCENE, 0, 3, -1, -1       ; scene bg residential_day with wipeleft_scene
        dq ENTRY_SAY, name_mc, ch1eb_029, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_030, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_031, 81, -1
        dq ENTRY_SAY, name_mc, ch1eb_032, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_033, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_034,  6, -1
        dq ENTRY_SAY, name_sayori, ch1eb_035, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_036, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  1       ; show sayori at s11
        dq ENTRY_SAY, name_sayori, ch1eb_037, 72, -1
        dq ENTRY_SAY, name_mc, ch1eb_038, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_039, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_040, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  0       ; show sayori zorder 2 at t11
        dq ENTRY_SAY, name_sayori, ch1eb_041, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_042, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_043, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_044, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_045, 18, -1
        dq ENTRY_SAY, name_mc, ch1eb_046, -1, -1
        dq ENTRY_SAY, name_sayori, ch1eb_047, 32, -1
        dq ENTRY_SAY, name_sayori, ch1eb_048, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_049, -1, -1
        dq ENTRY_SAY, 0, ch1eb_050, -1, -1
        dq ENTRY_SAY, 0, ch1eb_051, -1, -1
        dq ENTRY_SAY, 0, ch1eb_052, -1, -1
        dq ENTRY_SAY, name_mc, ch1eb_053, -1, -1
        dq ENTRY_SAY, 0, ch1eb_054, -1, -1
        dq ENTRY_SAY, 0, ch1eb_055, -1, -1
        dq ENTRY_SHOW, CHAR_SAYORI, 0, -1,  2       ; show sayori at h11
        dq ENTRY_SAY, name_sayori, ch1eb_056, 18, -1
        dq ENTRY_SAY, 0, ch1eb_057, -1, -1
        dq ENTRY_SAY, 0, ch1eb_058, -1, -1
        dq ENTRY_POEM, 0, 0, 0, -1       ; ikinci siir
        dq ENTRY_CALL, ch2_script, 0, 0, -1     ; ch2_main
        dq ENTRY_CALL, ch1_pr_script, 0, 0, -1  ; ikinci poemresponse
        dq ENTRY_CALL, ch2_end_script, 0, 0, -1 ; ch2_end
        dq ENTRY_POEM, 0, 0, 0, -1       ; ucuncu siir
        dq ENTRY_CALL, ch3_main_script, 0, 0, -1 ; ch3_main
        dq ENTRY_CALL, ch1_pr_script, 0, 0, -1  ; ucuncu poemresponse
        dq ENTRY_CALL, ch3_end_script, 0, 0, -1 ; ch3_end
        dq ENTRY_SET, 6, 4, -1, -1        ; chapter = 4
        dq ENTRY_CALL, ch4_main_script, 0, 0, -1 ; ch4_main
        dq ENTRY_SET, 6, 5, -1, -1        ; chapter = 5
        dq ENTRY_CALL, ch5_main_script, 0, 0, -1 ; ch5_main
        dq ENTRY_CALL, ch10_main_script, 0, 0, -1 ; ch10 glitch girisi
        dq ENTRY_CALL, ch20_main_script, 0, 0, -1 ; ch20 (Act 2 ilk gun)
        dq ENTRY_CALL, ch21_main_script, 0, 0, -1 ; ch21 (Act 2 ikinci gun)
        dq ENTRY_CALL, ch21_end_script, 0, 0, -1 ; ch21_end (kavga + Monika)
        dq ENTRY_CALL, ch22_main_script, 0, 0, -1 ; ch22 (Act 2 ucuncu gun)
        dq ENTRY_CALL, ch22_end_script, 0, 0, -1 ; ch22_end (Monika + festival)
        dq ENTRY_CALL, ch23_main_script, 0, 0, -1 ; ch23 (Act 2 dorduncu gun)
        dq ENTRY_CALL, ch23_end_script, 0, 0, -1 ; ch23_end (festival + Yuri)
        dq ENTRY_CALL, ch30_main_script, 0, 0, -1 ; ch30 (Act 3 Monika odasi)
        dq ENTRY_CALL, ch40_main_script, 0, 0, -1 ; ch40 (Act 4 epilog)
        dq ENTRY_CALL, endgame_script, 0, 0, -1 ; endgame
        dq ENTRY_CALL, credits_script, 0, 0, -1 ; credits
        dq ENTRY_END, 0,           0,      0,  -1

    ; Karaktere ozel ch1_end dallari (uretilmis).
    %include "src/data/ch1_branches.inc"
    %include "src/data/ch2_main.inc"
    %include "src/data/ch3_story.inc"
    %include "src/data/ch3_reactions.inc"
    %include "src/data/ch4_story.inc"
    %include "src/data/ch5_story.inc"
    %include "src/data/endgame.inc"
    %include "src/data/credits.inc"
    %include "src/data/ch0_kill.inc"
    %include "src/data/ch10.inc"
    %include "src/data/ch20.inc"
    %include "src/data/ch21.inc"
    %include "src/data/ch22.inc"
    %include "src/data/ch23.inc"
    %include "src/data/ch30.inc"
    %include "src/data/ch40.inc"

    ; Katman dosyalari (index ile).
    sf_1l db "assets/images/sayori/1l.png", 0
    sf_1r db "assets/images/sayori/1r.png", 0
    sf_2l db "assets/images/sayori/2l.png", 0
    sf_2r db "assets/images/sayori/2r.png", 0
    sf_3c db "assets/images/sayori/3c.png", 0
    sf_a  db "assets/images/sayori/a.png", 0
    sf_c  db "assets/images/sayori/c.png", 0
    sf_g  db "assets/images/sayori/g.png", 0
    sf_h  db "assets/images/sayori/h.png", 0
    sf_j  db "assets/images/sayori/j.png", 0
    sf_p  db "assets/images/sayori/p.png", 0
    sf_q  db "assets/images/sayori/q.png", 0
    sf_r  db "assets/images/sayori/r.png", 0

    yf_1l db "assets/images/yuri/1l.png", 0
    yf_1r db "assets/images/yuri/1r.png", 0
    yf_a  db "assets/images/yuri/a.png", 0
    yf_2r db "assets/images/yuri/2r.png", 0
    yf_l  db "assets/images/yuri/l.png", 0

    nf_1l db "assets/images/natsuki/1l.png", 0
    nf_2l db "assets/images/natsuki/2l.png", 0
    nf_2r db "assets/images/natsuki/2r.png", 0
    nf_c  db "assets/images/natsuki/c.png", 0

    mf_1l db "assets/images/monika/1l.png", 0
    mf_1r db "assets/images/monika/1r.png", 0
    mf_a  db "assets/images/monika/a.png", 0
    mf_k  db "assets/images/monika/k.png", 0
    sf_x  db "assets/images/sayori/x.png", 0
    yf_b  db "assets/images/yuri/b.png", 0
    nf_s  db "assets/images/natsuki/s.png", 0
    nf_3  db "assets/images/natsuki/3.png", 0
    mf_2r db "assets/images/monika/2r.png", 0
    mf_3a db "assets/images/monika/3a.png", 0
    nf_1r db "assets/images/natsuki/1r.png", 0
    nf_e  db "assets/images/natsuki/e.png", 0
    sf_3a db "assets/images/sayori/3a.png", 0
    nf_z  db "assets/images/natsuki/z.png", 0
    sf_m  db "assets/images/sayori/m.png", 0
    mf_d  db "assets/images/monika/d.png", 0
    mf_n  db "assets/images/monika/n.png", 0
    mf_b  db "assets/images/monika/b.png", 0
    nf_d  db "assets/images/natsuki/d.png", 0
    nf_h  db "assets/images/natsuki/h.png", 0
    nf_2tc db "assets/images/natsuki/2tc.png", 0
    mf_2l db "assets/images/monika/2l.png", 0
    yf_2l db "assets/images/yuri/2l.png", 0
    yf_n  db "assets/images/yuri/n.png", 0
    yf_3  db "assets/images/yuri/3.png", 0
    yf_b2 db "assets/images/yuri/b2.png", 0
    yf_u  db "assets/images/yuri/u.png", 0
    mf_j  db "assets/images/monika/j.png", 0
    yf_j  db "assets/images/yuri/j.png", 0
    mf_e  db "assets/images/monika/e.png", 0
    yf_f  db "assets/images/yuri/f.png", 0
    yf_m  db "assets/images/yuri/m.png", 0
    yf_k  db "assets/images/yuri/k.png", 0
    yf_o  db "assets/images/yuri/o.png", 0
    yf_e  db "assets/images/yuri/e.png", 0
    nf_k  db "assets/images/natsuki/k.png", 0
    yf_v  db "assets/images/yuri/v.png", 0
    mg_f  db "assets/images/monika/g.png", 0
    mp_f  db "assets/images/monika/p.png", 0
    sk_f  db "assets/images/sayori/k.png", 0
    sb_f  db "assets/images/sayori/b.png", 0
    ng_f  db "assets/images/natsuki/g.png", 0
    na_f  db "assets/images/natsuki/a.png", 0
    sf_b  db "assets/images/sayori/b.png", 0
    sf_y  db "assets/images/sayori/y.png", 0
    sf_3b db "assets/images/sayori/3b.png", 0
    sf_3d db "assets/images/sayori/3d.png", 0
    yf_s  db "assets/images/yuri/s.png", 0
    yf_c2 db "assets/images/yuri/c2.png", 0
    nf_q  db "assets/images/natsuki/q.png", 0
    nf_o  db "assets/images/natsuki/o.png", 0
    nf_r  db "assets/images/natsuki/r.png", 0
    nf_v  db "assets/images/natsuki/v.png", 0

    mf_l db "assets/images/monika/l.png", 0
    nf_f db "assets/images/natsuki/f.png", 0
    nf_w db "assets/images/natsuki/w.png", 0
    nf_y db "assets/images/natsuki/y.png", 0
    nf_x db "assets/images/natsuki/x.png", 0
    sf_l db "assets/images/sayori/l.png", 0
    yf_i db "assets/images/yuri/i.png", 0
    yf_r db "assets/images/yuri/r.png", 0
    yf_t db "assets/images/yuri/t.png", 0
    yf_g db "assets/images/yuri/g.png", 0
    yf_h db "assets/images/yuri/h.png", 0
    yf_p db "assets/images/yuri/p.png", 0
    yf_w db "assets/images/yuri/w.png", 0

    sf_d db "assets/images/sayori/d.png", 0

    mf_i db "assets/images/monika/i.png", 0
    mf_m db "assets/images/monika/m.png", 0
    mf_r db "assets/images/monika/r.png", 0
    nf_i db "assets/images/natsuki/i.png", 0
    nf_m db "assets/images/natsuki/m.png", 0
    sf_i db "assets/images/sayori/i.png", 0
    sf_v db "assets/images/sayori/v.png", 0
    yf_q db "assets/images/yuri/q.png", 0
    yf_a2 db "assets/images/yuri/a2.png", 0

    sf_n db "assets/images/sayori/n.png", 0

    nf_t db "assets/images/natsuki/t.png", 0
    nf_b db "assets/images/natsuki/b.png", 0
    nf_2tb db "assets/images/natsuki/2tb.png", 0

    yf_c db "assets/images/yuri/c.png", 0

    sf_e db "assets/images/sayori/e.png", 0
    sf_o db "assets/images/sayori/o.png", 0

    nf_p db "assets/images/natsuki/p.png", 0
    nf_u db "assets/images/natsuki/u.png", 0
    nf_l db "assets/images/natsuki/l.png", 0

    ; CG gorselleri (tam ekran 1280x720).
    cg_n_cg1_bg   db "assets/images/cg/n_cg1_bg.png", 0
    cg_n_cg1_base db "assets/images/cg/n_cg1_base.png", 0
    cg_n_cg1_exp1 db "assets/images/cg/n_cg1_exp1.png", 0
    cg_n_cg1_exp2 db "assets/images/cg/n_cg1_exp2.png", 0
    cg_n_cg1_exp3 db "assets/images/cg/n_cg1_exp3.png", 0
    cg_y_cg1_base db "assets/images/cg/y_cg1_base.png", 0
    cg_y_cg1_exp1 db "assets/images/cg/y_cg1_exp1.png", 0
    cg_y_cg1_exp2 db "assets/images/cg/y_cg1_exp2.png", 0
    cg_n_cg2_bg db "assets/images/cg/n_cg2_bg.png", 0
    cg_n_cg2_base db "assets/images/cg/n_cg2_base.png", 0
    cg_n_cg2_exp1 db "assets/images/cg/n_cg2_exp1.png", 0
    cg_n_cg2_exp2 db "assets/images/cg/n_cg2_exp2.png", 0
    cg_s_cg2_base1 db "assets/images/cg/s_cg2_base1.png", 0
    cg_s_cg2_base2 db "assets/images/cg/s_cg2_base2.png", 0
    cg_s_cg2_exp1 db "assets/images/cg/s_cg2_exp1.png", 0
    cg_s_cg2_exp2 db "assets/images/cg/s_cg2_exp2.png", 0
    cg_s_cg2_exp3 db "assets/images/cg/s_cg2_exp3.png", 0
    cg_y_cg2_bg1 db "assets/images/cg/y_cg2_bg1.png", 0
    cg_y_cg2_base db "assets/images/cg/y_cg2_base.png", 0
    cg_y_cg2_details db "assets/images/cg/y_cg2_details.png", 0
    cg_y_cg2_dust1 db "assets/images/cg/y_cg2_dust1.png", 0
    cg_y_cg2_dust2 db "assets/images/cg/y_cg2_dust2.png", 0
    cg_y_cg2_dust3 db "assets/images/cg/y_cg2_dust3.png", 0
    cg_y_cg2_dust4 db "assets/images/cg/y_cg2_dust4.png", 0
    cg_y_cg2_exp2 db "assets/images/cg/y_cg2_exp2.png", 0
    cg_y_cg2_exp3 db "assets/images/cg/y_cg2_exp3.png", 0
    cg_y_cg2_nochoc db "assets/images/cg/y_cg2_nochoc.png", 0
    cg_y_cg2_bg db "assets/images/cg/y_cg2_bg.png", 0
    cg_n_cg3_base db "assets/images/cg/n_cg3_base.png", 0
    cg_n_cg3_cake db "assets/images/cg/n_cg3_cake.png", 0
    cg_n_cg3_exp1 db "assets/images/cg/n_cg3_exp1.png", 0
    cg_n_cg3_exp2 db "assets/images/cg/n_cg3_exp2.png", 0
    cg_y_cg3_base db "assets/images/cg/y_cg3_base.png", 0
    cg_y_cg3_exp1 db "assets/images/cg/y_cg3_exp1.png", 0
    cg_s_cg3 db "assets/images/cg/s_cg3.png", 0
    cg_s_kill_bg db "assets/images/cg/s_kill_bg.png", 0
    cg_s_kill_bg2 db "assets/images/cg/s_kill_bg2.png", 0
    cg_s_kill db "assets/images/cg/s_kill.png", 0
    cg_s_kill2 db "assets/images/cg/s_kill2.png", 0
    cg_white db "assets/images/cg/white.png", 0
    cg_noise db "assets/images/cg/noise.jpg", 0
    cg_vignette db "assets/images/cg/vignette.png", 0
    cg_splash_glitch db "assets/images/cg/splash_glitch.png", 0
    cg_splash_glitch2 db "assets/images/cg/splash_glitch2.png", 0
    cg_splash_glitch_m db "assets/images/cg/splash_glitch_m.png", 0
    cg_splash_glitch_n db "assets/images/cg/splash_glitch_n.png", 0
    cg_splash_glitch_y db "assets/images/cg/splash_glitch_y.png", 0
    cg_credits1 db "assets/images/cg/credits/1.png", 0
    cg_credits2 db "assets/images/cg/credits/2.png", 0
    cg_credits3 db "assets/images/cg/credits/3.png", 0
    cg_credits4 db "assets/images/cg/credits/4.png", 0
    cg_credits5 db "assets/images/cg/credits/5.png", 0
    cg_credits6 db "assets/images/cg/credits/6.png", 0
    cg_credits7 db "assets/images/cg/credits/7.png", 0
    cg_credits8 db "assets/images/cg/credits/8.png", 0
    cg_credits9 db "assets/images/cg/credits/9.png", 0
    cg_credits10 db "assets/images/cg/credits/10.png", 0
    cg_paths:
        dq cg_n_cg1_bg, cg_n_cg1_base, cg_n_cg1_exp1, cg_n_cg1_exp2, cg_n_cg1_exp3
        dq cg_y_cg1_base, cg_y_cg1_exp1, cg_y_cg1_exp2
        dq cg_n_cg2_bg, cg_n_cg2_base, cg_n_cg2_exp1, cg_n_cg2_exp2, cg_s_cg2_base1, cg_s_cg2_base2, cg_s_cg2_exp1, cg_s_cg2_exp2, cg_s_cg2_exp3, cg_y_cg2_bg1, cg_y_cg2_base, cg_y_cg2_details, cg_y_cg2_dust1, cg_y_cg2_dust2, cg_y_cg2_dust3, cg_y_cg2_dust4, cg_y_cg2_exp2, cg_y_cg2_exp3, cg_y_cg2_nochoc, cg_y_cg2_bg
        dq cg_n_cg3_base, cg_n_cg3_cake, cg_n_cg3_exp1, cg_n_cg3_exp2, cg_y_cg3_base, cg_y_cg3_exp1, cg_s_cg3
        dq cg_s_kill_bg, cg_s_kill_bg2, cg_s_kill, cg_s_kill2
        dq cg_white, cg_noise, cg_vignette, cg_splash_glitch, cg_splash_glitch2, cg_splash_glitch_m, cg_splash_glitch_n, cg_splash_glitch_y
        dq cg_end
        dq cg_credits1, cg_credits2, cg_credits3, cg_credits4, cg_credits5, cg_credits6, cg_credits7, cg_credits8, cg_credits9, cg_credits10

    sf_s db "assets/images/sayori/s.png", 0

    nf_2ta db "assets/images/natsuki/2ta.png", 0
    nf_1t  db "assets/images/natsuki/1t.png", 0
    nf_2td db "assets/images/natsuki/2td.png", 0
    nf_2tf db "assets/images/natsuki/2tf.png", 0
    nf_2th db "assets/images/natsuki/2th.png", 0
    nf_2ti db "assets/images/natsuki/2ti.png", 0
    mf_3b db "assets/images/monika/3b.png", 0
    yf_e2 db "assets/images/yuri/e2.png", 0
    nf_2te db "assets/images/natsuki/2te.png", 0
    mf_c db "assets/images/monika/c.png", 0

    nf_j db "assets/images/natsuki/j.png", 0

    nf_n db "assets/images/natsuki/n.png", 0

    xf_n_1bl db "assets/images/natsuki/1bl.png", 0
    xf_n_1br db "assets/images/natsuki/1br.png", 0
    xf_n_2br db "assets/images/natsuki/2br.png", 0
    xf_n_2bl db "assets/images/natsuki/2bl.png", 0
    xf_n_3b db "assets/images/natsuki/3b.png", 0
    xf_s_1bl db "assets/images/sayori/1bl.png", 0
    xf_s_1br db "assets/images/sayori/1br.png", 0
    xf_s_t db "assets/images/sayori/t.png", 0
    xf_s_u db "assets/images/sayori/u.png", 0
    xf_s_w db "assets/images/sayori/w.png", 0
    xf_s_2br db "assets/images/sayori/2br.png", 0
    xf_s_2bl db "assets/images/sayori/2bl.png", 0
    xf_y_1bl db "assets/images/yuri/1bl.png", 0
    xf_y_1br db "assets/images/yuri/1br.png", 0
    xf_y_d db "assets/images/yuri/d.png", 0
    xf_y_2br db "assets/images/yuri/2br.png", 0
    xf_y_2bl db "assets/images/yuri/2bl.png", 0
    xf_y_3b db "assets/images/yuri/3b.png", 0
    sprite_files:
        dq sf_1l, sf_1r, sf_2l, sf_2r, sf_3c
        dq sf_a, sf_c, sf_g, sf_h, sf_j, sf_p, sf_q, sf_r
        dq yf_1l, yf_1r, yf_a, yf_2r, yf_l
        dq nf_1l, nf_2l, nf_2r, nf_c
        dq mf_1l, mf_1r, mf_a, mf_k
        dq sf_x, yf_b, nf_s, nf_3, mf_2r, mf_3a
        dq nf_1r, nf_e, sf_3a, nf_z, sf_m, mf_d, mf_b, nf_d
        dq nf_h, nf_2tc, mf_2l, yf_2l, yf_n, yf_3, yf_b2, yf_u, mf_j, yf_j, mf_e
        dq yf_f, yf_m, nf_q, nf_o, nf_r, nf_v
        dq yf_k, yf_o, yf_e, nf_k, yf_v, mg_f, mp_f, sk_f, sb_f, ng_f, na_f
        dq sf_b, sf_y, sf_3b, sf_3d, yf_s, yf_c2
        dq mf_l
        dq nf_f
        dq nf_w
        dq nf_y
        dq nf_x
        dq sf_l
        dq yf_i
        dq yf_r
        dq yf_t
        dq yf_g
        dq yf_h
        dq yf_p
        dq yf_w
        dq sf_d
        dq mf_i
        dq mf_m
        dq mf_r
        dq nf_i
        dq nf_m
        dq sf_i
        dq sf_v
        dq yf_q
        dq yf_a2
        dq sf_n
        dq nf_t
        dq nf_b
        dq nf_2tb
        dq yf_c
        dq sf_e
        dq sf_o
        dq nf_p
        dq nf_u
        dq nf_l
        dq sf_s
        dq nf_2ta
        dq nf_j
        dq nf_n
        dq mf_n
        dq nf_1t, nf_2td, nf_2tf, nf_2th, nf_2ti
        dq mf_3b, yf_e2, nf_2te, mf_c
        dq xf_n_1bl, xf_n_1br, xf_n_2br, xf_n_2bl, xf_n_3b, xf_s_1bl, xf_s_1br, xf_s_t, xf_s_u, xf_s_w, xf_s_2br, xf_s_2bl, xf_y_1bl, xf_y_1br, xf_y_d, xf_y_2br, xf_y_2bl, xf_y_3b
        dq 0                            ; tablo sonu

    ; Ifade -> 3 katman indexi + karakter. 32 baytlik girdiler.
    ;   sayori: 0 4p  1 5c  2 1a  3 1q  4 3a  5 4h  6 4j  7 4g  8 1h  9 4r  10 4
    ;   yuri  : 11 1a 12 2l
    ;   natsuki: 13 4c 14 2c
    ;   monika: 15 1k 16 1a
    sprite_exprs:
        dq 2, 3, 10, CHAR_SAYORI
        dq 4, -1, -1, CHAR_SAYORI
        dq 0, 1, 5, CHAR_SAYORI
        dq 0, 1, 11, CHAR_SAYORI
        dq 2, 1, 5, CHAR_SAYORI
        dq 2, 3, 8, CHAR_SAYORI
        dq 2, 3, 9, CHAR_SAYORI
        dq 2, 3, 7, CHAR_SAYORI
        dq 0, 1, 8, CHAR_SAYORI
        dq 2, 3, 12, CHAR_SAYORI
        dq 2, 3, 5, CHAR_SAYORI
        dq 13, 14, 15, CHAR_YURI
        dq 13, 16, 17, CHAR_YURI
        dq 19, 20, 21, CHAR_NATSUKI
        dq 18, 20, 21, CHAR_NATSUKI
        dq 22, 23, 25, CHAR_MONIKA
        dq 22, 23, 24, CHAR_MONIKA
        dq 0, 3, 11, CHAR_SAYORI
        dq 0, 1, 26, CHAR_SAYORI
        dq 45, 46, -1, CHAR_YURI
        dq 28, 29, -1, CHAR_NATSUKI
        dq 22, 30, 24, CHAR_MONIKA
        dq 31, -1, -1, CHAR_MONIKA
        dq 2, 3, 26, CHAR_SAYORI
        dq 18, 32, 33, CHAR_NATSUKI
        dq 34, -1, -1, CHAR_SAYORI
        dq 19, 20, 35, CHAR_NATSUKI
        dq 2, 3, 36, CHAR_SAYORI
        dq 22, 30, 37, CHAR_MONIKA
        dq 2, 3, 12, CHAR_SAYORI
        dq 22, 30, 38, CHAR_MONIKA
        dq 18, 20, 39, CHAR_NATSUKI
        dq 2, 3, 11, CHAR_SAYORI
        dq 18, 32, 21, CHAR_NATSUKI
        dq 40, 29, -1, CHAR_NATSUKI
        dq 18, 32, 41, CHAR_NATSUKI
        dq 42, 30, 24, CHAR_MONIKA
        dq 43, 16, 44, CHAR_YURI
        dq 45, 46, -1, CHAR_YURI
        dq 13, 16, 47, CHAR_YURI
        dq 22, 23, 48, CHAR_MONIKA
        dq 22, 23, 38, CHAR_MONIKA
        dq 31, -1, -1, CHAR_MONIKA
        dq 2, 1, 11, CHAR_SAYORI
        dq 0, 1, 12, CHAR_SAYORI
        dq 13, 16, 49, CHAR_YURI
        dq 22, 23, 37, CHAR_MONIKA
        dq 22, 30, 50, CHAR_MONIKA
        dq 42, 23, 38, CHAR_MONIKA
        dq 22, 30, 25, CHAR_MONIKA
        dq 43, 16, 47, CHAR_YURI
        dq 13, 14, 17, CHAR_YURI
        dq 13, 16, 52, CHAR_YURI
        dq 13, 16, 15, CHAR_YURI
        dq 13, 14, 51, CHAR_YURI
        dq 19, 20, 39, CHAR_NATSUKI
        dq 53, 29, -1, CHAR_NATSUKI
        dq 21, 29, -1, CHAR_NATSUKI
        dq 18, 32, 54, CHAR_NATSUKI
        dq 18, 32, 55, CHAR_NATSUKI
        dq 18, 32, 56, CHAR_NATSUKI
        dq 13, 16, 51, CHAR_YURI
        dq 13, 16, 57, CHAR_YURI
        dq 43, 16, 58, CHAR_YURI
        dq 0, 3, 7, CHAR_SAYORI
        dq 43, 16, 59, CHAR_YURI
        dq 18, 20, 60, CHAR_NATSUKI
        dq 43, 16, 61, CHAR_YURI
        dq 22, 23, 62, 4
        dq 22, 23, 63, 4
        dq 13, 16, 61, 2
        dq 0, 1, 64, 1
        dq 0, 1, 7, 1
        dq 19, 20, 66, 3
        dq 13, 16, 59, 2
        dq 22, 23, 50, 4
        dq 43, 16, 51, 2
        dq 18, 32, 60, 3
        dq 2, 3, 65, 1
        dq 13, 14, 52, 2
        dq 19, 20, 67, 3
        dq 0, 1, 68, CHAR_SAYORI     ; 81 sayori 1b
        dq 0, 1, 69, CHAR_SAYORI     ; 82 sayori 1y
        dq 70, -1, -1, CHAR_SAYORI   ; 83 sayori 5b
        dq 71, -1, -1, CHAR_SAYORI   ; 84 sayori 5d
        dq 0, 3, 5, CHAR_SAYORI      ; 85 sayori 2a
        dq 0, 3, 26, CHAR_SAYORI     ; 86 sayori 2x
        dq 19, 20, 33, CHAR_NATSUKI  ; 87 natsuki 4e
        dq 19, 20, 54, CHAR_NATSUKI  ; 88 natsuki 4o
        dq 13, 14, 72, CHAR_YURI     ; 89 yuri 1s
        dq 13, 14, 47, CHAR_YURI     ; 90 yuri 1u
        dq 45, 73, -1, CHAR_YURI     ; 91 yuri 4c
        dq 42, 23, 74, CHAR_MONIKA
        dq 18, 32, 75, CHAR_NATSUKI
        dq 18, 32, 66, CHAR_NATSUKI
        dq 18, 32, 40, CHAR_NATSUKI
        dq 18, 32, 53, CHAR_NATSUKI
        dq 18, 20, 40, CHAR_NATSUKI
        dq 19, 20, 76, CHAR_NATSUKI
        dq 19, 20, 77, CHAR_NATSUKI
        dq 33, 29, -1, CHAR_NATSUKI
        dq 78, 29, -1, CHAR_NATSUKI
        dq 0, 3, 79, CHAR_SAYORI
        dq 13, 14, 80, CHAR_YURI
        dq 13, 14, 57, CHAR_YURI
        dq 13, 14, 44, CHAR_YURI
        dq 13, 14, 58, CHAR_YURI
        dq 13, 14, 81, CHAR_YURI
        dq 13, 14, 82, CHAR_YURI
        dq 13, 16, 83, CHAR_YURI
        dq 13, 16, 84, CHAR_YURI
        dq 13, 16, 80, CHAR_YURI
        dq 13, 16, 44, CHAR_YURI
        dq 13, 16, 81, CHAR_YURI
        dq 43, 16, 84, CHAR_YURI
        dq 43, 16, 85, CHAR_YURI
        dq 43, 16, 86, CHAR_YURI
        dq 42, 30, 38, CHAR_MONIKA
        dq 19, 20, 53, CHAR_NATSUKI
        dq 0, 1, 87, CHAR_SAYORI
        dq 22, 23, 88, CHAR_MONIKA
        dq 22, 23, 74, CHAR_MONIKA
        dq 22, 23, 89, CHAR_MONIKA
        dq 22, 23, 90, CHAR_MONIKA
        dq 22, 30, 88, CHAR_MONIKA
        dq 22, 30, 74, CHAR_MONIKA
        dq 42, 23, 50, CHAR_MONIKA
        dq 42, 30, 89, CHAR_MONIKA
        dq 18, 32, 91, CHAR_NATSUKI
        dq 18, 32, 92, CHAR_NATSUKI
        dq 18, 32, 76, CHAR_NATSUKI
        dq 18, 32, 78, CHAR_NATSUKI
        dq 18, 20, 53, CHAR_NATSUKI
        dq 18, 20, 76, CHAR_NATSUKI
        dq 75, 29, -1, CHAR_NATSUKI
        dq 77, 29, -1, CHAR_NATSUKI
        dq 0, 1, 93, CHAR_SAYORI
        dq 0, 1, 9, CHAR_SAYORI
        dq 0, 1, 94, CHAR_SAYORI
        dq 0, 3, 8, CHAR_SAYORI
        dq 0, 3, 93, CHAR_SAYORI
        dq 0, 3, 9, CHAR_SAYORI
        dq 2, 3, 87, CHAR_SAYORI
        dq 2, 3, 64, CHAR_SAYORI
        dq 13, 16, 72, CHAR_YURI
        dq 13, 16, 82, CHAR_YURI
        dq 13, 16, 86, CHAR_YURI
        dq 43, 16, 95, CHAR_YURI
        dq 43, 16, 81, CHAR_YURI
        dq 45, 96, -1, CHAR_YURI
        dq 0, 1, 97, CHAR_SAYORI
        dq 2, 3, 79, CHAR_SAYORI

        dq 18, 32, 98, CHAR_NATSUKI
        dq 18, 20, 67, CHAR_NATSUKI
        dq 18, 20, 99, CHAR_NATSUKI
        dq 19, 20, 100, CHAR_NATSUKI
        dq 19, 20, 41, CHAR_NATSUKI
        dq 19, 20, 75, CHAR_NATSUKI
        dq 19, 20, 55, CHAR_NATSUKI
        dq 19, 20, 78, CHAR_NATSUKI
        dq 76, 29, -1, CHAR_NATSUKI
        dq 13, 14, 59, CHAR_YURI        ; yuri 1e
        dq 13, 14, 83, CHAR_YURI        ; yuri 1g
        dq 13, 16, 58, CHAR_YURI        ; yuri 2o
        dq 13, 16, 85, CHAR_YURI        ; yuri 2p
        dq 13, 16, 95, CHAR_YURI        ; yuri 2q
        dq 43, 16, 101, CHAR_YURI        ; yuri 3c
        dq 43, 16, 82, CHAR_YURI        ; yuri 3t
        dq 22, 30, 48, CHAR_MONIKA        ; monika 2j
        dq 42, 23, 24, CHAR_MONIKA        ; monika 3a
        dq 42, 23, 37, CHAR_MONIKA        ; monika 3d
        dq 42, 23, 25, CHAR_MONIKA        ; monika 3k
        dq 42, 30, 37, CHAR_MONIKA        ; monika 4d
        dq 18, 20, 28, CHAR_NATSUKI

        dq 22, 30, 90, CHAR_MONIKA        ; monika 2r
        dq 0, 1, 6, CHAR_SAYORI        ; sayori 1c
        dq 0, 1, 102, CHAR_SAYORI        ; sayori 1e
        dq 0, 1, 79, CHAR_SAYORI        ; sayori 1l
        dq 0, 1, 36, CHAR_SAYORI        ; sayori 1m
        dq 0, 1, 103, CHAR_SAYORI        ; sayori 1o
        dq 2, 3, 93, CHAR_SAYORI        ; sayori 4i
        dq 2, 3, 69, CHAR_SAYORI        ; sayori 4y
        dq 18, 32, 99, CHAR_NATSUKI        ; natsuki 1b
        dq 18, 32, 104, CHAR_NATSUKI        ; natsuki 1p
        dq 18, 32, 28, CHAR_NATSUKI        ; natsuki 1s
        dq 18, 20, 92, CHAR_NATSUKI        ; natsuki 2m
        dq 18, 20, 54, CHAR_NATSUKI        ; natsuki 2o
        dq 18, 20, 105, CHAR_NATSUKI        ; natsuki 2u
        dq 18, 20, 35, CHAR_NATSUKI        ; natsuki 2z
        dq 19, 20, 99, CHAR_NATSUKI        ; natsuki 4b
        dq 19, 20, 40, CHAR_NATSUKI        ; natsuki 4h
        dq 19, 20, 106, CHAR_NATSUKI        ; natsuki 4l
        dq 99, 29, -1, CHAR_NATSUKI        ; natsuki 5b
        dq 66, 29, -1, CHAR_NATSUKI        ; natsuki 5g
        dq 55, 29, -1, CHAR_NATSUKI        ; natsuki 5r
        dq 13, 14, 101, CHAR_YURI        ; yuri 1c
        dq 13, 14, 86, CHAR_YURI        ; yuri 1w
        dq 13, 16, 101, CHAR_YURI        ; yuri 2c
        dq 0, 3, 87, CHAR_SAYORI        ; sayori 2d
        dq 2, 3, 6, CHAR_SAYORI        ; sayori 4c
        dq 2, 3, 97, CHAR_SAYORI        ; sayori 4n
        dq 2, 3, 103, CHAR_SAYORI        ; sayori 4o
        dq 2, 3, 107, CHAR_SAYORI        ; sayori 4s
        dq 19, 20, 108, CHAR_NATSUKI        ; natsuki 42a
        dq 18, 20, 109, CHAR_NATSUKI        ; natsuki 2j
        dq 22, 30, 62, CHAR_MONIKA        ; monika 2g
        dq 18, 32, 100, CHAR_NATSUKI        ; natsuki 12b
        dq 18, 32, 110, CHAR_NATSUKI        ; natsuki 1n
        dq 18, 32, 105, CHAR_NATSUKI        ; natsuki 1u
        dq 19, 20, 98, CHAR_NATSUKI        ; natsuki 4t
        dq 18, 20, 66, CHAR_NATSUKI        ; natsuki 2g
        dq 2, 1, 26, CHAR_SAYORI        ; sayori 3x
        dq 19, 32, 67, CHAR_NATSUKI        ; natsuki 3a
        dq 19, 32, 39, CHAR_NATSUKI        ; natsuki 3d
        dq 19, 32, 60, CHAR_NATSUKI        ; natsuki 3k
        dq 19, 32, 98, CHAR_NATSUKI        ; natsuki 3t
        dq 19, 32, 35, CHAR_NATSUKI        ; natsuki 3z
        dq 43, 16, 17, CHAR_YURI        ; yuri 3l
        dq 22, 23, 111, CHAR_MONIKA        ; monika 1n
        dq 42, 30, 50, CHAR_MONIKA        ; monika 4e
        dq 18, 20, 78, CHAR_NATSUKI        ; natsuki 2x
        dq 19, 32, 21, CHAR_NATSUKI        ; natsuki 3c
        dq 19, 32, 40, CHAR_NATSUKI        ; natsuki 3h
        dq 42, 23, 89, CHAR_MONIKA        ; monika 3m
        dq 0, 3, 10, CHAR_SAYORI        ; sayori 2p
        dq 2, 1, 7, CHAR_SAYORI        ; sayori 3g
        dq 18, 32, 112, CHAR_NATSUKI        ; natsuki 1
        dq 18, 32, 113, CHAR_NATSUKI        ; natsuki 12d
        dq 18, 32, 114, CHAR_NATSUKI        ; natsuki 12f
        dq 18, 32, 115, CHAR_NATSUKI        ; natsuki 12h
        dq 18, 32, 116, CHAR_NATSUKI        ; natsuki 12i
        dq 18, 20, 106, CHAR_NATSUKI        ; natsuki 2l
        dq 18, 20, 110, CHAR_NATSUKI        ; natsuki 2n
        dq 105, 29, -1, CHAR_NATSUKI        ; natsuki 5u
        dq 42, 30, 48, CHAR_MONIKA        ; monika 4j
        dq 13, 14, 84, CHAR_YURI        ; yuri 1h
        dq 43, 16, 15, CHAR_YURI        ; yuri 3a
        dq 42, 30, 74, CHAR_MONIKA        ; monika 4l
        dq 117, -1, -1, CHAR_MONIKA        ; monika 5b
        dq 18, 32, 39, CHAR_NATSUKI        ; natsuki 1d
        dq 18, 32, 35, CHAR_NATSUKI        ; natsuki 1z
        dq 19, 20, 92, CHAR_NATSUKI        ; natsuki 4m
        dq 19, 32, 53, CHAR_NATSUKI        ; natsuki 3q
        dq 110, 29, -1, CHAR_NATSUKI        ; natsuki 5n
        dq 45, 118, -1, CHAR_YURI        ; yuri 4e
        dq 13, 14, 61, CHAR_YURI        ; yuri 1v
        dq 18, 32, 108, CHAR_NATSUKI        ; natsuki 12a
        dq 18, 20, 55, CHAR_NATSUKI        ; natsuki 2r
        dq 18, 20, 77, CHAR_NATSUKI        ; natsuki 2y
        dq 19, 20, 109, CHAR_NATSUKI        ; natsuki 4j
        dq 18, 32, 106, CHAR_NATSUKI        ; natsuki 1l
        dq 98, 29, -1, CHAR_NATSUKI        ; natsuki 5t
        dq 18, 32, 119, CHAR_NATSUKI        ; natsuki 12e
        dq 2, 3, 94, CHAR_SAYORI        ; sayori 4v
        dq 43, 16, 72, CHAR_YURI        ; yuri 3s
        dq 0, 3, 69, CHAR_SAYORI        ; sayori 2y
        dq 22, 23, 120, CHAR_MONIKA        ; monika 1c
        dq 42, 23, 111, CHAR_MONIKA        ; monika 3n
        dq 19, 32, 33, CHAR_NATSUKI        ; natsuki 3e
        dq 13, 14, 49, CHAR_YURI        ; yuri 1j
        dq 18, 32, 67, CHAR_NATSUKI        ; natsuki 1a
        dq 92, 29, -1, CHAR_NATSUKI        ; natsuki 5m
        dq 109, 29, -1, CHAR_NATSUKI        ; natsuki 5j
        dq 19, 32, 76, CHAR_NATSUKI        ; natsuki 3w
        dq 121, 122, 67, CHAR_NATSUKI        ; natsuki 1ba
        dq 121, 122, 99, CHAR_NATSUKI        ; natsuki 1bb
        dq 121, 122, 21, CHAR_NATSUKI        ; natsuki 1bc
        dq 121, 122, 66, CHAR_NATSUKI        ; natsuki 1bg
        dq 121, 122, 40, CHAR_NATSUKI        ; natsuki 1bh
        dq 121, 122, 91, CHAR_NATSUKI        ; natsuki 1bi
        dq 121, 122, 109, CHAR_NATSUKI        ; natsuki 1bj
        dq 121, 122, 60, CHAR_NATSUKI        ; natsuki 1bk
        dq 121, 122, 92, CHAR_NATSUKI        ; natsuki 1bm
        dq 121, 122, 110, CHAR_NATSUKI        ; natsuki 1bn
        dq 121, 122, 54, CHAR_NATSUKI        ; natsuki 1bo
        dq 121, 122, 104, CHAR_NATSUKI        ; natsuki 1bp
        dq 121, 122, 53, CHAR_NATSUKI        ; natsuki 1bq
        dq 121, 122, 55, CHAR_NATSUKI        ; natsuki 1br
        dq 121, 122, 28, CHAR_NATSUKI        ; natsuki 1bs
        dq 121, 122, 76, CHAR_NATSUKI        ; natsuki 1bw
        dq 121, 122, 78, CHAR_NATSUKI        ; natsuki 1bx
        dq 121, 123, 67, CHAR_NATSUKI        ; natsuki 2ba
        dq 121, 123, 99, CHAR_NATSUKI        ; natsuki 2bb
        dq 121, 123, 39, CHAR_NATSUKI        ; natsuki 2bd
        dq 121, 123, 109, CHAR_NATSUKI        ; natsuki 2bj
        dq 121, 123, 60, CHAR_NATSUKI        ; natsuki 2bk
        dq 121, 123, 106, CHAR_NATSUKI        ; natsuki 2bl
        dq 121, 123, 53, CHAR_NATSUKI        ; natsuki 2bq
        dq 121, 123, 77, CHAR_NATSUKI        ; natsuki 2by
        dq 124, 123, 67, CHAR_NATSUKI        ; natsuki 4ba
        dq 124, 123, 21, CHAR_NATSUKI        ; natsuki 4bc
        dq 124, 123, 39, CHAR_NATSUKI        ; natsuki 4bd
        dq 124, 123, 33, CHAR_NATSUKI        ; natsuki 4be
        dq 124, 123, 66, CHAR_NATSUKI        ; natsuki 4bg
        dq 124, 123, 40, CHAR_NATSUKI        ; natsuki 4bh
        dq 124, 123, 109, CHAR_NATSUKI        ; natsuki 4bj
        dq 124, 123, 60, CHAR_NATSUKI        ; natsuki 4bk
        dq 124, 123, 106, CHAR_NATSUKI        ; natsuki 4bl
        dq 124, 123, 53, CHAR_NATSUKI        ; natsuki 4bq
        dq 124, 123, 28, CHAR_NATSUKI        ; natsuki 4bs
        dq 124, 123, 77, CHAR_NATSUKI        ; natsuki 4by
        dq 124, 123, 35, CHAR_NATSUKI        ; natsuki 4bz
        dq 40, 125, -1, CHAR_NATSUKI        ; natsuki 5bh
        dq 110, 125, -1, CHAR_NATSUKI        ; natsuki 5bn
        dq 53, 125, -1, CHAR_NATSUKI        ; natsuki 5bq
        dq 28, 125, -1, CHAR_NATSUKI        ; natsuki 5bs
        dq 76, 125, -1, CHAR_NATSUKI        ; natsuki 5bw
        dq 78, 125, -1, CHAR_NATSUKI        ; natsuki 5bx
        dq 126, 127, 5, CHAR_SAYORI        ; sayori 1ba
        dq 126, 127, 65, CHAR_SAYORI        ; sayori 1bb
        dq 126, 127, 6, CHAR_SAYORI        ; sayori 1bc
        dq 126, 127, 87, CHAR_SAYORI        ; sayori 1bd
        dq 126, 127, 7, CHAR_SAYORI        ; sayori 1bg
        dq 126, 127, 8, CHAR_SAYORI        ; sayori 1bh
        dq 126, 127, 64, CHAR_SAYORI        ; sayori 1bk
        dq 126, 127, 79, CHAR_SAYORI        ; sayori 1bl
        dq 126, 127, 11, CHAR_SAYORI        ; sayori 1bq
        dq 126, 127, 128, CHAR_SAYORI        ; sayori 1bt
        dq 126, 127, 129, CHAR_SAYORI        ; sayori 1bu
        dq 126, 127, 94, CHAR_SAYORI        ; sayori 1bv
        dq 126, 127, 130, CHAR_SAYORI        ; sayori 1bw
        dq 126, 127, 69, CHAR_SAYORI        ; sayori 1by
        dq 126, 131, 79, CHAR_SAYORI        ; sayori 2bl
        dq 126, 131, 94, CHAR_SAYORI        ; sayori 2bv
        dq 132, 131, 5, CHAR_SAYORI        ; sayori 4ba
        dq 132, 131, 65, CHAR_SAYORI        ; sayori 4bb
        dq 132, 131, 87, CHAR_SAYORI        ; sayori 4bd
        dq 132, 131, 64, CHAR_SAYORI        ; sayori 4bk
        dq 132, 131, 79, CHAR_SAYORI        ; sayori 4bl
        dq 132, 131, 11, CHAR_SAYORI        ; sayori 4bq
        dq 132, 131, 128, CHAR_SAYORI        ; sayori 4bt
        dq 132, 131, 94, CHAR_SAYORI        ; sayori 4bv
        dq 132, 131, 130, CHAR_SAYORI        ; sayori 4bw
        dq 132, 131, 69, CHAR_SAYORI        ; sayori 4by
        dq 15, 133, 134, CHAR_YURI        ; yuri 1ba
        dq 27, 133, 134, CHAR_YURI        ; yuri 1bb
        dq 101, 133, 134, CHAR_YURI        ; yuri 1bc
        dq 135, 133, 134, CHAR_YURI        ; yuri 1bd
        dq 59, 133, 134, CHAR_YURI        ; yuri 1be
        dq 51, 133, 134, CHAR_YURI        ; yuri 1bf
        dq 84, 133, 134, CHAR_YURI        ; yuri 1bh
        dq 49, 133, 134, CHAR_YURI        ; yuri 1bj
        dq 17, 133, 134, CHAR_YURI        ; yuri 1bl
        dq 52, 133, 134, CHAR_YURI        ; yuri 1bm
        dq 95, 133, 134, CHAR_YURI        ; yuri 1bq
        dq 72, 133, 134, CHAR_YURI        ; yuri 1bs
        dq 82, 133, 134, CHAR_YURI        ; yuri 1bt
        dq 47, 133, 134, CHAR_YURI        ; yuri 1bu
        dq 15, 133, 136, CHAR_YURI        ; yuri 2ba
        dq 51, 133, 136, CHAR_YURI        ; yuri 2bf
        dq 84, 133, 136, CHAR_YURI        ; yuri 2bh
        dq 80, 133, 136, CHAR_YURI        ; yuri 2bi
        dq 17, 133, 136, CHAR_YURI        ; yuri 2bl
        dq 52, 133, 136, CHAR_YURI        ; yuri 2bm
        dq 95, 133, 136, CHAR_YURI        ; yuri 2bq
        dq 72, 133, 136, CHAR_YURI        ; yuri 2bs
        dq 82, 133, 136, CHAR_YURI        ; yuri 2bt
        dq 47, 133, 136, CHAR_YURI        ; yuri 2bu
        dq 61, 133, 136, CHAR_YURI        ; yuri 2bv
        dq 15, 137, 136, CHAR_YURI        ; yuri 3ba
        dq 17, 137, 136, CHAR_YURI        ; yuri 3bl
        dq 52, 137, 136, CHAR_YURI        ; yuri 3bm
        dq 44, 137, 136, CHAR_YURI        ; yuri 3bn
        dq 58, 137, 136, CHAR_YURI        ; yuri 3bo
        dq 95, 137, 136, CHAR_YURI        ; yuri 3bq
        dq 47, 137, 136, CHAR_YURI        ; yuri 3bu
        dq 61, 137, 136, CHAR_YURI        ; yuri 3bv
        dq 96, 138, -1, CHAR_YURI        ; yuri 4ba
        dq 46, 138, -1, CHAR_YURI        ; yuri 4bb
        dq 73, 138, -1, CHAR_YURI        ; yuri 4bc
        dq 0, 1, 107, CHAR_SAYORI        ; sayori 1s
    ; Ifade katman ofsetleri: her ifade icin 3 x (x, y) dword.
    expr_offsets:
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0
        dd 18, 22, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0        ; yuri 1e
        dd 0, 0, 0, 0, 0, 0        ; yuri 1g
        dd 0, 0, 0, 0, 0, 0        ; yuri 2o
        dd 0, 0, 0, 0, 0, 0        ; yuri 2p
        dd 0, 0, 0, 0, 0, 0        ; yuri 2q
        dd 0, 0, 0, 0, 0, 0        ; yuri 3c
        dd 0, 0, 0, 0, 0, 0        ; yuri 3t
        dd 0, 0, 0, 0, 0, 0        ; monika 2j
        dd 0, 0, 0, 0, 0, 0        ; monika 3a
        dd 0, 0, 0, 0, 0, 0        ; monika 3d
        dd 0, 0, 0, 0, 0, 0        ; monika 3k
        dd 0, 0, 0, 0, 0, 0        ; monika 4d
        dd 0, 0, 0, 0, 0, 0
        dd 0, 0, 0, 0, 0, 0        ; monika 2r
        dd 0, 0, 0, 0, 0, 0        ; sayori 1c
        dd 0, 0, 0, 0, 0, 0        ; sayori 1e
        dd 0, 0, 0, 0, 0, 0        ; sayori 1l
        dd 0, 0, 0, 0, 0, 0        ; sayori 1m
        dd 0, 0, 0, 0, 0, 0        ; sayori 1o
        dd 0, 0, 0, 0, 0, 0        ; sayori 4i
        dd 0, 0, 0, 0, 0, 0        ; sayori 4y
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1b
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1p
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1s
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2m
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2o
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2u
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2z
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4b
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4h
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4l
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5b
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5g
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5r
        dd 0, 0, 0, 0, 0, 0        ; yuri 1c
        dd 0, 0, 0, 0, 0, 0        ; yuri 1w
        dd 0, 0, 0, 0, 0, 0        ; yuri 2c
        dd 0, 0, 0, 0, 0, 0        ; sayori 2d
        dd 0, 0, 0, 0, 0, 0        ; sayori 4c
        dd 0, 0, 0, 0, 0, 0        ; sayori 4n
        dd 0, 0, 0, 0, 0, 0        ; sayori 4o
        dd 0, 0, 0, 0, 0, 0        ; sayori 4s
        dd 0, 0, 0, 0, 0, 0        ; natsuki 42a
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2j
        dd 0, 0, 0, 0, 0, 0        ; monika 2g
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12b
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1n
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1u
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4t
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2g
        dd 0, 0, 0, 0, 0, 0        ; sayori 3x
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3a
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3d
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3k
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3t
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3z
        dd 0, 0, 0, 0, 0, 0        ; yuri 3l
        dd 0, 0, 0, 0, 0, 0        ; monika 1n
        dd 0, 0, 0, 0, 0, 0        ; monika 4e
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2x
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3c
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3h
        dd 0, 0, 0, 0, 0, 0        ; monika 3m
        dd 0, 0, 0, 0, 0, 0        ; sayori 2p
        dd 0, 0, 0, 0, 0, 0        ; sayori 3g
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12d
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12f
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12h
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12i
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2l
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2n
        dd 0, 0, 0, 0, 0, 0        ; natsuki 5u
        dd 0, 0, 0, 0, 0, 0        ; monika 4j
        dd 0, 0, 0, 0, 0, 0        ; yuri 1h
        dd 0, 0, 0, 0, 0, 0        ; yuri 3a
        dd 0, 0, 0, 0, 0, 0        ; monika 4l
        dd 0, 0, 0, 0, 0, 0        ; monika 5b
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1d
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1z
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4m
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3q
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5n
        dd 0, 0, 0, 0, 0, 0        ; yuri 4e
        dd 0, 0, 0, 0, 0, 0        ; yuri 1v
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12a
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2r
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2y
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4j
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1l
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5t
        dd 0, 0, 0, 0, 0, 0        ; natsuki 12e
        dd 0, 0, 0, 0, 0, 0        ; sayori 4v
        dd 0, 0, 0, 0, 0, 0        ; yuri 3s
        dd 0, 0, 0, 0, 0, 0        ; sayori 2y
        dd 0, 0, 0, 0, 0, 0        ; monika 1c
        dd 0, 0, 0, 0, 0, 0        ; monika 3n
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3e
        dd 0, 0, 0, 0, 0, 0        ; yuri 1j
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1a
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5m
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5j
        dd 0, 0, 0, 0, 0, 0        ; natsuki 3w
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1ba
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bb
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bc
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bg
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bh
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bi
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bj
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bk
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bm
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bn
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bo
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bp
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bq
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1br
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bs
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bw
        dd 0, 0, 0, 0, 0, 0        ; natsuki 1bx
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2ba
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2bb
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2bd
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2bj
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2bk
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2bl
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2bq
        dd 0, 0, 0, 0, 0, 0        ; natsuki 2by
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4ba
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bc
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bd
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4be
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bg
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bh
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bj
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bk
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bl
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bq
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bs
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4by
        dd 0, 0, 0, 0, 0, 0        ; natsuki 4bz
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5bh
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5bn
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5bq
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5bs
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5bw
        dd 18, 22, 0, 0, 0, 0        ; natsuki 5bx
        dd 0, 0, 0, 0, 0, 0        ; sayori 1ba
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bb
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bc
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bd
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bg
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bh
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bk
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bl
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bq
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bt
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bu
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bv
        dd 0, 0, 0, 0, 0, 0        ; sayori 1bw
        dd 0, 0, 0, 0, 0, 0        ; sayori 1by
        dd 0, 0, 0, 0, 0, 0        ; sayori 2bl
        dd 0, 0, 0, 0, 0, 0        ; sayori 2bv
        dd 0, 0, 0, 0, 0, 0        ; sayori 4ba
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bb
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bd
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bk
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bl
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bq
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bt
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bv
        dd 0, 0, 0, 0, 0, 0        ; sayori 4bw
        dd 0, 0, 0, 0, 0, 0        ; sayori 4by
        dd 0, 0, 0, 0, 0, 0        ; yuri 1ba
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bb
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bc
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bd
        dd 0, 0, 0, 0, 0, 0        ; yuri 1be
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bf
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bh
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bj
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bl
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bm
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bq
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bs
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bt
        dd 0, 0, 0, 0, 0, 0        ; yuri 1bu
        dd 0, 0, 0, 0, 0, 0        ; yuri 2ba
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bf
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bh
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bi
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bl
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bm
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bq
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bs
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bt
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bu
        dd 0, 0, 0, 0, 0, 0        ; yuri 2bv
        dd 0, 0, 0, 0, 0, 0        ; yuri 3ba
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bl
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bm
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bn
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bo
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bq
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bu
        dd 0, 0, 0, 0, 0, 0        ; yuri 3bv
        dd 0, 0, 0, 0, 0, 0        ; yuri 4ba
        dd 0, 0, 0, 0, 0, 0        ; yuri 4bb
        dd 0, 0, 0, 0, 0, 0        ; yuri 4bc
        dd 0, 0, 0, 0, 0, 0        ; sayori 1s
        dd 0xDEADBEEF, 0xDEADBEEF  ; tablo sonu

    sprite_transforms:
        dd ANIM_SHOW,    640.0,  0.80
        dd ANIM_SINK,    640.0,  0.80
        dd ANIM_HOP,     640.0,  0.80
        dd ANIM_DIP,     640.0,  0.80
        dd ANIM_PANIC,   640.0,  0.80
        dd ANIM_HIDE,    640.0,  0.80
        dd ANIM_REPLACE, 640.0,  0.80
        dd ANIM_LEFTIN,  200.0,  0.80
        dd ANIM_LHIDE,  -300.0,  0.80
        dd ANIM_REPLACE, 880.0,  0.80
        dd ANIM_REPLACE, 400.0,  0.80
        dd ANIM_REPLACE, 240.0,  0.80
        dd ANIM_REPLACE, 640.0,  0.80
        dd ANIM_REPLACE, 1040.0, 0.80
        dd ANIM_REPLACE, 240.0,  0.84
        dd ANIM_REPLACE, 640.0,  0.84
        dd ANIM_REPLACE, 1040.0, 0.84
        dd ANIM_REPLACE, 400.0,  0.84
        dd ANIM_REPLACE, 880.0,  0.84
        dd ANIM_HOP,     400.0,  0.80
        dd ANIM_REPLACE, 1080.0, 0.80
        dd ANIM_REPLACE, 786.0,  0.80
        dd ANIM_REPLACE, 493.0,  0.80
        dd ANIM_REPLACE, 200.0,  0.80
        dd ANIM_HOP,     493.0,  0.80
        dd ANIM_SHOW,    240.0,  0.80
        dd ANIM_SINK,    240.0,  0.80
        dd ANIM_REPLACE, 786.0,  0.84
        dd ANIM_SINK, 786.0, 0.80
        dd ANIM_SINK, 493.0, 0.80
        dd ANIM_SINK, 1080.0, 0.80
        dd ANIM_SINK, 200.0, 0.80
        dd ANIM_HOP, 200.0, 0.80
        dd ANIM_REPLACE, 493.0, 0.84
        dd ANIM_REPLACE, 1080.0, 0.84
        dd ANIM_REPLACE, 400.0, 0.84
        dd ANIM_REPLACE, 880.0, 0.84
        dd ANIM_HOP, 1040.0, 0.80
        dd ANIM_SINK, 400.0, 0.80

        dd ANIM_REPLACE, 200.0, 0.84     ; f41
        dd ANIM_HOP,     240.0, 0.80     ; h31
        dd ANIM_HOP,     240.0, 0.84     ; hf31
        dd ANIM_HOP,     880.0, 0.84     ; hf22
        dd ANIM_LEFTIN,  240.0, 0.80     ; l31
        dd ANIM_REPLACE, 640.0, 0.80     ; i11
        dd ANIM_LEFTIN,  400.0, 0.80     ; l21
        dd ANIM_HOP,     640.0, 0.84     ; hf32
        dd ANIM_SINK,    880.0, 0.80     ; s22
        dd ANIM_HOP,     400.0, 0.84     ; hf21
    f_zero_g    dd 0.0
    f_one_g     dd 1.0
    f_half_g    dd 0.5
    f_pi_g      dd 3.14159265
    f_halfpi_g  dd 1.57079633
    f_080_g     dd 0.80
    f_095_g     dd 0.95
    f_005_g     dd 0.05
    f_20_g      dd 20.0
    f_25_g      dd 25.0
    f_40_g      dd 40.0
    f_255_g     dd 255.0
    f_250_g     dd 250.0
    f_200_g     dd 200.0
    f_150_g     dd 150.0
    f_500_g     dd 500.0
    f_300_g     dd 300.0
    f_600_g     dd 600.0
    f_1200_g    dd 1200.0
    f_960_g     dd 960.0
    f_640_g     dd 640.0
    f_256_g     dd 256.0
    f_768_g     dd 768.0
    f_neg264_g  dd -26.4
    f_7416_g    dd 741.6
    f_7632_g    dd 763.2
    f_216_g     dd 21.6
    f_720_g     dd 720.0
    f_1280_g    dd 1280.0
    f_1400_g    dd 1400.0
    f_1250_g    dd 1250.0
    f_750_g     dd 750.0
    f_800_g     dd 800.0
    f_3000_g    dd 3000.0
    f_2000_g    dd 2000.0
    f_1000_g    dd 1000.0
    f_neg300_g  dd -300.0


section .bss
    game_renderer   resq 1
    game_script_pos resq 1
    game_script_next resq 1
    game_line_entry resq 1
    game_line_text  resq 1
    game_music_index resd 1
    game_poem_active resd 1
    game_poem_done   resd 1
    game_poemview_active resd 1
    cg_active resd CG_MAX
    cg_id     resd 4
    cg_tex    resq 4
    cg_fade   resd 4
    cg_start  resq 4
    cg_hiding resd CG_MAX
    cg_hide_t resq CG_MAX

    ; Secim menusu ve cagri yigini.
    game_menu_active resd 1
    game_menu_after  resq 1
    game_menu_n      resd 1
    game_menu_buf resb 8*256
    game_menu_labels resq 8
    game_menu_targets resq 8
    game_menu_conds  resd 8
    game_read_flags  resd 1
    game_ch1_choice  resd 1
    game_vars        resd 12
    game_unfairto_idx resd 1
    game_n_excl      resd 1
    game_y_excl      resd 1
    game_help_sayori resd 1
    game_help_monika resd 1
    game_ch4_scene   resd 1
    game_currentname resd 1
    game_y_read3     resd 1
    game_n_read3     resd 1
    game_sayori_confess resd 1
    game_last_dispatch resd 1
    game_ret_stack   resq 8
    game_ret_sp      resd 1
    game_chapter     resd 1
    game_bg_tex     resq 1
    game_start_ms   resq 1
    game_active     resd 1

    sprite_slots        resb MAX_SLOTS*SLOT_SIZE
    expr_comp           resq 512
    expr_rr             resd 1

    ; Sahne / gecis durumu.
    game_bg_prev     resq 1
    game_bg_index    resd 1
    game_trans_kind  resd 1
    game_trans_start resq 1
    game_trans_wait  resd 1
    game_flash_start resq 1
    game_flash_dur   resd 1
    game_flash_alpha resd 1
    game_wait_until  resq 1
    game_exception_active resd 1
    game_tear_active resd 1
    game_credit_active resd 1
    game_credit_start  resq 1
    game_credit_side   resd 1
    gc_header resq 1
    gc_body resq 1
    gc_font1 resq 1
    gc_font2 resq 1
    gc_htex resq 1
    gc_btex resq 1
    gc_last_h resq 1
    gc_last_b resq 1
    game_mcredit_tex resq 1
    game_mcredit_font resq 1
    game_mcredit_start resq 1
    game_mcredit_active resd 1
    game_credits_t0 resq 1
    game_cr_st_tex resq 3
    game_postcredits_active resd 1
    pc_font resq 1
    pc_tex resq 1
    game_credit_page resd 1
    gc_con_font resq 1
    gc_con_tex resq 1
    gc_con_last resd 1
    gc_con_buf resb 256
    game_toast_tex resq 1
    game_toast_font resq 1
    game_toast_start resq 1
    game_toast_active resd 1
    ge_font resq 1
    ge_tex1 resq 1
    ge_tex2 resq 1
    ge_tex3 resq 1

    ; Animasyon durumu.
    game_last_slot   resd 1
    game_z_counter   resd 1

    cur_xc     resd 1
    cur_zoom   resd 1
    cur_xoff   resd 1
    cur_yoff   resd 1
    cur_ypos   resd 1
    cur_alpha  resd 1
    cur_x      resd 1
    cur_y      resd 1
    cur_w      resd 1

    save_buf      resb SAVE_SIZE
    save_path_buf resb 32
    game_quit_event resb 128

section .text

    global game_init
    global game_render
    global game_handle_event
    global game_destroy
    global game_play_anim
    global game_show_expression
    global game_get_expr_texture
    global cur_x
    global cur_y
    global cur_w
    global cur_alpha
    global game_trans_kind
    global game_menu_active
    global game_menu_n
    global game_poemview_active
    global game_wait_until
    global game_exception_active
    global game_credit_active
    global game_active
    global game_ch1_choice
    global game_chapter
    global game_unfairto_idx
    global game_ch4_scene
    global game_currentname
    global game_sayori_confess
    global game_script_pos
    global game_music_index
    global game_save_slot
    global game_load_slot
    global game_save_info
    global game_get_renderer
    global game_vars
    global game_next_line
    global game_ret_sp
    global game_ret_stack
    global ch1_pr_script
    global game_bg_index
    global sprite_slots
    global sprite_exprs
    global sprite_files
    global expr_offsets
    global ch0_script
    global ch1_script
    global ch2_script
    global ch2_end_script
    global ch2ex_sayori_2_script
    global ch2ex_natsuki_2_script
    global ch2ex_yuri_2_script
    global ch3_main_script
    global ch3_end_script
    global ch3pr_s_bad_script
    global ch3pr_m_start_script
    global ch4_main_script
    global ch4_end_script
    global ch5_main_script
    global endgame_script
    global ch0_kill_script
    global ch10_main_script
    global ch20_main_script
    global ch21_main_script
    global ch21_end_script
    global ch22_main_script
    global ch22_end_script
    global ch23_main_script
    global ch23_end_script
    global ch23_kill_label
    global ch30_main_script
    global ch30_main2_script
    global ch30_loop_script
    global ch30_topic1_script
    global ch30_topic2_script
    global ch30_topic3_script
    global ch30_topic4_script
    global ch30_topic5_script
    global ch30_topic6_script
    global ch30_topic7_script
    global ch30_menu2_script
    global ch30_menu3_script
    global ch30_menu4_script
    global ch30_menu5_script
    global ch30_menu6_script
    global ch30_menu7_script
    global ch30_menu8_script
    global ch30_menu9_script
    global ch30_end_script
    global ch40_main_script
    global credits_script
    global ch4ex_natsuki_script
    global ch4ex_yuri_script
    global ch4end_yes_script
    global ch4end_no_script
    global sprite_transforms

    extern dialogue_show
    extern dialogue_hide
    extern choice_open
    extern choice_close
    extern choice_render
    extern choice_handle_event
    extern quick_menu_set_skip
    extern poemview_open
    extern poemview_render
    extern poemview_handle_event
    extern poemview_update
    extern dialogue_set_quick_menu
    extern dialogue_expand_text
    extern dialogue_render
    extern dialogue_handle_event
    extern dialogue_update
    extern dialogue_set_allow_skip
    extern history_is_open
    extern history_open
    extern history_handle_event
    extern history_render
    extern saveui_is_open
    extern saveui_handle_event
    extern saveui_render
    extern saveui_close
    extern settings_is_open
    extern settings_handle_event
    extern settings_render
    extern helppanel_is_open
    extern helppanel_handle_event
    extern helppanel_render
    extern dialogue_destroy

    extern image_load
    extern image_draw
    extern image_draw_f
    extern image_destroy

    extern name_input_get_name
    extern music_play_track
    extern music_stop

    extern poem_init
    extern poem_win_appeal
    extern poem_winner
    extern poem_chapter
    extern poem_winners
    extern poem_s_appeals
    extern poem_n_appeals
    extern poem_y_appeals
    extern poem_prev_winner
    extern poem_s_appeal
    extern poem_n_appeal
    extern poem_y_appeal
    extern poem_render
    extern poem_handle_event
    extern poem_destroy

    extern SDL_GetTicks
    extern SDL_SetTextureAlphaMod
    extern SDL_FlushRenderer
    extern SDL_RenderTexture
    extern SDL_CreateSurface
    extern SDL_FillSurfaceRect
    extern SDL_BlitSurface
    extern SDL_CreateTextureFromSurface
    extern SDL_DestroySurface
    extern IMG_Load
    extern SDL_RenderFillRect
    extern SDL_SetRenderDrawColor
    extern SDL_SetRenderDrawBlendMode
    extern sfx_play_slap
    extern sfx_play_smack
    extern text_load_font
    extern text_create_texture_wrapped
    extern text_draw_texture
    extern text_destroy_texture
    extern text_destroy_font
    extern cosf
    extern fopen
    extern fwrite
    extern fread
    extern fclose
    extern access
    extern SDL_PushEvent
    extern SDL_GetTextureSize
    extern SDL_RenderReadPixels
    extern SDL_ScaleSurface
    extern SDL_SaveBMP
    extern SDL_DestroySurface


; =========================================
; Warper'lar (renpy/common/000atl.rpy)
; XMM0 = t -> XMM0 = egimli deger
; =========================================

; easein(x) = cos((1-x) * pi/2)
warp_easein:
    push rbp
    mov rbp, rsp
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_halfpi_g]
    movss xmm0, xmm1
    call cosf wrt ..plt
    leave
    ret

; easeout(x) = 1 - cos(x * pi/2)
warp_easeout:
    push rbp
    mov rbp, rsp
    mulss xmm0, [rel f_halfpi_g]
    call cosf wrt ..plt
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    movss xmm0, xmm1
    leave
    ret

; ease(x) = 0.5 - cos(pi*x)/2
warp_ease:
    push rbp
    mov rbp, rsp
    mulss xmm0, [rel f_pi_g]
    call cosf wrt ..plt
    mulss xmm0, [rel f_half_g]
    movss xmm1, [rel f_half_g]
    subss xmm1, xmm0
    movss xmm0, xmm1
    leave
    ret

; XMM0 = t -> XMM0 = min(max(t, 0), 1)
warp_clamp:
    xorps xmm1, xmm1
    comiss xmm0, xmm1
    jae .lo_ok
    movss xmm0, xmm1
.lo_ok:
    comiss xmm0, [rel f_one_g]
    jbe .hi_ok
    movss xmm0, [rel f_one_g]
.hi_ok:
    ret


; =========================================
; game_init
; RDI = SDL_Renderer*
; EAX = basari durumu
; =========================================

game_init:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rdi
    mov [rel game_renderer], rdi

    mov qword [rel game_bg_tex], 0
    mov qword [rel game_bg_prev], 0
    mov dword [rel game_bg_index], 0
    mov dword [rel game_trans_kind], TRANS_NONE
    mov qword [rel game_trans_start], 0
    mov dword [rel game_trans_wait], 0
    mov qword [rel game_flash_start], 0
    mov dword [rel game_flash_dur], 0
    mov dword [rel game_flash_alpha], 0
    mov qword [rel game_wait_until], 0
    mov dword [rel game_exception_active], 0
    mov dword [rel game_tear_active], 0
    mov dword [rel game_credit_active], 0
    mov qword [rel game_credit_start], 0
    mov dword [rel game_credit_side], 0
    mov dword [rel game_credit_page], -1
    mov qword [rel gc_con_tex], 0
    mov dword [rel gc_con_last], -1
    mov qword [rel game_toast_tex], 0
    mov qword [rel game_toast_start], 0
    mov dword [rel game_toast_active], 0
    mov qword [rel gc_header], 0
    mov qword [rel game_mcredit_tex], 0
    mov qword [rel game_mcredit_start], 0
    mov dword [rel game_mcredit_active], 0
    mov qword [rel game_credits_t0], 0
    mov dword [rel game_postcredits_active], 0
    mov qword [rel pc_tex], 0
    mov qword [rel game_cr_st_tex], 0
    mov qword [rel game_cr_st_tex + 8], 0
    mov qword [rel game_cr_st_tex + 16], 0
    mov qword [rel gc_body], 0
    mov dword [rel game_active], 0
    mov dword [rel game_last_slot], 0
    mov dword [rel game_z_counter], 0
    mov dword [rel game_poem_active], 0
    mov dword [rel game_poem_done], 0
    mov dword [rel game_poemview_active], 0
    xor eax, eax
.cg_init:
    cmp eax, CG_MAX
    jae .cg_init_done
    lea r11, [rel cg_active]
    mov dword [r11 + rax*4], 0
    lea r11, [rel cg_tex]
    mov qword [r11 + rax*8], 0
    inc eax
    jmp .cg_init
.cg_init_done:
    mov dword [rel game_menu_active], 0
    mov qword [rel game_menu_after], 0
    mov dword [rel game_menu_n], 0
    mov dword [rel game_read_flags], 0
    mov dword [rel game_chapter], 0
    mov dword [rel game_credit_active], 0
    mov qword [rel game_credit_start], 0
    mov dword [rel game_credit_side], 0
    mov dword [rel game_ch1_choice], 0
    mov dword [rel game_unfairto_idx], 0
    mov dword [rel game_n_excl], 0
    mov dword [rel game_y_excl], 0
    mov dword [rel game_help_sayori], 0
    mov dword [rel game_help_monika], 0
    mov dword [rel game_ch4_scene], 0
    mov dword [rel game_currentname], 0
    mov dword [rel game_y_read3], 0
    mov dword [rel game_n_read3], 0
    mov dword [rel game_sayori_confess], 0
    lea rdi, [rel game_vars]
    xor eax, eax
    mov ecx, 12
    rep stosd
    mov dword [rel game_last_dispatch], 0
    mov dword [rel game_ret_sp], 0

    ; Slotlari sifirla.
    xor eax, eax
.slot_loop:
    cmp eax, MAX_SLOTS
    jae .slot_done
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    mov dword [rdx + rcx + SLOT_VISIBLE], 0
    mov dword [rdx + rcx + SLOT_CHAR], 0
    mov dword [rdx + rcx + SLOT_EXPR], -1
    mov dword [rdx + rcx + SLOT_ANIM_ID], 0
    mov dword [rdx + rcx + SLOT_Z], 0
    inc eax
    jmp .slot_loop
.slot_done:

    xor eax, eax
.tex_loop:
    cmp eax, 512
    jae .tex_done
    lea rcx, [rel expr_comp]
    mov qword [rcx + rax*8], 0
    inc eax
    jmp .tex_loop
.tex_done:
    mov dword [rel expr_rr], 0

    ; Diyalog arayuzu (app.asm baslatir), hizli menuyu ac.
    mov edi, 1
    call dialogue_set_quick_menu

    ; Arka plan.
    mov rdi, [rbp-8]
    lea rax, [rel bg_paths]
    mov rsi, [rax]
    call image_load
    test rax, rax
    jz .failed
    mov [rel game_bg_tex], rax

    ; Senaryo baslangici. Orijinal anti-tamper kontrolu:
    ; characters/monika.chr yoksa ch0_kill dalina atla.
    lea rdi, [rel monika_chr_path]
    mov esi, 4                        ; R_OK
    call access wrt ..plt
    test eax, eax
    jz .normal_ch0
    lea rax, [rel ch0_kill_script]
    jmp .script_chosen
.normal_ch0:
    lea rax, [rel ch0_script]
.script_chosen:
    mov [rel game_script_pos], rax
    ; Gecici: siir mini-oyunu eklenene kadar ch0 bitince ch1 baslar.
    lea rax, [rel ch1_script]
    mov [rel game_script_next], rax

    call SDL_GetTicks wrt ..plt
    mov [rel game_start_ms], rax

    ; Ilk satiri goster.
    call game_next_line

    mov eax, 1
    leave
    ret

.failed:
    call game_destroy

    xor eax, eax
    leave
    ret


; =========================================
; cg_show
; EDI = CG id; bos yuvaya yukler.
; =========================================

cg_show:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-12], esi

    ; Zaten aktif mi?
    xor eax, eax
.same:
    cmp eax, CG_MAX
    jae .find
    lea r11, [rel cg_id]
    cmp [r11 + rax*4], edi
    jne .same_next
    lea r11, [rel cg_active]
    cmp dword [r11 + rax*4], 0
    je .same_next
    jmp .done
.same_next:
    inc eax
    jmp .same

.find:
    xor eax, eax
.free:
    cmp eax, CG_MAX
    jae .done
    lea r11, [rel cg_active]
    cmp dword [r11 + rax*4], 0
    je .place
    inc eax
    jmp .free

.place:
    mov [rbp-8], eax

    ; Texture yukle.
    mov ecx, [rbp-4]
    lea r11, [rel cg_paths]
    mov rsi, [r11 + rcx*8]
    mov rdi, [rel game_renderer]
    call image_load
    test rax, rax
    jz .done

    mov ecx, [rbp-8]
    lea r11, [rel cg_tex]
    mov [r11 + rcx*8], rax
    lea r11, [rel cg_id]
    mov edx, [rbp-4]
    mov [r11 + rcx*4], edx
    lea r11, [rel cg_active]
    mov dword [r11 + rcx*4], 1
    ; Fade suresi (0/1 = yok) ve baslangic zamani.
    mov esi, [rbp-12]
    cmp esi, 1
    jbe .no_fade
    lea r11, [rel cg_fade]
    mov [r11 + rcx*4], esi
    lea r11, [rel cg_hiding]
    mov dword [r11 + rcx*4], 0
    mov [rbp-16], ecx
    call SDL_GetTicks wrt ..plt
    mov ecx, [rbp-16]
    lea r11, [rel cg_start]
    mov [r11 + rcx*8], rax
    jmp .done
.no_fade:
    lea r11, [rel cg_fade]
    mov dword [r11 + rcx*4], 0
    lea r11, [rel cg_hiding]
    mov dword [r11 + rcx*4], 0

.done:
    leave
    ret


; =========================================
; cg_hide
; EDI = CG id
; =========================================

cg_hide:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    xor eax, eax
.find:
    cmp eax, CG_MAX
    jae .done
    lea r11, [rel cg_active]
    cmp dword [r11 + rax*4], 0
    je .next
    lea r11, [rel cg_id]
    cmp [r11 + rax*4], edi
    jne .next
    jmp .remove
.next:
    inc eax
    jmp .find

.remove:
    mov [rbp-8], eax
    lea r11, [rel cg_fade]
    cmp dword [r11 + rax*4], 0
    jle .hard
    lea r11, [rel cg_hiding]
    mov dword [r11 + rax*4], 1
    call SDL_GetTicks wrt ..plt
    mov ecx, [rbp-8]
    lea r11, [rel cg_hide_t]
    mov [r11 + rcx*8], rax
    jmp .done

.hard:
    mov eax, [rbp-8]
    lea r11, [rel cg_tex]
    mov rdi, [r11 + rax*8]
    call image_destroy
    ; Kalanlari bir yukari kaydir (sira korunur).
.shift:
    mov eax, [rbp-8]
    cmp eax, CG_MAX-1
    jae .clear_last
    lea r11, [rel cg_tex]
    mov rdx, [r11 + rax*8 + 8]
    mov [r11 + rax*8], rdx
    lea r11, [rel cg_id]
    mov edx, [r11 + rax*4 + 4]
    mov [r11 + rax*4], edx
    lea r11, [rel cg_active]
    mov edx, [r11 + rax*4 + 4]
    mov [r11 + rax*4], edx
    inc dword [rbp-8]
    jmp .shift
.clear_last:
    lea r11, [rel cg_tex]
    mov qword [r11 + (CG_MAX-1)*8], 0
    lea r11, [rel cg_id]
    mov dword [r11 + (CG_MAX-1)*4], 0
    lea r11, [rel cg_active]
    mov dword [r11 + (CG_MAX-1)*4], 0
    lea r11, [rel cg_fade]
    mov dword [r11 + (CG_MAX-1)*4], 0
    lea r11, [rel cg_hiding]
    mov dword [r11 + (CG_MAX-1)*4], 0
.done:
    leave
    ret


; =========================================
; cg_clear_all
; =========================================

cg_clear_all:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, CG_MAX
    jae .done
    lea r11, [rel cg_active]
    cmp dword [r11 + rax*4], 0
    je .next
    lea r11, [rel cg_tex]
    mov rdi, [r11 + rax*8]
    call image_destroy
    lea r11, [rel cg_tex]
    mov eax, [rbp-4]
    mov qword [r11 + rax*8], 0
    lea r11, [rel cg_active]
    mov eax, [rbp-4]
    mov dword [r11 + rax*4], 0
    lea r11, [rel cg_hiding]
    mov eax, [rbp-4]
    mov dword [r11 + rax*4], 0
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; =========================================
; cg_render
; Aktif CG katmanlarini cizer.
; =========================================

cg_render:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov dword [rbp-4], 0
.loop:
    mov eax, [rbp-4]
    cmp eax, CG_MAX
    jae .done
    lea r11, [rel cg_active]
    cmp dword [r11 + rax*4], 0
    je .next

    ; Kapaniyor mu?
    lea r11, [rel cg_hiding]
    cmp dword [r11 + rax*4], 0
    je .no_hiding
    ; Texture isaretcisini kaydet (fade sirasinda .draw bunu kullanir).
    lea r11, [rel cg_tex]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .next
    mov [rbp-8], rsi
    lea r11, [rel cg_hide_t]
    mov rdx, [r11 + rax*8]
    call SDL_GetTicks wrt ..plt
    sub rax, rdx
    cmp rax, 500
    jb .hiding_alpha
    ; bitti: texture'i sil
    mov ecx, [rbp-4]
    lea r11, [rel cg_tex]
    mov rdi, [r11 + rcx*8]
    call image_destroy
    mov ecx, [rbp-4]
    lea r11, [rel cg_tex]
    mov qword [r11 + rcx*8], 0
    lea r11, [rel cg_active]
    mov dword [r11 + rcx*4], 0
    lea r11, [rel cg_hiding]
    mov dword [r11 + rcx*4], 0
    jmp .next
.hiding_alpha:
    cvtsi2ss xmm0, rax
    divss xmm0, [rel f_500_g]
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_255_g]
    cvttss2si esi, xmm1
    mov [rbp-12], esi
    jmp .have_alpha
.no_hiding:
    lea r11, [rel cg_tex]
    mov rsi, [r11 + rax*8]
    test rsi, rsi
    jz .next
    mov [rbp-8], rsi

    ; Fade alfasi.
    mov esi, 255
    lea r11, [rel cg_fade]
    mov ecx, [r11 + rax*4]
    test ecx, ecx
    jle .draw
    lea r11, [rel cg_start]
    mov rdx, [r11 + rax*8]
    call SDL_GetTicks wrt ..plt
    sub rax, rdx
    cmp rax, rcx
    jae .draw
    cvtsi2ss xmm0, rax
    cvtsi2ss xmm1, ecx
    divss xmm0, xmm1
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    mov [rbp-12], esi
.have_alpha:
    mov esi, [rbp-12]
.draw:
    mov rdi, [rbp-8]
    call SDL_SetTextureAlphaMod
    mov rdi, [rel game_renderer]
    mov rsi, [rbp-8]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw
.next:
    inc dword [rbp-4]
    jmp .loop
.done:
    leave
    ret


; =========================================
; game_var_get
; EDI = degisken id -> EAX = deger
;   0..2: siir itibarlari (s,n,y)
;   3   : ch1_choice
;   4.. : game_vars
; =========================================

game_var_get:
    cmp edi, 0
    jne .v1
    mov eax, [rel poem_s_appeal]
    ret
.v1:
    cmp edi, 1
    jne .v2
    mov eax, [rel poem_n_appeal]
    ret
.v2:
    cmp edi, 2
    jne .v3
    mov eax, [rel poem_y_appeal]
    ret
.v3:
    cmp edi, 3
    jne .other
    mov eax, [rel game_ch1_choice]
    ret
.other:
    cmp edi, 6
    jne .c7
    mov eax, [rel game_chapter]      ; chapter
    ret
.c7:
    cmp edi, 7
    jne .cread
    mov eax, [rel game_last_dispatch]
    dec eax                         ; poemopinion (-1/0/1)
    ret
.cread:
    cmp edi, 28
    je .var28
    cmp edi, 44
    je .var44
    cmp edi, 45
    je .var45
    cmp edi, 29
    jl .not_special
    cmp edi, 32
    jle .zero
    cmp edi, 35
    jle .poemwin
    cmp edi, 36
    jl .zero
    cmp edi, 43
    jg .not_special
    cmp edi, 36
    jne .s37
    mov eax, [rel game_n_excl]
    ret
.s37:
    cmp edi, 37
    jne .s38
    mov eax, [rel game_y_excl]
    ret
.s38:
    cmp edi, 38
    jne .s39
    mov eax, [rel game_help_sayori]
    ret
.s39:
    cmp edi, 39
    jne .s40
    mov eax, [rel game_help_monika]
    ret
.s40:
    cmp edi, 40
    jne .s41
    mov eax, [rel game_ch4_scene]
    ret
.s41:
    cmp edi, 41
    jne .s42
    mov eax, [rel game_y_read3]
    ret
.s42:
    cmp edi, 42
    jne .s43
    mov eax, [rel game_n_read3]
    ret
.s43:
    mov eax, [rel game_currentname]
    ret
.poemwin:
    sub edi, 33
    lea r11, [rel poem_winners]
    mov eax, [r11 + rdi*4]
    ret
.not_special:
    cmp edi, 16
    jl .readflag
    cmp edi, 31
    jg .vars
    ; 16..19 sayori, 20..23 natsuki, 24..27 yuri (bolum bazli)
    sub edi, 16
    mov ecx, edi
    and ecx, 3
    shr edi, 2
    lea r11, [rel poem_s_appeals]
    test edi, edi
    jz .appeal_read
    lea r11, [rel poem_n_appeals]
    cmp edi, 1
    je .appeal_read
    lea r11, [rel poem_y_appeals]
.appeal_read:
    mov eax, [r11 + rcx*4]
    ret
.var28:
    mov eax, [rel poem_winners + 4]
    cmp eax, 1
    jne .ret28
    mov eax, 3
.ret28:
    ret
.readflag:
    cmp edi, 8
    jl .vars
    cmp edi, 11
    jg .vars
    sub edi, 8
    xor eax, eax
    bt dword [rel game_read_flags], edi
    jnc .cret
    mov eax, 1
.cret:
    ret
.vars:
    sub edi, 4
    cmp edi, 12
    jae .zero
    lea r11, [rel game_vars]
    mov eax, [r11 + rdi*4]
    ret
.zero:
    xor eax, eax
    ret
.var45:
    mov eax, [rel game_sayori_confess]
    ret
.var44:
    lea r11, [rel poem_n_appeals]
    mov eax, [r11 + 8]
    lea r11, [rel poem_y_appeals]
    cmp eax, [r11 + 8]
    jle .zero
    mov eax, 1
    ret


; =========================================
; game_var_set
; EDI = degisken id, ESI = deger
; =========================================

game_var_set:
    cmp edi, 13
    jne .not_unfair
    mov [rel game_unfairto_idx], esi
    jmp .vars_set
.not_unfair:
    cmp edi, 45
    jne .ws45
    mov [rel game_sayori_confess], esi
    ret
.ws45:
    cmp edi, 6
    jne .wchap
    mov [rel game_chapter], esi
    ret
.wchap:
    cmp edi, 36
    jl .chk3
    cmp edi, 43
    jg .vars_set
    cmp edi, 36
    jne .w37
    mov [rel game_n_excl], esi
    ret
.w37:
    cmp edi, 37
    jne .w38
    mov [rel game_y_excl], esi
    ret
.w38:
    cmp edi, 38
    jne .w39
    mov [rel game_help_sayori], esi
    test esi, esi
    jz .w38_clr
    bts dword [rel game_read_flags], 4
    ret
.w38_clr:
    btr dword [rel game_read_flags], 4
    ret
.w39:
    cmp edi, 39
    jne .w40
    mov [rel game_help_monika], esi
    test esi, esi
    jz .w39_clr
    bts dword [rel game_read_flags], 5
    ret
.w39_clr:
    btr dword [rel game_read_flags], 5
    ret
.w40:
    cmp edi, 40
    jne .w41
    mov [rel game_ch4_scene], esi
    ret
.w41:
    cmp edi, 41
    jne .w42
    mov [rel game_y_read3], esi
    ret
.w42:
    cmp edi, 42
    jne .w43
    mov [rel game_n_read3], esi
    ret
.w43:
    mov [rel game_currentname], esi
    ret
.chk3:
    cmp edi, 3
    jne .other
    mov [rel game_ch1_choice], esi
    ret
.other:
    cmp edi, 8
    jl .vars_set
    cmp edi, 11
    jg .vars_set
    sub edi, 8
    test esi, esi
    jz .flag_clear
    bts dword [rel game_read_flags], edi
    ret
.flag_clear:
    btr dword [rel game_read_flags], edi
    ret
.vars_set:
    cmp edi, 4
    jl .done
    sub edi, 4
    cmp edi, 12
    jae .done
    lea r11, [rel game_vars]
    mov [r11 + rdi*4], esi
.done:
    ret


; =========================================
; game_next_line
; SHOW/HIDE girdilerini isler, sonraki SAY
; satirini gosterir.
; =========================================

game_next_line:
    push rbp
    mov rbp, rsp
    sub rsp, 64

.next:
    mov rax, [rel game_script_pos]
    test rax, rax
    jz .end
    mov rcx, [rax]
    cmp rcx, ENTRY_END
    je .end
    cmp rcx, ENTRY_SHOW
    je .show
    cmp rcx, ENTRY_HIDE
    je .hide
    cmp rcx, ENTRY_SCENE
    je .scene
    cmp rcx, ENTRY_MUSIC
    je .music
    cmp rcx, ENTRY_CALL
    je .call
    cmp rcx, ENTRY_RETURN
    je .ret
    cmp rcx, ENTRY_MENU
    je .menu
    cmp rcx, ENTRY_OPTION
    je .skip_entry
    cmp rcx, ENTRY_SET
    je .setvar
    cmp rcx, ENTRY_JUMP
    je .jump
    cmp rcx, ENTRY_IF
    je .if
    cmp rcx, ENTRY_CALL_INDEX
    je .call_index
    cmp rcx, ENTRY_ADD
    je .addvar
    cmp rcx, ENTRY_CALL_WIN
    je .call_win
    cmp rcx, ENTRY_SHOWPOEM
    je .showpoem
    cmp rcx, ENTRY_CG_SHOW
    je .cg_show_entry
    cmp rcx, ENTRY_CG_HIDE
    je .cg_hide_entry
    cmp rcx, ENTRY_POEM
    je .poem_entry
    cmp rcx, ENTRY_FLASH
    je .flash_entry
    cmp rcx, ENTRY_WAIT
    je .wait_entry
    cmp rcx, ENTRY_EXCEPTION
    je .exception_entry
    cmp rcx, ENTRY_TEAR
    je .tear_entry
    cmp rcx, ENTRY_CREDIT
    je .credit_entry
    cmp rcx, ENTRY_QUIT
    je .quit_entry
    cmp rcx, ENTRY_MCREDIT
    je .mcredit_entry
    cmp rcx, ENTRY_POSTCREDITS
    je .postcredits_entry

    ; SAY
    mov [rbp-8], rax                  ; entry

    ; Once ifade / transform uygula.
    mov rdx, [rax+32]                 ; transform
    mov rcx, [rax+24]                 ; ifade
    cmp rcx, -1
    je .no_expr
    mov [rbp-16], rdx
    mov edi, ecx
    call game_show_expression
    mov [rbp-24], eax
    mov rdx, [rbp-16]
    jmp .check_anim
.no_expr:
    mov eax, [rel game_last_slot]
    mov [rbp-24], eax
.check_anim:
    cmp rdx, -1
    je .no_anim
    mov edi, edx
    mov esi, [rbp-24]
    call game_start_transform
.no_anim:

    ; Konusan ismi ([player] ikamesi).
    mov rax, [rbp-8]
    mov rdi, [rax+8]
    lea rcx, [rel name_mc]
    cmp rdi, rcx
    jne .name_ready
    call name_input_get_name
    cmp byte [rax], 0
    je .name_fallback
    mov rdi, rax
    jmp .name_ready
.name_fallback:
    lea rdi, [rel name_mc]
.name_ready:
    mov rax, [rbp-8]
    mov rsi, [rax+16]                 ; metin

    mov [rel game_line_entry], rax
    mov rcx, [rax+16]
    mov [rel game_line_text], rcx
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax

    mov dword [rel game_active], 1
    call dialogue_show

    leave
    ret

.show:
    mov [rbp-8], rax
    mov edi, [rax+8]                  ; karakter
    mov [rbp-24], edi
    mov edi, [rax+24]                 ; ifade
    cmp edi, -1
    je .show_slot
    call game_show_expression
    mov [rbp-24], eax
    jmp .show_anim
.show_slot:
    mov edi, [rbp-24]
    call game_get_slot
    mov [rbp-24], eax
.show_anim:
    ; "behind" istegi: verilen karakterin arkasina yerles.
    mov rax, [rbp-8]
    mov edi, [rax+16]
    test edi, edi
    jz .show_transform
    mov esi, [rbp-24]
    call game_place_behind
.show_transform:
    mov rax, [rbp-8]
    mov edi, [rax+32]
    cmp edi, -1
    je .show_advance
    mov esi, [rbp-24]
    call game_start_transform
.show_advance:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

.hide:
    mov [rbp-8], rax
    mov edi, [rax+8]                  ; karakter
    call game_find_slot
    cmp eax, -1
    je .hide_advance
    mov [rbp-24], eax
    mov rax, [rbp-8]
    mov edi, [rax+32]
    cmp edi, -1
    je .hide_now
    mov esi, [rbp-24]
    call game_start_transform
    jmp .hide_advance
.hide_now:
    mov edi, [rbp-24]
    call game_finish_slot_anim
    mov eax, [rbp-24]
    shl eax, 7
    lea rcx, [rel sprite_slots]
    mov dword [rcx + rax + SLOT_VISIBLE], 0
.hide_advance:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

.music:
    mov [rbp-8], rax
    mov eax, [rax+8]                  ; parca index
    mov [rel game_music_index], eax
    test eax, eax
    js .music_stop
    lea rcx, [rel music_paths]
    mov rdi, [rcx + rax*8]
    lea rcx, [rel music_loops]
    mov esi, [rcx + rax*4]
    call music_play_track
    jmp .music_advance
.music_stop:
    call music_stop
.music_advance:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

.skip_entry:
    mov rax, [rel game_script_pos]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; SET: degisken atamasi.
.setvar:
    mov [rbp-8], rax
    mov edi, [rax+8]
    mov esi, [rax+16]
    call game_var_set
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; ADD: degiskene ekle.
.addvar:
    mov [rbp-8], rax
    mov edi, [rax+8]
    call game_var_get
    mov rdx, [rbp-8]
    add eax, [rdx+16]
    mov esi, eax
    mov edi, [rdx+8]
    call game_var_set
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; SHOWPOEM: isim = siir id; ekran kapanana kadar bekle.
.showpoem:
    mov [rbp-8], rax
    mov edi, [rax+8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    call poemview_open
    mov dword [rel game_poemview_active], 1
    leave
    ret

; FLASH: beyaz ekran parlamasi + slap sesi.
.credit_entry:
    mov [rbp-8], rax
    call cg_clear_all
    mov rax, [rbp-8]
    mov edi, [rax+8]
    cmp edi, -1
    je .ce_nocg
    mov esi, 600                      ; CG yumusak belirme
    call cg_show
    ; Konsol animasyonu icin sayfa indeksi.
    mov eax, [rbp-8]
    mov ecx, [rax+8]
    sub ecx, 48
    cmp ecx, 0
    jge .ce_pg_lo
    xor ecx, ecx
.ce_pg_lo:
    cmp ecx, 9
    jle .ce_pg_ok
    mov ecx, 9
.ce_pg_ok:
    mov [rel game_credit_page], ecx
    jmp .ce_nocg
.ce_nocg:
    mov rax, [rbp-8]
    cmp dword [rax+8], -1
    jne .ce_pg_done
    mov dword [rel game_credit_page], -1
.ce_pg_done:
    mov rax, [rbp-8]
    mov rcx, [rax+16]
    mov [rel gc_header], rcx
    mov rcx, [rax+24]
    mov [rel gc_body], rcx
    mov dword [rel game_credit_active], 1
    call SDL_GetTicks wrt ..plt
    mov [rel game_credit_start], rax
    cmp qword [rel game_credits_t0], 0
    jne .ce_have_t0
    mov [rel game_credits_t0], rax
.ce_have_t0:
    xor dword [rel game_credit_side], 1
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

.postcredits_entry:
    mov [rbp-8], rax
    call cg_clear_all
    mov dword [rel game_credit_active], 0
    mov dword [rel game_mcredit_active], 0
    call music_stop
    mov dword [rel game_postcredits_active], 1
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    mov dword [rel game_active], 0
    leave
    ret

.mcredit_entry:
    mov [rbp-8], rax
    ; Onceki metni temizle.
    mov rdi, [rel game_mcredit_tex]
    test rdi, rdi
    jz .mc_no_old
    call text_destroy_texture
    mov qword [rel game_mcredit_tex], 0
.mc_no_old:
    mov rax, [rbp-8]
    mov rdx, [rax+8]
    test rdx, rdx
    jz .mc_clear
    ; Monika fontu.
    cmp qword [rel game_mcredit_font], 0
    jne .mc_have_font
    lea rdi, [rel gc_monika_font_path]
    mov esi, 40
    call text_load_font
    mov [rel game_mcredit_font], rax
.mc_have_font:
    mov rax, [rbp-8]
    mov rdx, [rax+8]
    mov rdi, [rel game_renderer]
    mov rsi, [rel game_mcredit_font]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel game_mcredit_tex], rax
    mov dword [rel game_mcredit_active], 1
    call SDL_GetTicks wrt ..plt
    mov [rel game_mcredit_start], rax
    jmp .mc_advance
.mc_clear:
    mov dword [rel game_mcredit_active], 0
    mov qword [rel game_mcredit_start], 0
.mc_advance:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

.quit_entry:
    mov [rbp-8], rax
    ; Uygulamaya cikis olayi gonder.
    lea rdi, [rel game_quit_event]
    xor eax, eax
    mov ecx, 32
    rep stosd
    mov dword [rel game_quit_event], 0x100
    lea rdi, [rel game_quit_event]
    call SDL_PushEvent wrt ..plt
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    mov dword [rel game_active], 0
    leave
    ret

.tear_entry:
    mov [rbp-8], rax
    mov ecx, [rax+8]
    mov [rel game_tear_active], ecx
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

.wait_entry:
    mov [rbp-8], rax
    mov edi, [rax+8]
    call SDL_GetTicks wrt ..plt
    mov ecx, [rbp-8]
    mov ecx, [rcx+8]
    add rax, rcx
    mov [rel game_wait_until], rax
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    mov dword [rel game_active], 0
    leave
    ret

.exception_entry:
    mov [rbp-8], rax
    mov dword [rel game_exception_active], 1
    mov edi, [rax+8]
    call SDL_GetTicks wrt ..plt
    mov ecx, [rbp-8]
    mov ecx, [rcx+8]
    add rax, rcx
    mov [rel game_wait_until], rax
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    mov dword [rel game_active], 0
    leave
    ret

.flash_entry:
    mov [rbp-8], rax
    mov edi, [rax+16]
    mov [rel game_flash_alpha], edi
    mov edi, [rax+8]
    mov [rel game_flash_dur], edi
    call SDL_GetTicks wrt ..plt
    mov [rel game_flash_start], rax
    mov rdx, [rbp-8]
    cmp dword [rdx+24], 1
    je .flash_smack
    call sfx_play_slap
    jmp .flash_snd_done
.flash_smack:
    call sfx_play_smack
.flash_snd_done:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; POEM: siir sahnesini baslatir; bitince sonraki girdiden devam eder.
.poem_entry:
    mov [rbp-8], rax
    mov ecx, [rel game_ret_sp]
    cmp ecx, 8
    jae .pe_go
    lea r11, [rel game_ret_stack]
    lea rdx, [rax + ENTRY_SIZE]
    mov [r11 + rcx*8], rdx
    inc dword [rel game_ret_sp]
.pe_go:
    mov eax, [rel game_chapter]
    mov [rel poem_chapter], eax
    mov rdi, [rel game_renderer]
    mov rsi, [rel game_bg_tex]
    call poem_init
    test eax, eax
    jz .pe_fail
    mov dword [rel game_poem_active], 1
    leave
    ret
.pe_fail:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; CG_SHOW: isim = CG id, ifade = 1 ise once hepsini temizle.
.cg_show_entry:
    mov [rbp-8], rax
    cmp dword [rax+24], 1
    jne .cg_no_clear
    call cg_clear_all
.cg_no_clear:
    mov rax, [rbp-8]
    mov edi, [rax+8]
    mov esi, [rax+24]
    cmp esi, 1
    jbe .cg_zero_fade
    jmp .cg_do_show
.cg_zero_fade:
    xor esi, esi
.cg_do_show:
    call cg_show
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; CG_HIDE: isim = CG id (-1 = hepsi).
.cg_hide_entry:
    mov [rbp-8], rax
    mov edi, [rax+8]
    cmp edi, -1
    jne .cg_hide_one
    call cg_clear_all
    jmp .cg_hide_done
.cg_hide_one:
    call cg_hide
.cg_hide_done:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; CALL_WIN: isim = 3x3 tablo (kazanan x itibar sayaci).
; Satir = siir kazanani (sayori/natsuki/yuri), sutun = kazanma sayisi.
.call_win:
    mov [rbp-8], rax
    mov ecx, [rel poem_winner]
    test ecx, ecx
    jz .cw_zero
    dec ecx
    cmp ecx, 2
    jle .cw_row
.cw_zero:
    xor ecx, ecx
.cw_row:
    imul ecx, ecx, 3
    mov edx, [rel poem_winner]
    test edx, edx
    jz .cw_col0
    dec edx
    lea r11, [rel poem_win_appeal]
    mov eax, [r11 + rdx*4]
    dec eax
    cmp eax, 0
    jge .cw_lo
    xor eax, eax
.cw_lo:
    cmp eax, 2
    jle .cw_ok
    mov eax, 2
.cw_ok:
    add ecx, eax
    jmp .cw_pick
.cw_col0:
    xor ecx, ecx
.cw_pick:
    mov rdx, [rbp-8]
    mov rdx, [rdx+8]
    mov rax, [rdx + rcx*8]
    mov [rbp-16], rax

    mov ecx, [rel game_ret_sp]
    cmp ecx, 8
    jae .cw_go
    lea r11, [rel game_ret_stack]
    mov rdx, [rbp-8]
    add rdx, ENTRY_SIZE
    mov [r11 + rcx*8], rdx
    inc dword [rel game_ret_sp]
.cw_go:
    mov rax, [rbp-16]
    test rax, rax
    jz .stop
    mov [rel game_script_pos], rax
    jmp .next

; JUMP: kosulsuz atlama.
.jump:
    mov rax, [rax+8]
    test rax, rax
    jz .stop
    mov [rel game_script_pos], rax
    jmp .next

; IF: isim = hedef, metin = degisken, ifade = islem, anim = deger.
; Kosul dogruysa hedefe atlar.
.if:
    mov [rbp-8], rax
    mov edi, [rax+16]
    call game_var_get
    mov rdx, [rbp-8]
    mov ecx, [rdx+32]                 ; karsilastirilacak deger
    mov esi, [rdx+24]                 ; islem

    cmp eax, ecx
    je .if_eq
    jl .if_lt
    jmp .if_gt

.if_lt:
    cmp esi, 0                      ; <
    je .if_true
    cmp esi, 1                      ; <=
    je .if_true
    jmp .if_false
.if_eq:
    cmp esi, 1                      ; <=
    je .if_true
    cmp esi, 2                      ; ==
    je .if_true
    cmp esi, 4                      ; >=
    je .if_true
    jmp .if_false
.if_gt:
    cmp esi, 3                      ; !=
    je .if_true
    cmp esi, 4                      ; >=
    je .if_true
    cmp esi, 5                      ; >
    je .if_true
    jmp .if_false

.if_true:
    mov rdx, [rbp-8]
    mov rax, [rdx+8]
    test rax, rax
    jz .stop
    mov [rel game_script_pos], rax
    jmp .next

.if_false:
    mov rax, [rbp-8]
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax
    jmp .next

; CALL_INDEX: isim = 3 elemanli script tablosu, metin = degisken.
; Deger -1..1 araligina kirpilip tablodan secilir.
.call_index:
    mov [rbp-8], rax
    mov edi, [rax+16]
    call game_var_get
    add eax, 1
    cmp eax, 0
    jge .ci_lo
    xor eax, eax
.ci_lo:
    cmp eax, 2
    jle .ci_ok
    mov eax, 2
.ci_ok:
    mov [rel game_last_dispatch], eax
    mov rdx, [rbp-8]
    mov rdx, [rdx+8]
    mov rax, [rdx + rax*8]
    mov [rbp-16], rax

    mov ecx, [rel game_ret_sp]
    cmp ecx, 8
    jae .ci_go
    lea r11, [rel game_ret_stack]
    mov rdx, [rbp-8]
    add rdx, ENTRY_SIZE
    mov [r11 + rcx*8], rdx
    inc dword [rel game_ret_sp]
.ci_go:
    mov rax, [rbp-16]
    test rax, rax
    jz .stop
    mov [rel game_script_pos], rax
    jmp .next

; CALL: donus adresini yigina at, hedef senaryoya git.
.call:
    mov [rbp-8], rax
    mov ecx, [rel game_ret_sp]
    cmp ecx, 8
    jae .call_go
    lea r11, [rel game_ret_stack]
    lea rdx, [rax + ENTRY_SIZE]
    mov [r11 + rcx*8], rdx
    inc dword [rel game_ret_sp]
.call_go:
    mov rax, [rbp-8]
    mov rax, [rax+8]
    test rax, rax
    jz .stop
    mov [rel game_script_pos], rax
    jmp .next

; RETURN: yigindan don; bos ise senaryo biter.
.ret:
    mov ecx, [rel game_ret_sp]
    test ecx, ecx
    jle .stop
    dec ecx
    mov [rel game_ret_sp], ecx
    lea r11, [rel game_ret_stack]
    mov rax, [r11 + rcx*8]
    mov [rel game_script_pos], rax
    jmp .next

; MENU: komutu goster, secenekleri kosula gore suz, secim bekle.
.menu:
    mov [rbp-8], rax

    xor edi, edi
    mov rsi, [rax+16]                ; menutext
    call dialogue_show
    mov dword [rel game_active], 1

    mov rax, [rbp-8]
    mov ecx, [rax+8]
    mov [rbp-24], ecx               ; toplam secenek
    lea rdx, [rax+ENTRY_SIZE]
    mov [rbp-16], rdx              ; simdiki OPTION
    mov dword [rbp-20], 0          ; i
    mov dword [rbp-28], 0          ; gorunen sayisi

.menu_filter:
    mov eax, [rbp-20]
    cmp eax, [rbp-24]
    jae .menu_filtered

    mov rdx, [rbp-16]
    mov ecx, [rdx+24]               ; kosul (karakter indexi veya -1)
    cmp ecx, -1
    je .menu_visible
    bt dword [rel game_read_flags], ecx
    jc .menu_next

.menu_visible:
    mov eax, [rbp-28]
    lea r11, [rel game_menu_buf]
    mov ecx, eax
    shl ecx, 8
    add r11, rcx
    mov [rbp-40], r11
    mov rdi, r11
    mov rsi, [rdx+16]
    mov edx, 255
    call dialogue_expand_text
    mov rdx, [rbp-16]
    lea r11, [rel game_menu_labels]
    mov eax, [rbp-28]
    mov rcx, [rbp-40]
    mov [r11 + rax*8], rcx
    lea r11, [rel game_menu_targets]
    mov rcx, [rdx+8]
    mov [r11 + rax*8], rcx
    lea r11, [rel game_menu_conds]
    mov ecx, [rdx+24]
    mov [r11 + rax*4], ecx
    inc dword [rbp-28]

.menu_next:
    add qword [rbp-16], ENTRY_SIZE
    inc dword [rbp-20]
    jmp .menu_filter

.menu_filtered:
    mov rax, [rbp-16]
    mov [rel game_menu_after], rax
    mov eax, [rbp-28]
    mov [rel game_menu_n], eax

    ; Gorunen secenek yoksa menuyu atla.
    test eax, eax
    jnz .menu_show
    mov rax, [rel game_menu_after]
    mov [rel game_script_pos], rax
    jmp .next
.menu_show:
    lea rdi, [rel game_menu_labels]
    mov esi, eax
    call choice_open
    mov dword [rel game_menu_active], 1
    leave
    ret

.scene:
    mov [rbp-8], rax
    ; Ren'Py "scene" master katmanini temizler: sprite ve diyalog kapanir.
    xor eax, eax
.slot_clear:
    cmp eax, MAX_SLOTS
    jae .slots_cleared
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    mov dword [rdx + rcx + SLOT_VISIBLE], 0
    mov dword [rdx + rcx + SLOT_ANIM_ID], 0
    inc eax
    jmp .slot_clear
.slots_cleared:
    mov dword [rel game_active], 0
    call dialogue_hide

    mov rax, [rbp-8]
    mov edi, [rax+8]                  ; arka plan index
    mov esi, [rax+16]                 ; gecis
    add rax, ENTRY_SIZE
    mov [rel game_script_pos], rax

    call game_start_scene

    ; Gecis varsa bitene kadar senaryoyu beklet.
    cmp dword [rel game_trans_kind], TRANS_NONE
    je .next
    mov dword [rel game_trans_wait], 1
    leave
    ret

.end:
    ; Zincirde sonraki senaryo varsa once siir mini-oyunu, sonra ona gec.
    cmp qword [rel game_script_next], 0
    je .stop
    cmp dword [rel game_poem_done], 0
    jne .chain

    ; Siir sahnesi: defter + sticker + gecis + diyalog + oyun.
    mov rdi, [rel game_renderer]
    mov rsi, [rel game_bg_tex]
    call poem_init
    test eax, eax
    jz .chain
    mov dword [rel game_poem_active], 1
    leave
    ret

.chain:
    mov rax, [rel game_script_next]
    mov qword [rel game_script_next], 0
    mov [rel game_script_pos], rax
    jmp .next

.stop:
    mov dword [rel game_active], 0
    leave
    ret


; =========================================
; game_poem_complete
; Siir bitti: ch1 senaryosuna gec.
; =========================================

game_poem_complete:
    push rbp
    mov rbp, rsp

    cmp dword [rel game_poem_active], 0
    je .done

    mov dword [rel game_poem_active], 0
    mov dword [rel game_poem_done], 1

    call poem_destroy
    mov edi, 1
    call dialogue_set_quick_menu
    mov edi, 1
    call quick_menu_set_skip
    mov edi, 1
    call dialogue_set_allow_skip

    inc dword [rel game_chapter]

    ; ENTRY_POEM ile cagrildiysa donus adresine devam et.
    mov ecx, [rel game_ret_sp]
    test ecx, ecx
    jle .no_return
    dec ecx
    mov [rel game_ret_sp], ecx
    lea r11, [rel game_ret_stack]
    mov rax, [r11 + rcx*8]
    test rax, rax
    jz .no_return
    mov [rel game_script_pos], rax
    call game_next_line
    jmp .done
.no_return:

    mov rax, [rel game_script_next]
    mov qword [rel game_script_next], 0
    test rax, rax
    jz .done
    mov [rel game_script_pos], rax
    call game_next_line

.done:
    leave
    ret


; =========================================
; game_find_slot
; EDI = karakter -> EAX = slot (-1 = yok)
; =========================================

game_find_slot:
    xor eax, eax
.loop:
    cmp eax, MAX_SLOTS
    jae .none
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    cmp dword [rdx + rcx + SLOT_CHAR], edi
    jne .next
    cmp dword [rdx + rcx + SLOT_VISIBLE], 0
    je .next
    ret
.next:
    inc eax
    jmp .loop
.none:
    mov eax, -1
    ret


; =========================================
; game_find_slot_any
; EDI = karakter -> EAX = slot (-1 = yok)
; Gorunurluk sarti yok.
; =========================================

game_find_slot_any:
    xor eax, eax
.loop:
    cmp eax, MAX_SLOTS
    jae .none
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    cmp dword [rdx + rcx + SLOT_CHAR], edi
    je .done
    inc eax
    jmp .loop
.none:
    mov eax, -1
.done:
    ret


; =========================================
; game_finish_slot_anim
; EDI = slot
; Yarida kalan animasyonu hedef durumuna oturtur.
; =========================================

game_finish_slot_anim:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov eax, edi
    shl eax, 7
    lea rcx, [rel sprite_slots]
    add rcx, rax
    mov [rbp-8], rcx

    mov eax, [rcx + SLOT_ANIM_ID]
    test eax, eax
    jz .done
    cmp eax, ANIM_SHOW
    je .fin_show
    cmp eax, ANIM_SINK
    je .fin_sink
    cmp eax, ANIM_REPLACE
    je .fin_replace
    cmp eax, ANIM_LEFTIN
    je .fin_leftin
    cmp eax, ANIM_LHIDE
    je .fin_lhide
    cmp eax, ANIM_HIDE
    je .fin_hide
    jmp .clear

.fin_show:
    movss xmm0, [rcx + SLOT_TGT_ZOOM]
    movss [rcx + SLOT_ZOOM], xmm0
    jmp .clear
.fin_sink:
    movss xmm0, [rel f_7632_g]
    movss [rcx + SLOT_YPOS], xmm0
    jmp .clear
.fin_replace:
    movss xmm0, [rcx + SLOT_TGT_XC]
    movss [rcx + SLOT_XC], xmm0
    movss xmm0, [rel f_7416_g]
    movss [rcx + SLOT_YPOS], xmm0
    movss xmm0, [rcx + SLOT_TGT_ZOOM]
    movss [rcx + SLOT_ZOOM], xmm0
    jmp .clear
.fin_leftin:
    movss xmm0, [rcx + SLOT_TGT_XC]
    movss [rcx + SLOT_XC], xmm0
    jmp .clear
.fin_lhide:
    movss xmm0, [rcx + SLOT_TGT_XC]
    movss [rcx + SLOT_XC], xmm0
    mov dword [rcx + SLOT_VISIBLE], 0
    jmp .clear
.fin_hide:
    mov dword [rcx + SLOT_VISIBLE], 0
.clear:
    mov rcx, [rbp-8]
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
.done:
    leave
    ret


; =========================================
; game_get_slot
; EDI = karakter -> EAX = slot (bos slot ayrilir)
; =========================================

game_get_slot:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-4], edi
    call game_find_slot
    cmp eax, -1
    jne .done

    ; Ayni karakterin gorunmez eski slotu varsa onu kullan.
    mov edi, [rbp-4]
    call game_find_slot_any
    cmp eax, -1
    jne .have_index

    xor eax, eax
.loop:
    cmp eax, MAX_SLOTS
    jae .full
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    cmp dword [rdx + rcx + SLOT_VISIBLE], 0
    je .have_index
    inc eax
    jmp .loop
.full:
    mov eax, MAX_SLOTS - 1
.have_index:
    mov [rbp-8], eax
    mov edi, eax
    call game_finish_slot_anim
    mov eax, [rbp-8]
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]

    mov edi, [rbp-4]
    mov [rdx + rcx + SLOT_CHAR], edi
    mov dword [rdx + rcx + SLOT_EXPR], -1
    mov dword [rdx + rcx + SLOT_VISIBLE], 1
    mov dword [rdx + rcx + SLOT_ALPHA], 255
    movss xmm0, [rel f_640_g]
    movss [rdx + rcx + SLOT_XC], xmm0
    movss xmm0, [rel f_7416_g]
    movss [rdx + rcx + SLOT_YPOS], xmm0
    movss xmm0, [rel f_256_g]
    movss [rdx + rcx + SLOT_RX], xmm0
    movss xmm0, [rel f_neg264_g]
    movss [rdx + rcx + SLOT_RY], xmm0
    movss xmm0, [rel f_768_g]
    movss [rdx + rcx + SLOT_RW], xmm0
    movss xmm0, [rel f_080_g]
    movss [rdx + rcx + SLOT_ZOOM], xmm0
    inc dword [rel game_z_counter]
    mov edi, [rel game_z_counter]
    mov [rdx + rcx + SLOT_Z], edi

.done:
    mov [rel game_last_slot], eax
    leave
    ret


; =========================================
; game_show_expression
; EDI = ifade index -> EAX = slot
; Katman texture'lari gerektiginde yuklenir.
; =========================================
; game_get_expr_texture
; EDI = ifade index -> RAX = kompozit texture
; Katmanlar once dogal boyutta (960x960) birlestirilir,
; sonra tek texture olarak olceklenir (Ren'Py Composite gibi).
; =========================================

game_get_expr_texture:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-4], edi
    lea rcx, [rel expr_comp]
    mov rax, [rcx + rdi*8]
    test rax, rax
    jnz .done

    ; Onbellek siniri: siradaki eski dokuyu bosalt.
    mov eax, [rel expr_rr]
    lea r11, [rel expr_comp]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .rr_advance
    mov [rbp-32], rdi
    mov rdi, [rel game_renderer]
    call SDL_FlushRenderer wrt ..plt
    mov rdi, [rbp-32]
    call image_destroy
    mov eax, [rel expr_rr]
    lea r11, [rel expr_comp]
    mov qword [r11 + rax*8], 0
.rr_advance:
    mov eax, [rel expr_rr]
    inc eax
    cmp eax, EXPR_CACHE_MAX
    jb .rr_store
    xor eax, eax
.rr_store:
    mov [rel expr_rr], eax

    mov qword [rbp-16], 0            ; kompozit yuzey
    mov dword [rbp-8], 0             ; katman indexi
.layer:
    mov eax, [rbp-8]
    cmp eax, 3
    jae .compose

    mov ecx, [rbp-4]
    shl ecx, 5
    lea rdx, [rel sprite_exprs]
    add rdx, rcx
    mov rdi, [rdx + rax*8]           ; dosya indexi
    cmp rdi, -1
    je .next
    lea rdx, [rel sprite_files]
    mov rdi, [rdx + rdi*8]
    call IMG_Load wrt ..plt
    test rax, rax
    jz .next
    mov [rbp-24], rax               ; yuklenen yuzey

    cmp qword [rbp-16], 0
    jne .blit

    ; Ilk katman: ayni formatta kompozit yuzeyi olustur.
    mov edx, [rax+4]                ; SDL_Surface.format
    mov edi, 960
    mov esi, 960
    call SDL_CreateSurface wrt ..plt
    test rax, rax
    jz .destroy_layer
    mov [rbp-16], rax
    mov rdi, rax
    xor esi, esi
    xor edx, edx
    call SDL_FillSurfaceRect wrt ..plt

.blit:
    ; Katman ofseti (x, y).
    mov edi, [rbp-4]
    imul edi, edi, 24
    mov eax, [rbp-8]
    lea ecx, [rdi + rax*8]
    lea rdx, [rel expr_offsets]
    add rdx, rcx
    mov eax, [rdx]
    mov [rbp-48], eax
    mov eax, [rdx+4]
    mov [rbp-44], eax
    mov dword [rbp-40], 0
    mov dword [rbp-36], 0

    mov rdi, [rbp-24]
    xor esi, esi
    mov rdx, [rbp-16]
    lea rcx, [rbp-48]
    call SDL_BlitSurface wrt ..plt

.destroy_layer:
    mov rdi, [rbp-24]
    call SDL_DestroySurface wrt ..plt

.next:
    inc dword [rbp-8]
    jmp .layer

.compose:
    mov rdi, [rbp-16]
    test rdi, rdi
    jz .fail
    mov rdi, [rel game_renderer]
    mov rsi, [rbp-16]
    call SDL_CreateTextureFromSurface wrt ..plt
    mov [rbp-32], rax

    mov rdi, [rbp-16]
    call SDL_DestroySurface wrt ..plt

    mov rax, [rbp-32]
    mov ecx, [rbp-4]
    lea rdx, [rel expr_comp]
    mov [rdx + rcx*8], rax
    jmp .done

.fail:
    xor eax, eax

.done:
    leave
    ret


; =========================================

game_show_expression:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi

    mov ecx, edi
    shl ecx, 5
    lea rax, [rel sprite_exprs]
    add rax, rcx
    mov [rbp-16], rax

    mov edi, [rax + 24]               ; karakter
    call game_get_slot
    mov [rbp-8], eax

    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    mov eax, [rbp-4]
    mov [rdx + rcx + SLOT_EXPR], eax

.done:
    mov eax, [rbp-8]
    leave
    ret
game_start_transform:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-8], esi

    ; Yarida kalan animasyonu hedef durumuna oturt.
    mov edi, [rbp-8]
    call game_finish_slot_anim

    ; Slot tabani (argumanlar cagri sonrasi yeniden yuklenir).
    mov eax, [rbp-8]
    shl eax, 7
    lea rcx, [rel sprite_slots]
    add rcx, rax
    mov [rbp-16], rcx

    ; Transform parametreleri (12 bayt: tur, xcenter, zoom).
    mov eax, [rbp-4]
    imul eax, eax, 12
    lea rdx, [rel sprite_transforms]
    add rdx, rax
    mov eax, [rdx]                   ; animasyon turu
    movss xmm0, [rdx+4]              ; xcenter
    movss xmm1, [rdx+8]              ; zoom
    movss [rbp-24], xmm0
    movss [rbp-28], xmm1
    mov [rbp-20], eax

    call SDL_GetTicks wrt ..plt
    mov rcx, [rbp-16]
    mov [rcx + SLOT_ANIM_T], rax
    mov eax, [rbp-20]
    mov [rcx + SLOT_ANIM_ID], eax
    movss xmm0, [rbp-24]
    movss [rcx + SLOT_TGT_XC], xmm0
    movss xmm1, [rbp-28]
    movss [rcx + SLOT_TGT_ZOOM], xmm1

    ; Baslangic degerleri.
    movss xmm2, [rcx + SLOT_XC]
    movss [rcx + SLOT_FROM_XC], xmm2
    movss xmm2, [rcx + SLOT_YPOS]
    movss [rcx + SLOT_FROM_YP], xmm2
    movss xmm2, [rcx + SLOT_ZOOM]
    movss [rcx + SLOT_FROM_ZOOM], xmm2

    cmp eax, ANIM_HIDE
    je .hide

    mov dword [rcx + SLOT_VISIBLE], 1

    ; Zoom aninda ayarlanan turler (show/replace/hide disinda).
    cmp eax, ANIM_REPLACE
    je .no_instant_zoom
    cmp eax, ANIM_SHOW
    je .no_instant_zoom
    movss [rcx + SLOT_ZOOM], xmm1
.no_instant_zoom:

    cmp eax, ANIM_LEFTIN
    je .leftin
    cmp eax, ANIM_REPLACE
    je .done

    ; show / sink / hop / dip / panic / lhide: xcenter aninda hedefe.
    movss [rcx + SLOT_XC], xmm0
    jmp .ypos_base

.leftin:
    ; leftin: ekran disindan (hedefin 500 px solundan) girer. Slot yeniden
    ; kullanildiginda SLOT_XC merkeze sifirlandigi icin baslangici burada zorla.
    subss xmm0, [rel f_500_g]
    movss [rcx + SLOT_XC], xmm0
    movss [rcx + SLOT_FROM_XC], xmm0

.ypos_base:
    ; Bu transformlarin hepsi ypos 1.03 (741.6) tabanindan baslar.
    movss xmm1, [rel f_7416_g]
    movss [rcx + SLOT_YPOS], xmm1
    jmp .done

.hide:
    cmp dword [rcx + SLOT_VISIBLE], 0
    jne .done
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE

.done:
    leave
    ret


; =========================================
; game_place_behind
; EDI = hedef karakter, ESI = yeni slot
; Yeni slotu hedefin hemen arkasina alir.
; =========================================

game_place_behind:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], esi
    call game_find_slot
    cmp eax, -1
    je .done

    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    mov r8d, [rdx + rcx + SLOT_Z]     ; hedef z

    ; z >= hedef olanlari bir yukari kaydir.
    xor eax, eax
.loop:
    cmp eax, MAX_SLOTS
    jae .place
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    cmp dword [rdx + rcx + SLOT_Z], r8d
    jl .next
    inc dword [rdx + rcx + SLOT_Z]
.next:
    inc eax
    jmp .loop

.place:
    mov eax, [rbp-8]
    shl eax, 7
    lea rdx, [rel sprite_slots]
    mov [rdx + rax + SLOT_Z], r8d

    ; Sayaci en buyuk z'nin ustune tasi (cakismasin).
    xor eax, eax
    xor r9d, r9d
.max_loop:
    cmp eax, MAX_SLOTS
    jae .max_done
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    mov r10d, [rdx + rcx + SLOT_Z]
    cmp r10d, r9d
    jle .max_next
    mov r9d, r10d
.max_next:
    inc eax
    jmp .max_loop
.max_done:
    mov [rel game_z_counter], r9d

.done:
    leave
    ret


; =========================================
; game_play_anim
; EDI = transform index (son kullanilan slot uzerinde)
; =========================================

game_play_anim:
    mov esi, [rel game_last_slot]
    jmp game_start_transform


; =========================================
; game_start_scene
; EDI = arka plan index, ESI = gecis (TRANS_*)
; =========================================

game_start_scene:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-8], esi

    cmp edi, [rel game_bg_index]
    jne .load
    ; Ayni arka plan: gecis istenmiyorsa bir sey yapma. Gecis varsa
    ; (orijinalde scene + with her zaman oynar) taze bir kopya yukle.
    test esi, esi
    jz .done
.load:
    ; Yeni arka plani yukle.
    mov eax, [rbp-4]
    lea rcx, [rel bg_paths]
    mov rsi, [rcx + rax*8]
    mov rdi, [rel game_renderer]
    call image_load
    test rax, rax
    jz .done
    mov [rbp-16], rax

    ; Eski aktif arka plan "onceki" olur.
    mov rdi, [rel game_bg_prev]
    test rdi, rdi
    jz .no_prev
    call image_destroy
.no_prev:
    mov rax, [rel game_bg_tex]
    mov [rel game_bg_prev], rax
    mov rax, [rbp-16]
    mov [rel game_bg_tex], rax
    mov eax, [rbp-4]
    mov [rel game_bg_index], eax

    ; Gecis.
    mov eax, [rbp-8]
    mov [rel game_trans_kind], eax
    test eax, eax
    jz .no_trans
    call SDL_GetTicks wrt ..plt
    mov [rel game_trans_start], rax
    jmp .done

.no_trans:
    mov rdi, [rel game_bg_prev]
    call image_destroy
    mov qword [rel game_bg_prev], 0

.done:
    leave
    ret


; =========================================
; game_transition_update
; Gecis bittiyse temizler ve bekleyen senaryoyu surdurur.
; =========================================

game_transition_update:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov eax, [rel game_trans_kind]
    test eax, eax
    jz .done

    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_trans_start]

    mov ecx, 500
    cmp dword [rel game_trans_kind], TRANS_WIPELEFT_SCENE
    jne .dur_check_half
    mov ecx, 1250
    jmp .dur
.dur_check_half:
    cmp dword [rel game_trans_kind], TRANS_DISSOLVE_HALF
    jne .dur
    mov ecx, 3000
.dur:
    cmp rax, rcx
    jb .done                          ; devam ediyor

    ; Gecis bitti.
    mov dword [rel game_trans_kind], TRANS_NONE
    mov rdi, [rel game_bg_prev]
    call image_destroy
    mov qword [rel game_bg_prev], 0

    cmp dword [rel game_trans_wait], 0
    je .done
    mov dword [rel game_trans_wait], 0
    call game_next_line

.done:
    leave
    ret


; =========================================
; game_draw_tex_src
; RDI = texture, XMM0 = kaynak x, XMM1 = hedef x, XMM2 = genislik
; (y = 0, yukseklik = 720)
; =========================================

game_draw_tex_src:
    push rbp
    mov rbp, rsp
    sub rsp, 48

    mov [rbp-8], rdi
    movss [rbp-24], xmm0              ; src x
    mov dword [rbp-20], 0             ; src y
    movss [rbp-16], xmm2              ; src w
    movss xmm3, [rel f_720_g]
    movss [rbp-12], xmm3              ; src h

    movss [rbp-40], xmm1              ; dst x
    mov dword [rbp-36], 0             ; dst y
    movss [rbp-32], xmm2              ; dst w
    movss [rbp-28], xmm3              ; dst h

    mov rdi, [rel game_renderer]
    mov rsi, [rbp-8]
    lea rdx, [rbp-24]
    lea rcx, [rbp-40]
    call SDL_RenderTexture wrt ..plt

    leave
    ret


; =========================================
; game_draw_flash
; Beyaz ekran parlamasi (alpha 0.6 -> 0, 0.25 sn).
; =========================================

game_wait_update:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rax, [rel game_wait_until]
    test rax, rax
    jz .done
    call SDL_GetTicks wrt ..plt
    cmp rax, [rel game_wait_until]
    jb .done
    mov qword [rel game_wait_until], 0
    mov dword [rel game_exception_active], 0
    call game_next_line
.done:
    leave
    ret


; -----------------------------------------
; game_show_toast
; RSI = metin
; -----------------------------------------
game_show_toast:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-8], rsi
    mov rdi, [rel game_toast_tex]
    test rdi, rdi
    jz .no_old
    call text_destroy_texture
    mov qword [rel game_toast_tex], 0
.no_old:
    cmp qword [rel game_toast_font], 0
    jne .have_font
    lea rdi, [rel toast_font_path]
    mov esi, 24
    call text_load_font
    mov [rel game_toast_font], rax
.have_font:
    mov rdi, [rel game_renderer]
    mov rsi, [rel game_toast_font]
    mov rdx, [rbp-8]
    mov ecx, 0xFFFFFFFF
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel game_toast_tex], rax
    call SDL_GetTicks wrt ..plt
    mov [rel game_toast_start], rax
    mov dword [rel game_toast_active], 1
    leave
    ret


game_draw_toast:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    cmp dword [rel game_toast_active], 0
    je .done
    mov rsi, [rel game_toast_tex]
    test rsi, rsi
    jz .done

    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_toast_start]
    cmp rax, 1800
    jb .visible
    mov dword [rel game_toast_active], 0
    mov rdi, [rel game_toast_tex]
    call text_destroy_texture
    mov qword [rel game_toast_tex], 0
    jmp .done
.visible:
    mov [rbp-4], eax
    ; Son 300 ms'de solma.
    mov ecx, 255
    cmp eax, 1500
    jbe .alpha_ok
    mov edx, 1800
    sub edx, eax
    cvtsi2ss xmm0, edx
    mov eax, 300
    cvtsi2ss xmm1, eax
    divss xmm0, xmm1
    mov ecx, 255
    cvtsi2ss xmm1, ecx
    mulss xmm0, xmm1
    cvttss2si ecx, xmm0
.alpha_ok:
    mov [rbp-8], ecx

    ; Kutu.
    mov rdi, [rel game_renderer]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rel game_renderer]
    xor esi, esi
    xor edx, edx
    xor ecx, ecx
    mov r8d, 180
    call SDL_SetRenderDrawColor wrt ..plt
    mov eax, 420
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, 16
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    mov eax, 440
    cvtsi2ss xmm0, eax
    movss [rbp-24], xmm0
    mov eax, 52
    cvtsi2ss xmm0, eax
    movss [rbp-20], xmm0
    mov rdi, [rel game_renderer]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Yazi ortala.
    mov rdi, [rel game_toast_tex]
    lea rsi, [rbp-12]
    lea rdx, [rbp-16]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-12]
    mov ecx, 1280
    sub ecx, eax
    sar ecx, 1
    mov [rbp-40], ecx
    mov esi, [rbp-8]
    mov rdi, [rel game_toast_tex]
    call SDL_SetTextureAlphaMod wrt ..plt
    mov rdi, [rel game_renderer]
    mov rsi, [rel game_toast_tex]
    mov edx, [rbp-40]
    mov ecx, 28
    call text_draw_texture
    mov rdi, [rel game_toast_tex]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt
.done:
    leave
    ret


game_draw_postcredits:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    cmp qword [rel pc_font], 0
    jne .have_font
    lea rdi, [rel pc_font_path]
    mov esi, 28
    call text_load_font
    mov [rel pc_font], rax
.have_font:
    cmp qword [rel pc_tex], 0
    jne .have_tex
    mov rdi, [rel game_renderer]
    mov rsi, [rel pc_font]
    lea rdx, [rel pc_message]
    mov ecx, 0xFF000000
    mov r8d, 900
    call text_create_texture_wrapped
    mov [rel pc_tex], rax
.have_tex:

    ; Tam ekran siyah.
    mov rdi, [rel game_renderer]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rel game_renderer]
    xor esi, esi
    xor edx, edx
    xor ecx, ecx
    mov r8d, 255
    call SDL_SetRenderDrawColor wrt ..plt
    xorps xmm0, xmm0
    movss [rbp-32], xmm0
    movss [rbp-28], xmm0
    mov eax, 1280
    cvtsi2ss xmm0, eax
    movss [rbp-24], xmm0
    mov eax, 720
    cvtsi2ss xmm0, eax
    movss [rbp-20], xmm0
    mov rdi, [rel game_renderer]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    ; Beyaz panel.
    mov rdi, [rel game_renderer]
    mov esi, 255
    mov edx, 255
    mov ecx, 255
    mov r8d, 255
    call SDL_SetRenderDrawColor wrt ..plt
    mov eax, 260
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, 230
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    mov eax, 760
    cvtsi2ss xmm0, eax
    movss [rbp-24], xmm0
    mov eax, 240
    cvtsi2ss xmm0, eax
    movss [rbp-20], xmm0
    mov rdi, [rel game_renderer]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    mov rsi, [rel pc_tex]
    test rsi, rsi
    jz .done
    mov rdi, [rel game_renderer]
    mov edx, 320
    mov ecx, 270
    call text_draw_texture
.done:
    leave
    ret


game_draw_credit_console:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov eax, [rel game_credit_page]
    cmp eax, 0
    jl .done
    mov [rbp-4], eax

    cmp eax, [rel gc_con_last]
    je .have_tex
    ; Font.
    cmp qword [rel gc_con_font], 0
    jne .have_font
    lea rdi, [rel cr_con_font_path]
    mov esi, 16
    call text_load_font
    mov [rel gc_con_font], rax
.have_font:
    ; Eski texture sil.
    mov rdi, [rel gc_con_tex]
    test rdi, rdi
    jz .no_old
    call text_destroy_texture
    mov qword [rel gc_con_tex], 0
.no_old:
    ; Metni olustur.
    lea rdi, [rel gc_con_buf]
    lea rsi, [rel cr_con_prefix]
.cp1:
    mov al, [rsi]
    test al, al
    jz .name1
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp1
.name1:
    mov eax, [rbp-4]
    lea rcx, [rel cr_dn_tbl]
    mov rsi, [rcx + rax*8]
.cp_n1:
    mov al, [rsi]
    test al, al
    jz .mid
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp_n1
.mid:
    lea rsi, [rel cr_con_mid]
.cp_mid:
    mov al, [rsi]
    test al, al
    jz .name2
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp_mid
.name2:
    mov eax, [rbp-4]
    lea rcx, [rel cr_dn_tbl]
    mov rsi, [rcx + rax*8]
.cp_n2:
    mov al, [rsi]
    test al, al
    jz .suffix
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp_n2
.suffix:
    lea rsi, [rel cr_con_suffix]
.cp_suf:
    mov al, [rsi]
    test al, al
    jz .end_str
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .cp_suf
.end_str:
    mov byte [rdi], 0

    mov rdi, [rel game_renderer]
    mov rsi, [rel gc_con_font]
    lea rdx, [rel gc_con_buf]
    mov ecx, 0xFFE8E8E8
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel gc_con_tex], rax
    mov eax, [rbp-4]
    mov [rel gc_con_last], eax
.have_tex:
    ; Konsol arka plani.
    mov rdi, [rel game_renderer]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rel game_renderer]
    xor esi, esi
    xor edx, edx
    xor ecx, ecx
    mov r8d, 190
    call SDL_SetRenderDrawColor wrt ..plt
    mov eax, 24
    cvtsi2ss xmm0, eax
    movss [rbp-32], xmm0
    mov eax, 24
    cvtsi2ss xmm0, eax
    movss [rbp-28], xmm0
    mov eax, 470
    cvtsi2ss xmm0, eax
    movss [rbp-24], xmm0
    mov eax, 66
    cvtsi2ss xmm0, eax
    movss [rbp-20], xmm0
    mov rdi, [rel game_renderer]
    lea rsi, [rbp-32]
    call SDL_RenderFillRect wrt ..plt

    mov rsi, [rel gc_con_tex]
    test rsi, rsi
    jz .done
    mov rdi, [rel game_renderer]
    mov edx, 34
    mov ecx, 30
    call text_draw_texture
.done:
    leave
    ret


game_draw_mcredit:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov rsi, [rel game_mcredit_tex]
    test rsi, rsi
    jz .done

    ; Alfa: 500ms giris, 2700ms tam, 800ms cikis (toplam 4000).
    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_mcredit_start]
    cmp rax, 500
    jae .fade_in_done
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_500_g]
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    jmp .alpha_ready
.fade_in_done:
    mov esi, 255
    cmp rax, 3200
    jbe .alpha_ready
    cmp rax, 4000
    jae .alpha_zero
    mov rcx, 4000
    sub rcx, rax
    cvtsi2ss xmm0, ecx
    divss xmm0, [rel f_800_g]
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    jmp .alpha_ready
.alpha_zero:
    xor esi, esi
.alpha_ready:
    mov [rbp-4], esi
    mov rdi, [rel game_mcredit_tex]
    call SDL_SetTextureAlphaMod wrt ..plt

    ; Yatay ortala.
    mov rdi, [rel game_mcredit_tex]
    lea rsi, [rbp-12]
    lea rdx, [rbp-16]
    call SDL_GetTextureSize wrt ..plt
    cvttss2si eax, dword [rbp-12]
    mov ecx, 1280
    sub ecx, eax
    sar ecx, 1
    mov [rbp-8], ecx

    mov rdi, [rel game_renderer]
    mov rsi, [rel game_mcredit_tex]
    mov edx, [rbp-8]
    mov ecx, 300
    call text_draw_texture

    mov rdi, [rel game_mcredit_tex]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt
.done:
    leave
    ret


game_draw_credits:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    ; Fontlar.
    cmp qword [rel gc_font1], 0
    jne .fonts_ok
    lea rdi, [rel gc_font_path]
    mov esi, 36
    call text_load_font
    mov [rel gc_font1], rax
    lea rdi, [rel gc_font_path]
    mov esi, 26
    call text_load_font
    mov [rel gc_font2], rax
.fonts_ok:
    ; Header texture yenile.
    mov rax, [rel gc_header]
    cmp rax, [rel gc_last_h]
    je .h_ok
    mov [rel gc_last_h], rax
    mov rdi, [rel gc_htex]
    call text_destroy_texture
    mov qword [rel gc_htex], 0
    mov rdx, [rel gc_header]
    test rdx, rdx
    jz .h_ok
    mov rdi, [rel game_renderer]
    mov rsi, [rel gc_font1]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    call text_create_texture_wrapped
    mov [rel gc_htex], rax
.h_ok:
    mov rax, [rel gc_body]
    cmp rax, [rel gc_last_b]
    je .b_ok
    mov [rel gc_last_b], rax
    mov rdi, [rel gc_btex]
    call text_destroy_texture
    mov qword [rel gc_btex], 0
    mov rdx, [rel gc_body]
    test rdx, rdx
    jz .b_ok
    mov rdi, [rel game_renderer]
    mov rsi, [rel gc_font2]
    mov ecx, 0xFFFFFFFF
    xor r8d, r8d
    call text_create_texture_wrapped
    mov [rel gc_btex], rax
.b_ok:
    ; Metin sayfa boyunca alttan yukari kayar; sayfalar sag/sol hizali.
    mov ecx, 560
    mov rdx, [rel game_credit_start]
    test rdx, rdx
    jz .no_scroll
    call SDL_GetTicks wrt ..plt
    sub rax, rdx
    imul rax, rax, 120
    xor edx, edx
    mov r8d, 1000
    div r8
    mov ecx, 740
    sub ecx, eax
.no_scroll:
    mov [rbp-8], ecx                  ; ust y
    mov edx, 96
    cmp dword [rel game_credit_side], 0
    je .x_ready
    mov edx, 660
.x_ready:
    mov [rbp-12], edx

    mov rsi, [rel gc_htex]
    test rsi, rsi
    jz .no_h
    mov rdi, [rel game_renderer]
    mov edx, [rbp-12]
    mov ecx, [rbp-8]
    call text_draw_texture
.no_h:
    mov rsi, [rel gc_btex]
    test rsi, rsi
    jz .no_b
    mov rdi, [rel game_renderer]
    mov edx, [rbp-12]
    mov ecx, [rbp-8]
    add ecx, 66
    call text_draw_texture
.no_b:
    ; Alt kosede yukari suzulen sticker'lar.
    cmp qword [rel game_cr_st_tex], 0
    jne .st_loaded
    mov dword [rbp-16], 0
.st_load:
    cmp dword [rbp-16], 3
    jae .st_loaded
    mov eax, [rbp-16]
    lea rcx, [rel cr_st_paths]
    mov rsi, [rcx + rax*8]
    mov rdi, [rel game_renderer]
    call image_load
    mov ecx, [rbp-16]
    lea r11, [rel game_cr_st_tex]
    mov [r11 + rcx*8], rax
    inc dword [rbp-16]
    jmp .st_load
.st_loaded:
    mov rdx, [rel game_credits_t0]
    test rdx, rdx
    jz .no_stickers
    call SDL_GetTicks wrt ..plt
    sub rax, rdx
    imul rax, rax, 1120
    xor edx, edx
    mov ecx, 15000
    div rcx
    mov ecx, 940
    sub ecx, eax
    mov [rbp-20], ecx
    cmp ecx, -300
    jl .no_stickers

    mov dword [rbp-16], 0
.st_draw:
    mov eax, [rbp-16]
    cmp eax, 3
    jae .no_stickers
    lea r11, [rel game_cr_st_tex]
    mov rdi, [r11 + rax*8]
    test rdi, rdi
    jz .st_next
    lea rsi, [rbp-24]
    lea rdx, [rbp-28]
    call SDL_GetTextureSize wrt ..plt
    mov eax, [rbp-16]
    imul eax, eax, 153
    add eax, 410
    cvtsi2ss xmm0, eax
    cvtsi2ss xmm1, dword [rbp-20]
    subss xmm1, [rbp-28]
    movss xmm2, [rbp-24]
    movss xmm3, [rbp-28]
    mov rdi, [rel game_renderer]
    mov ecx, [rbp-16]
    lea r11, [rel game_cr_st_tex]
    mov rsi, [r11 + rcx*8]
    call image_draw_f
.st_next:
    inc dword [rbp-16]
    jmp .st_draw
.no_stickers:
    call game_draw_credit_console
    leave
    ret


game_draw_tear:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov rdi, [rel game_renderer]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    call SDL_GetTicks wrt ..plt
    mov [rbp-56], rax
    mov dword [rbp-52], 0
.band:
    mov eax, [rbp-52]
    cmp eax, 24
    jae .done
    ; y = ((ticks * 2654435761 + i * 40503) >> 8) % 700
    mov rax, [rbp-56]
    mov rcx, 2654435761
    imul rax, rcx
    mov ecx, [rbp-52]
    imul ecx, ecx, 40503
    add rax, rcx
    shr rax, 8
    xor edx, edx
    mov ecx, 700
    div rcx
    mov [rbp-48], edx
    ; h = 4..35
    mov rax, [rbp-56]
    shr rax, 3
    mov ecx, [rbp-52]
    imul ecx, ecx, 17
    add eax, ecx
    and eax, 31
    add eax, 4
    mov [rbp-44], eax
    ; renk (i % 4)
    mov eax, [rbp-52]
    and eax, 3
    cmp eax, 0
    jne .c1
    mov esi, 0
    mov edx, 0
    mov ecx, 0
    mov r8d, 140
    jmp .fill
.c1:
    cmp eax, 1
    jne .c2
    mov esi, 255
    mov edx, 255
    mov ecx, 255
    mov r8d, 70
    jmp .fill
.c2:
    cmp eax, 2
    jne .c3
    mov esi, 180
    mov edx, 80
    mov ecx, 170
    mov r8d, 120
    jmp .fill
.c3:
    mov esi, 30
    mov edx, 10
    mov ecx, 40
    mov r8d, 160
.fill:
    mov rdi, [rel game_renderer]
    call SDL_SetRenderDrawColor wrt ..plt
    ; rect: x, y, w, h (float)
    mov rax, [rbp-56]
    mov ecx, [rbp-52]
    imul ecx, ecx, 73
    add eax, ecx
    shr eax, 5
    and eax, 127
    sub eax, 64
    cvtsi2ss xmm0, eax
    movss [rbp-16], xmm0
    mov eax, [rbp-48]
    cvtsi2ss xmm0, eax
    movss [rbp-12], xmm0
    movss xmm0, [rel f_1400_g]
    movss [rbp-8], xmm0
    mov eax, [rbp-44]
    cvtsi2ss xmm0, eax
    movss [rbp-4], xmm0
    mov rdi, [rel game_renderer]
    lea rsi, [rbp-16]
    call SDL_RenderFillRect wrt ..plt
    inc dword [rbp-52]
    jmp .band
.done:
    leave
    ret


game_draw_exception:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov rdi, [rel game_renderer]
    mov esi, 218
    mov edx, 218
    mov ecx, 218
    mov r8d, 255
    call SDL_SetRenderDrawColor wrt ..plt
    mov dword [rbp-20], 0
    mov dword [rbp-16], 0
    movss xmm0, [rel f_1280_g]
    movss [rbp-12], xmm0
    movss xmm0, [rel f_720_g]
    movss [rbp-8], xmm0
    mov rdi, [rel game_renderer]
    lea rsi, [rbp-20]
    call SDL_RenderFillRect wrt ..plt

    cmp qword [rel ge_font], 0
    jne .have_assets
    lea rdi, [rel ge_font_path]
    mov esi, 40
    call text_load_font
    mov [rel ge_font], rax
    test rax, rax
    jz .done
    mov rdi, [rel game_renderer]
    mov rsi, [rel ge_font]
    lea rdx, [rel ge_line1]
    mov ecx, 0xFF282828
    xor r8d, r8d
    call text_create_texture_wrapped
    mov [rel ge_tex1], rax
    lea rdi, [rel ge_font_small_path]
    mov esi, 20
    call text_load_font
    mov [rbp-24], rax
    test rax, rax
    jz .done
    mov rdi, [rel game_renderer]
    mov rsi, [rbp-24]
    lea rdx, [rel ge_line2]
    mov ecx, 0xFF282828
    xor r8d, r8d
    call text_create_texture_wrapped
    mov [rel ge_tex2], rax
    mov rdi, [rel game_renderer]
    mov rsi, [rbp-24]
    lea rdx, [rel ge_line3]
    mov ecx, 0xFF282828
    mov r8d, 1024
    call text_create_texture_wrapped
    mov [rel ge_tex3], rax
.have_assets:
    mov rdi, [rel game_renderer]
    mov rsi, [rel ge_tex1]
    mov edx, 128
    mov ecx, 36
    call text_draw_texture
    mov rdi, [rel game_renderer]
    mov rsi, [rel ge_tex2]
    mov edx, 128
    mov ecx, 108
    call text_draw_texture
    mov rdi, [rel game_renderer]
    mov rsi, [rel ge_tex3]
    mov edx, 128
    mov ecx, 210
    call text_draw_texture
.done:
    leave
    ret


game_draw_flash:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov rax, [rel game_flash_start]
    test rax, rax
    jz .done
    mov ecx, [rel game_flash_dur]
    test ecx, ecx
    jle .done
    mov [rbp-24], rcx
    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_flash_start]
    mov rcx, [rbp-24]
    cmp rax, rcx
    jae .expired

    cvtsi2ss xmm0, rax
    cvtsi2ss xmm1, ecx
    divss xmm0, xmm1
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    cvtsi2ss xmm0, dword [rel game_flash_alpha]
    mulss xmm0, xmm1
    cvttss2si r8d, xmm0
    test r8d, r8d
    jz .done
    mov [rbp-28], r8d

    mov rdi, [rel game_renderer]
    mov esi, 1
    call SDL_SetRenderDrawBlendMode wrt ..plt
    mov rdi, [rel game_renderer]
    mov esi, 255
    mov edx, 255
    mov ecx, 255
    mov r8d, [rbp-28]
    call SDL_SetRenderDrawColor wrt ..plt

    mov dword [rbp-20], 0
    mov dword [rbp-16], 0
    movss xmm0, [rel f_1280_g]
    movss [rbp-12], xmm0
    movss xmm0, [rel f_720_g]
    movss [rbp-8], xmm0

    mov rdi, [rel game_renderer]
    lea rsi, [rbp-20]
    call SDL_RenderFillRect wrt ..plt
    jmp .done

.expired:
    mov qword [rel game_flash_start], 0
.done:
    leave
    ret


; =========================================
; game_fill_black_full
; =========================================

game_fill_black_full:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov rdi, [rel game_renderer]
    xor esi, esi
    xor edx, edx
    xor ecx, ecx
    mov r8d, 255
    call SDL_SetRenderDrawColor wrt ..plt

    mov dword [rbp-16], 0
    mov dword [rbp-12], 0
    movss xmm0, [rel f_1280_g]
    movss [rbp-8], xmm0
    movss xmm0, [rel f_720_g]
    movss [rbp-4], xmm0

    mov rdi, [rel game_renderer]
    lea rsi, [rbp-16]
    call SDL_RenderFillRect wrt ..plt

    leave
    ret


; =========================================
; game_fill_black_right
; XMM0 = kenar x (kenardan saga siyah)
; =========================================

game_fill_black_right:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    movss [rbp-20], xmm0
    mov rdi, [rel game_renderer]
    xor esi, esi
    xor edx, edx
    xor ecx, ecx
    mov r8d, 255
    call SDL_SetRenderDrawColor wrt ..plt

    movss xmm0, [rbp-20]
    movss [rbp-16], xmm0
    mov dword [rbp-12], 0
    movss xmm1, [rel f_1280_g]
    subss xmm1, xmm0
    movss [rbp-8], xmm1
    movss xmm1, [rel f_720_g]
    movss [rbp-4], xmm1

    mov rdi, [rel game_renderer]
    lea rsi, [rbp-16]
    call SDL_RenderFillRect wrt ..plt

    leave
    ret


; =========================================
; game_draw_transition
; Aktif sahne gecisini cizer.
; =========================================

game_draw_transition:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    ; p = (now - start) / sure (0..1)
    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_trans_start]
    cvtsi2ss xmm0, rax
    mov ecx, 500
    cmp dword [rel game_trans_kind], TRANS_WIPELEFT_SCENE
    jne .dur
    mov ecx, 1250
.dur:
    cvtsi2ss xmm1, ecx
    divss xmm0, xmm1
    call warp_clamp
    movss [rbp-4], xmm0               ; p

    ; dissolve_scene_half: 2sn siyah bekle, 1sn yeni sahneye gecis.
    cmp dword [rel game_trans_kind], TRANS_DISSOLVE_HALF
    jne .normal

    movss xmm0, [rbp-4]
    mulss xmm0, [rel f_3000_g]
    comiss xmm0, [rel f_2000_g]
    jae .half_fade

    call game_fill_black_full
    jmp .done

.half_fade:
    call game_fill_black_full

    movss xmm0, [rbp-4]
    mulss xmm0, [rel f_3000_g]
    subss xmm0, [rel f_2000_g]
    divss xmm0, [rel f_1000_g]
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    mov rdi, [rel game_bg_tex]
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rel game_renderer]
    mov rsi, [rel game_bg_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw
    jmp .done

.normal:
    ; Eski sahne tam.
    mov rdi, [rel game_bg_prev]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt
    mov rdi, [rel game_renderer]
    mov rsi, [rel game_bg_prev]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw

    mov eax, [rel game_trans_kind]
    cmp eax, TRANS_DISSOLVE
    je .dissolve
    cmp eax, TRANS_WIPELEFT
    je .wipeleft
    jmp .scene_wipe

; ---------- dissolve ----------
.dissolve:
    movss xmm0, [rbp-4]
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    mov rdi, [rel game_bg_tex]
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rel game_renderer]
    mov rsi, [rel game_bg_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw
    jmp .done

; ---------- wipeleft (0.5sn) ----------
.wipeleft:
    mov rdi, [rel game_bg_tex]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt

    movss xmm0, [rel f_one_g]
    subss xmm0, [rbp-4]
    mulss xmm0, [rel f_1280_g]        ; kenar
    movss xmm1, xmm0                 ; hedef x
    movss xmm2, [rel f_1280_g]
    subss xmm2, xmm0                 ; genislik
    mov rdi, [rel game_bg_tex]
    call game_draw_tex_src
    jmp .done

; ---------- wipeleft_scene (eski -> siyah -> yeni) ----------
.scene_wipe:
    movss xmm0, [rbp-4]
    mulss xmm0, [rel f_1250_g]        ; gecen ms
    movss [rbp-12], xmm0

    comiss xmm0, [rel f_750_g]
    jae .scene_phase3
    comiss xmm0, [rel f_500_g]
    jae .black_full

    ; Faz 1: siyah sagdan girer.
    divss xmm0, [rel f_500_g]
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_1280_g]
    movss xmm0, xmm1
    call game_fill_black_right
    jmp .done

.scene_phase3:
    ; Faz 3: tam siyah uzerine yeni sahne sagdan.
    call game_fill_black_full

    movss xmm0, [rbp-12]
    subss xmm0, [rel f_750_g]
    divss xmm0, [rel f_500_g]
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_1280_g]        ; kenar
    movss [rbp-8], xmm1

    mov rdi, [rel game_bg_tex]
    mov esi, 255
    call SDL_SetTextureAlphaMod wrt ..plt

    movss xmm0, [rbp-8]               ; src x
    movss xmm1, [rbp-8]               ; dst x
    movss xmm2, [rel f_1280_g]
    subss xmm2, [rbp-8]               ; genislik
    mov rdi, [rel game_bg_tex]
    call game_draw_tex_src
    jmp .done

.black_full:
    call game_fill_black_full

.done:
    leave
    ret



; =========================================
; game_anim_update
; Aktif animasyonu cur_* ve slot dikdortgenine isler.
; =========================================

; =========================================
; game_anim_update
; Her slotun aktif animasyonunu isleyip
; dikdortgen/alfa degerlerini gunceller.
; =========================================

game_anim_update:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov dword [rbp-40], 0
.slot_loop:
    mov eax, [rbp-40]
    cmp eax, MAX_SLOTS
    jae .done

    shl eax, 7
    lea rcx, [rel sprite_slots]
    add rcx, rax
    mov [rbp-32], rcx

    mov eax, [rcx + SLOT_ANIM_ID]
    test eax, eax
    jz .next_slot
    mov [rbp-36], eax

    ; Gecen sure.
    call SDL_GetTicks wrt ..plt
    mov rcx, [rbp-32]
    sub rax, [rcx + SLOT_ANIM_T]
    mov [rbp-8], rax
    cvtsi2ss xmm0, rax
    movss [rbp-12], xmm0

    ; Dinlenme degerleri (slot durumundan).
    mov rcx, [rbp-32]
    movss xmm0, [rcx + SLOT_XC]
    movss [rel cur_xc], xmm0
    movss xmm0, [rcx + SLOT_YPOS]
    movss [rel cur_ypos], xmm0
    xorps xmm0, xmm0
    movss [rel cur_xoff], xmm0
    movss [rel cur_yoff], xmm0
    movss xmm0, [rcx + SLOT_ZOOM]
    movss [rel cur_zoom], xmm0
    mov dword [rel cur_alpha], 255

    mov eax, [rbp-36]
    cmp eax, ANIM_SHOW
    je .show
    cmp eax, ANIM_SINK
    je .sink
    cmp eax, ANIM_HOP
    je .hop
    cmp eax, ANIM_DIP
    je .dip
    cmp eax, ANIM_PANIC
    je .panic
    cmp eax, ANIM_HIDE
    je .hide
    cmp eax, ANIM_REPLACE
    je .replace
    cmp eax, ANIM_LEFTIN
    je .leftin
    cmp eax, ANIM_LHIDE
    je .lhide
    jmp .finalize

; ---------- t11 show ----------
.show:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_250_g]
    call warp_clamp
    movss [rbp-16], xmm0              ; t
    call warp_easein                 ; e
    ; zoom = z*(0.95+0.05e)
    movss xmm1, [rel f_005_g]
    mulss xmm1, xmm0
    addss xmm1, [rel f_095_g]
    mov rcx, [rbp-32]
    mulss xmm1, [rcx + SLOT_TGT_ZOOM]
    movss [rel cur_zoom], xmm1
    ; yoff = -20*(1-e)
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_20_g]
    xorps xmm2, xmm2
    subss xmm2, xmm1
    movss [rel cur_yoff], xmm2
    ; alpha = 255e
    mulss xmm0, [rel f_255_g]
    cvttss2si eax, xmm0
    mov [rel cur_alpha], eax
    ; bitti mi?
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov rcx, [rbp-32]
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    movss xmm0, [rcx + SLOT_TGT_ZOOM]
    movss [rcx + SLOT_ZOOM], xmm0
    jmp .finalize

; ---------- s11 sink ----------
.sink:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_500_g]
    call warp_clamp
    movss [rbp-16], xmm0
    call warp_easein
    ; ypos = slot + (763.2 - slot)e
    mov rcx, [rbp-32]
    movss xmm1, [rel f_7632_g]
    subss xmm1, [rcx + SLOT_YPOS]
    mulss xmm1, xmm0
    addss xmm1, [rcx + SLOT_YPOS]
    movss [rel cur_ypos], xmm1
    ; bitti mi?
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov rcx, [rbp-32]
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    movss [rcx + SLOT_YPOS], xmm1
    jmp .finalize

; ---------- h11 hop ----------
.hop:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_200_g]
    call warp_clamp
    movss [rbp-16], xmm0
    comiss xmm0, [rel f_half_g]
    jae .hop_up
    ; in: u=2t easein, yoff=-20u
    addss xmm0, xmm0
    call warp_easein
    mulss xmm0, [rel f_20_g]
    xorps xmm1, xmm1
    subss xmm1, xmm0
    movss [rel cur_yoff], xmm1
    jmp .finalize
.hop_up:
    ; out: u=(t-.5)*2 easeout, yoff=-20(1-u)
    subss xmm0, [rel f_half_g]
    addss xmm0, xmm0
    call warp_easeout
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_20_g]
    xorps xmm2, xmm2
    subss xmm2, xmm1
    movss [rel cur_yoff], xmm2
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov rcx, [rbp-32]
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    jmp .finalize

; ---------- dip ----------
.dip:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_500_g]
    call warp_clamp
    movss [rbp-16], xmm0
    comiss xmm0, [rel f_half_g]
    jae .dip_up
    addss xmm0, xmm0
    call warp_easein
    mulss xmm0, [rel f_25_g]
    movss [rel cur_yoff], xmm0
    jmp .finalize
.dip_up:
    subss xmm0, [rel f_half_g]
    addss xmm0, xmm0
    call warp_easeout
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_25_g]
    movss [rel cur_yoff], xmm1
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov rcx, [rbp-32]
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    jmp .finalize

; ---------- panic (tekrarlar) ----------
.panic:
    ; q = elapsed % 2400
    mov eax, [rbp-8]
    xor edx, edx
    mov ecx, 2400
    div ecx
    mov [rbp-20], edx

    ; y: 0..1200 ease -> 25 ; 1200..2400 ease -> 0
    mov eax, edx
    cmp eax, 1200
    jae .panic_y_up
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_1200_g]
    call warp_ease
    mulss xmm0, [rel f_25_g]
    jmp .panic_y_done
.panic_y_up:
    sub eax, 1200
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_1200_g]
    call warp_ease
    movss xmm1, [rel f_one_g]
    subss xmm1, xmm0
    mulss xmm1, [rel f_25_g]
    movss xmm0, xmm1
.panic_y_done:
    movss [rel cur_yoff], xmm0

    ; x: p = q % 1200
    ;   0..300  easein -> 20
    ;   300..900 ease -> -20
    ;   900..1200 easeout -> 0
    mov eax, [rbp-20]
    xor edx, edx
    mov ecx, 1200
    div ecx
    cmp edx, 300
    jae .panic_x2
    cvtsi2ss xmm0, edx
    divss xmm0, [rel f_300_g]
    call warp_easein
    mulss xmm0, [rel f_20_g]
    jmp .panic_x_done
.panic_x2:
    cmp edx, 900
    jae .panic_x3
    sub edx, 300
    cvtsi2ss xmm0, edx
    divss xmm0, [rel f_600_g]
    call warp_ease
    mulss xmm0, [rel f_40_g]
    movss xmm1, [rel f_20_g]
    subss xmm1, xmm0
    movss xmm0, xmm1
    jmp .panic_x_done
.panic_x3:
    sub edx, 900
    cvtsi2ss xmm0, edx
    divss xmm0, [rel f_300_g]
    call warp_easeout
    mulss xmm0, [rel f_20_g]
    movss xmm1, [rel f_20_g]
    xorps xmm2, xmm2
    subss xmm2, xmm1
    addss xmm2, xmm0
    movss xmm0, xmm2
.panic_x_done:
    movss [rel cur_xoff], xmm0
    jmp .finalize

; ---------- thide ----------
.hide:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_250_g]
    call warp_clamp
    movss [rbp-16], xmm0
    call warp_easein
    movss [rbp-20], xmm0              ; e
    ; zoom = from + (z*0.95 - from)e
    mov rcx, [rbp-32]
    movss xmm1, [rcx + SLOT_TGT_ZOOM]
    mulss xmm1, [rel f_095_g]
    subss xmm1, [rcx + SLOT_FROM_ZOOM]
    mulss xmm1, [rbp-20]
    addss xmm1, [rcx + SLOT_FROM_ZOOM]
    movss [rel cur_zoom], xmm1
    ; yoff = -20e
    movss xmm1, [rbp-20]
    mulss xmm1, [rel f_20_g]
    xorps xmm2, xmm2
    subss xmm2, xmm1
    movss [rel cur_yoff], xmm2
    ; alpha = 255(1-e)
    movss xmm1, [rel f_one_g]
    subss xmm1, [rbp-20]
    mulss xmm1, [rel f_255_g]
    cvttss2si eax, xmm1
    mov [rel cur_alpha], eax
    ; bitti mi?
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov rcx, [rbp-32]
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    mov dword [rcx + SLOT_VISIBLE], 0
    movss xmm0, [rcx + SLOT_TGT_ZOOM]
    mulss xmm0, [rel f_095_g]
    movss [rcx + SLOT_ZOOM], xmm0
    jmp .finalize

; ---------- t11 replace ----------
.replace:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_250_g]
    call warp_clamp
    movss [rbp-16], xmm0
    call warp_easein
    mov rcx, [rbp-32]
    ; xc = from + (hedef - from)e
    movss xmm1, [rcx + SLOT_TGT_XC]
    subss xmm1, [rcx + SLOT_FROM_XC]
    mulss xmm1, xmm0
    addss xmm1, [rcx + SLOT_FROM_XC]
    movss [rel cur_xc], xmm1
    ; zoom = from + (hedef - from)e
    movss xmm3, [rcx + SLOT_TGT_ZOOM]
    subss xmm3, [rcx + SLOT_FROM_ZOOM]
    mulss xmm3, xmm0
    addss xmm3, [rcx + SLOT_FROM_ZOOM]
    movss [rel cur_zoom], xmm3
    ; ypos = from + (741.6 - from)e150  (orijinalde ypos 150 ms'de doner)
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_150_g]
    call warp_clamp
    call warp_easein
    mov rcx, [rbp-32]
    movss xmm2, [rel f_7416_g]
    subss xmm2, [rcx + SLOT_FROM_YP]
    mulss xmm2, xmm0
    addss xmm2, [rcx + SLOT_FROM_YP]
    movss [rel cur_ypos], xmm2
    ; bitti mi?
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    movss xmm0, [rcx + SLOT_TGT_XC]
    movss [rcx + SLOT_XC], xmm0
    movss xmm0, [rel f_7416_g]
    movss [rcx + SLOT_YPOS], xmm0
    movss xmm0, [rcx + SLOT_TGT_ZOOM]
    movss [rcx + SLOT_ZOOM], xmm0
    jmp .finalize

; ---------- l41 leftin ----------
.leftin:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_250_g]
    call warp_clamp
    movss [rbp-16], xmm0
    call warp_easein
    mov rcx, [rbp-32]
    movss xmm1, [rcx + SLOT_TGT_XC]
    subss xmm1, [rcx + SLOT_FROM_XC]
    mulss xmm1, xmm0
    addss xmm1, [rcx + SLOT_FROM_XC]
    movss [rel cur_xc], xmm1
    ; bitti mi?
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    movss xmm0, [rcx + SLOT_TGT_XC]
    movss [rcx + SLOT_XC], xmm0
    jmp .finalize

; ---------- lhide ----------
.lhide:
    movss xmm0, [rbp-12]
    divss xmm0, [rel f_250_g]
    call warp_clamp
    movss [rbp-16], xmm0
    call warp_easeout
    mov rcx, [rbp-32]
    movss xmm1, [rcx + SLOT_TGT_XC]
    subss xmm1, [rcx + SLOT_FROM_XC]
    mulss xmm1, xmm0
    addss xmm1, [rcx + SLOT_FROM_XC]
    movss [rel cur_xc], xmm1
    ; bitti mi?
    movss xmm0, [rbp-16]
    comiss xmm0, [rel f_one_g]
    jb .finalize
    mov dword [rcx + SLOT_ANIM_ID], ANIM_NONE
    movss xmm0, [rcx + SLOT_TGT_XC]
    movss [rcx + SLOT_XC], xmm0
    mov dword [rcx + SLOT_VISIBLE], 0
    jmp .finalize

; ---------- dikdortgeni hesapla ----------
.finalize:
    ; w = 960*zoom
    movss xmm0, [rel cur_zoom]
    mulss xmm0, [rel f_960_g]
    movss [rel cur_w], xmm0
    ; x = xcenter + xoff - w/2
    movss xmm1, xmm0
    mulss xmm1, [rel f_half_g]
    movss xmm2, [rel cur_xc]
    addss xmm2, [rel cur_xoff]
    subss xmm2, xmm1
    movss [rel cur_x], xmm2
    ; y = ypos + yoff - w
    movss xmm2, [rel cur_ypos]
    addss xmm2, [rel cur_yoff]
    subss xmm2, xmm0
    movss [rel cur_y], xmm2

    ; Slot dikdortgeni / alfa.
    mov rcx, [rbp-32]
    movss xmm0, [rel cur_x]
    movss [rcx + SLOT_RX], xmm0
    movss xmm0, [rel cur_y]
    movss [rcx + SLOT_RY], xmm0
    movss xmm0, [rel cur_w]
    movss [rcx + SLOT_RW], xmm0
    mov eax, [rel cur_alpha]
    mov [rcx + SLOT_ALPHA], eax

.next_slot:
    inc dword [rbp-40]
    jmp .slot_loop

.done:
    leave
    ret



; =========================================
; Kaydetme / yukleme
; =========================================

game_get_renderer:
    mov rax, [rel game_renderer]
    ret


; EDI = slot (0..5) -> RAX = "saveN.dat" yolu
game_slot_path:
    lea rdx, [rel save_path_buf]
    mov dword [rdx], 0x65766173       ; "save"
    mov eax, edi
    add eax, '1'
    mov byte [rdx+4], al
    mov word [rdx+5], 0x642E          ; ".d"
    mov word [rdx+7], 0x7461          ; "at"
    mov byte [rdx+9], 0
    mov rax, rdx
    ret


; =========================================
; game_save_slot
; EDI = slot (0..5) -> EAX = 1 basarili
; =========================================

game_save_slot:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    call game_slot_path
    mov rdi, rax
    lea rsi, [rel save_mode_wb]
    call fopen wrt ..plt
    test rax, rax
    jz .fail
    mov [rbp-16], rax                 ; FILE*

    ; Tamponu sifirla.
    lea rdi, [rel save_buf]
    xor eax, eax
    mov ecx, SAVE_SIZE / 4
    rep stosd

    lea rdx, [rel save_buf]
    mov rax, [rel save_magic]
    mov [rdx + SV_MAGIC], rax
    mov dword [rdx + SV_VERSION], 1

    mov eax, [rel game_chapter]
    mov [rdx + SV_CHAPTER], eax
    mov eax, [rel game_bg_index]
    mov [rdx + SV_BG_INDEX], eax
    mov eax, [rel game_music_index]
    mov [rdx + SV_MUSIC_INDEX], eax
    mov eax, [rel game_z_counter]
    mov [rdx + SV_ZCOUNTER], eax
    mov eax, [rel game_last_slot]
    mov [rdx + SV_LAST_SLOT], eax
    mov eax, [rel game_ret_sp]
    mov [rdx + SV_RET_SP], eax
    mov eax, [rel game_last_dispatch]
    mov [rdx + SV_LAST_DISPATCH], eax

    ; Siir itibar durumu.
    lea r10, [rel poem_win_appeal]
    mov eax, [r10]
    mov [rdx + SV_POEM_WIN_APPEAL], eax
    lea r10, [rel poem_s_appeal]
    mov eax, [r10]
    mov [rdx + SV_POEM_S_APPEAL], eax
    lea r10, [rel poem_n_appeal]
    mov eax, [r10]
    mov [rdx + SV_POEM_N_APPEAL], eax
    lea r10, [rel poem_y_appeal]
    mov eax, [r10]
    mov [rdx + SV_POEM_Y_APPEAL], eax
    lea r10, [rel poem_winner]
    mov eax, [r10]
    mov [rdx + SV_POEM_WINNER], eax
    lea r10, [rel poem_prev_winner]
    mov eax, [r10]
    mov [rdx + SV_POEM_PREV], eax

    xor ecx, ecx
.pw_loop:
    cmp ecx, 4
    jae .pw_done
    lea r11, [rel poem_winners]
    mov eax, [r11 + rcx*4]
    mov [rdx + SV_POEM_WINNERS + rcx*4], eax
    lea r11, [rel poem_s_appeals]
    mov eax, [r11 + rcx*4]
    mov [rdx + SV_POEM_S_APPEALS + rcx*4], eax
    lea r11, [rel poem_n_appeals]
    mov eax, [r11 + rcx*4]
    mov [rdx + SV_POEM_N_APPEALS + rcx*4], eax
    lea r11, [rel poem_y_appeals]
    mov eax, [r11 + rcx*4]
    mov [rdx + SV_POEM_Y_APPEALS + rcx*4], eax
    inc ecx
    jmp .pw_loop
.pw_done:

    ; Bayraklar.
    mov eax, [rel game_read_flags]
    mov [rdx + SV_FLAGS + 0], eax
    mov eax, [rel game_ch1_choice]
    mov [rdx + SV_FLAGS + 4], eax
    mov eax, [rel game_unfairto_idx]
    mov [rdx + SV_FLAGS + 8], eax
    mov eax, [rel game_n_excl]
    mov [rdx + SV_FLAGS + 12], eax
    mov eax, [rel game_y_excl]
    mov [rdx + SV_FLAGS + 16], eax
    mov eax, [rel game_help_sayori]
    mov [rdx + SV_FLAGS + 20], eax
    mov eax, [rel game_help_monika]
    mov [rdx + SV_FLAGS + 24], eax
    mov eax, [rel game_ch4_scene]
    mov [rdx + SV_FLAGS + 28], eax
    mov eax, [rel game_currentname]
    mov [rdx + SV_FLAGS + 32], eax
    mov eax, [rel game_y_read3]
    mov [rdx + SV_FLAGS + 36], eax
    mov eax, [rel game_n_read3]
    mov [rdx + SV_FLAGS + 40], eax
    mov eax, [rel game_sayori_confess]
    mov [rdx + SV_FLAGS + 44], eax

    ; game_vars.
    xor ecx, ecx
.vars_loop:
    cmp ecx, 12
    jae .vars_done
    lea r11, [rel game_vars]
    mov eax, [r11 + rcx*4]
    mov [rdx + SV_VARS + rcx*4], eax
    inc ecx
    jmp .vars_loop
.vars_done:

    ; Pointer'lari ch0_script'e gore ofset olarak yaz.
    lea r10, [rel ch0_script]
    mov rax, [rel game_line_entry]
    test rax, rax
    jz .le_null
    sub rax, r10
    mov [rdx + SV_LINE_ENTRY], eax
    jmp .le_done
.le_null:
    mov dword [rdx + SV_LINE_ENTRY], -1
.le_done:
    mov rax, [rel game_script_next]
    test rax, rax
    jz .sn_null
    sub rax, r10
    mov [rdx + SV_SCRIPT_NEXT], eax
    jmp .sn_done
.sn_null:
    mov dword [rdx + SV_SCRIPT_NEXT], -1
.sn_done:

    xor ecx, ecx
.rs_loop:
    cmp ecx, 8
    jae .rs_done
    mov dword [rdx + SV_RET_STACK + rcx*4], -1
    cmp ecx, [rel game_ret_sp]
    jae .rs_next
    lea r11, [rel game_ret_stack]
    mov rax, [r11 + rcx*8]
    test rax, rax
    jz .rs_next
    sub rax, r10
    mov [rdx + SV_RET_STACK + rcx*4], eax
.rs_next:
    inc ecx
    jmp .rs_loop
.rs_done:

    ; Sprite slotlari (640 bayt).
    mov [rbp-24], rdx
    lea rsi, [rel sprite_slots]
    lea rdi, [rdx + SV_SPRITES]
    mov ecx, (MAX_SLOTS * SLOT_SIZE) / 8
    rep movsq

    ; CG katmani.
    lea rsi, [rel cg_active]
    lea rdi, [rel save_buf + SV_CG_ACTIVE]
    mov ecx, CG_MAX / 2
    rep movsq
    lea rsi, [rel cg_id]
    lea rdi, [rel save_buf + SV_CG_ID]
    mov ecx, CG_MAX / 2
    rep movsq

    ; Onizleme metni (en fazla 99 karakter).
    lea rdi, [rel save_buf + SV_PREVIEW]
    mov rsi, [rel game_line_text]
    test rsi, rsi
    jz .prev_done
    xor ecx, ecx
.prev_loop:
    cmp ecx, 99
    jae .prev_done
    mov al, [rsi + rcx]
    test al, al
    jz .prev_done
    mov [rdi + rcx], al
    inc ecx
    jmp .prev_loop
.prev_done:

    lea rdi, [rel save_buf]
    mov esi, 1
    mov edx, SAVE_SIZE
    mov rcx, [rbp-16]
    call fwrite wrt ..plt
    mov rdi, [rbp-16]
    call fclose wrt ..plt

    ; Ekran goruntusu (saveN.bmp) - basarisiz olursa sessizce devam.
    mov edi, [rbp-4]
    call game_save_thumbnail

    mov eax, 1
    leave
    ret

.fail:
    xor eax, eax
    leave
    ret


; =========================================
; game_save_thumbnail
; EDI = slot -> saveN.bmp (256x144)
; =========================================
game_save_thumbnail:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov rdi, [rel game_renderer]
    test rdi, rdi
    jz .done
    xor esi, esi
    call SDL_RenderReadPixels wrt ..plt
    test rax, rax
    jz .done
    mov [rbp-16], rax

    mov rdi, rax
    mov esi, 256
    mov edx, 144
    mov ecx, 1                        ; SDL_SCALEMODE_LINEAR
    call SDL_ScaleSurface wrt ..plt
    test rax, rax
    jz .free_src
    mov [rbp-24], rax

    mov edi, [rbp-4]
    call game_slot_path
    ; "saveN.dat" -> "saveN.bmp"
    mov byte [rax+6], 'b'
    mov byte [rax+7], 'm'
    mov byte [rax+8], 'p'
    mov rdi, [rbp-24]
    mov rsi, rax
    call SDL_SaveBMP wrt ..plt

    mov rdi, [rbp-24]
    call SDL_DestroySurface wrt ..plt
.free_src:
    mov rdi, [rbp-16]
    call SDL_DestroySurface wrt ..plt
.done:
    leave
    ret


; =========================================
; game_save_info
; EDI = slot (0..5), RSI = cikti tamponu (>= 160 bayt)
; EAX = 1 ise kayit var
; =========================================

game_save_info:
    push rbp
    mov rbp, rsp
    sub rsp, 32

    mov [rbp-4], edi
    mov [rbp-16], rsi               ; cikti tamponu
    mov byte [rsi], 0

    call game_slot_path
    mov rdi, rax
    lea rsi, [rel save_mode_rb]
    call fopen wrt ..plt
    test rax, rax
    jz .none
    mov [rbp-24], rax

    lea rdi, [rel save_buf]
    mov esi, 1
    mov edx, SAVE_SIZE
    mov rcx, rax
    call fread wrt ..plt
    mov [rbp-28], eax
    mov rdi, [rbp-24]
    call fclose wrt ..plt

    cmp dword [rbp-28], SAVE_SIZE
    jne .none

    lea rdx, [rel save_buf]
    mov rax, [rel save_magic]
    cmp rax, [rdx + SV_MAGIC]
    jne .none
    cmp dword [rdx + SV_VERSION], 1
    jne .none

    ; "Chapter N\n" + onizleme metni.
    mov rdi, [rbp-16]
    lea rsi, [rel save_lbl_chapter]
.ch_loop:
    mov al, [rsi]
    test al, al
    jz .digits
    mov [rdi], al
    inc rdi
    inc rsi
    jmp .ch_loop
.digits:
    mov eax, [rel save_buf + SV_CHAPTER]
    inc eax
    xor edx, edx
    mov ecx, 10
    div ecx
    test eax, eax
    jz .one_digit
    add al, '0'
    mov [rdi], al
    inc rdi
.one_digit:
    mov al, dl
    add al, '0'
    mov [rdi], al
    inc rdi
    mov byte [rdi], 10
    inc rdi

    lea rsi, [rel save_buf + SV_PREVIEW]
    xor ecx, ecx
.pv_loop:
    cmp ecx, 90
    jae .pv_done
    mov al, [rsi + rcx]
    test al, al
    jz .pv_done
    mov [rdi], al
    inc rdi
    inc ecx
    jmp .pv_loop
.pv_done:
    mov byte [rdi], 0
    mov eax, 1
    leave
    ret

.none:
    xor eax, eax
    leave
    ret


; =========================================
; game_load_slot
; EDI = slot (0..5) -> EAX = 1 basarili
; =========================================

game_load_slot:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-4], edi
    call game_slot_path
    mov rdi, rax
    lea rsi, [rel save_mode_rb]
    call fopen wrt ..plt
    test rax, rax
    jz .fail
    mov [rbp-16], rax

    lea rdi, [rel save_buf]
    mov esi, 1
    mov edx, SAVE_SIZE
    mov rcx, rax
    call fread wrt ..plt
    mov [rbp-24], rax
    mov rdi, [rbp-16]
    call fclose wrt ..plt

    cmp qword [rbp-24], SAVE_SIZE
    jne .fail

    lea rdx, [rel save_buf]
    mov rax, [rel save_magic]
    cmp rax, [rdx + SV_MAGIC]
    jne .fail
    cmp dword [rdx + SV_VERSION], 1
    jne .fail

    lea r10, [rel save_buf]

    mov eax, [r10 + SV_CHAPTER]
    mov [rel game_chapter], eax
    mov eax, [r10 + SV_BG_INDEX]
    mov [rel game_bg_index], eax
    mov eax, [r10 + SV_MUSIC_INDEX]
    mov [rel game_music_index], eax
    mov eax, [r10 + SV_ZCOUNTER]
    mov [rel game_z_counter], eax
    mov eax, [r10 + SV_LAST_SLOT]
    mov [rel game_last_slot], eax
    mov eax, [r10 + SV_RET_SP]
    mov [rel game_ret_sp], eax
    mov eax, [r10 + SV_LAST_DISPATCH]
    mov [rel game_last_dispatch], eax

    mov eax, [r10 + SV_POEM_WIN_APPEAL]
    mov [rel poem_win_appeal], eax
    mov eax, [r10 + SV_POEM_S_APPEAL]
    mov [rel poem_s_appeal], eax
    mov eax, [r10 + SV_POEM_N_APPEAL]
    mov [rel poem_n_appeal], eax
    mov eax, [r10 + SV_POEM_Y_APPEAL]
    mov [rel poem_y_appeal], eax
    mov eax, [r10 + SV_POEM_WINNER]
    mov [rel poem_winner], eax
    mov eax, [r10 + SV_POEM_PREV]
    mov [rel poem_prev_winner], eax

    xor ecx, ecx
.pw_loop:
    cmp ecx, 4
    jae .pw_done
    mov eax, [r10 + SV_POEM_WINNERS + rcx*4]
    lea r11, [rel poem_winners]
    mov [r11 + rcx*4], eax
    mov eax, [r10 + SV_POEM_S_APPEALS + rcx*4]
    lea r11, [rel poem_s_appeals]
    mov [r11 + rcx*4], eax
    mov eax, [r10 + SV_POEM_N_APPEALS + rcx*4]
    lea r11, [rel poem_n_appeals]
    mov [r11 + rcx*4], eax
    mov eax, [r10 + SV_POEM_Y_APPEALS + rcx*4]
    lea r11, [rel poem_y_appeals]
    mov [r11 + rcx*4], eax
    inc ecx
    jmp .pw_loop
.pw_done:

    mov eax, [r10 + SV_FLAGS + 0]
    mov [rel game_read_flags], eax
    mov eax, [r10 + SV_FLAGS + 4]
    mov [rel game_ch1_choice], eax
    mov eax, [r10 + SV_FLAGS + 8]
    mov [rel game_unfairto_idx], eax
    mov eax, [r10 + SV_FLAGS + 12]
    mov [rel game_n_excl], eax
    mov eax, [r10 + SV_FLAGS + 16]
    mov [rel game_y_excl], eax
    mov eax, [r10 + SV_FLAGS + 20]
    mov [rel game_help_sayori], eax
    mov eax, [r10 + SV_FLAGS + 24]
    mov [rel game_help_monika], eax
    mov eax, [r10 + SV_FLAGS + 28]
    mov [rel game_ch4_scene], eax
    mov eax, [r10 + SV_FLAGS + 32]
    mov [rel game_currentname], eax
    mov eax, [r10 + SV_FLAGS + 36]
    mov [rel game_y_read3], eax
    mov eax, [r10 + SV_FLAGS + 40]
    mov [rel game_n_read3], eax
    mov eax, [r10 + SV_FLAGS + 44]
    mov [rel game_sayori_confess], eax

    xor ecx, ecx
.vars_loop:
    cmp ecx, 12
    jae .vars_done
    mov eax, [r10 + SV_VARS + rcx*4]
    lea r11, [rel game_vars]
    mov [r11 + rcx*4], eax
    inc ecx
    jmp .vars_loop
.vars_done:

    ; Cagri yigini (ch0_script'e gore ofset).
    lea rdi, [rel ch0_script]
    xor ecx, ecx
.rs_loop:
    cmp ecx, 8
    jae .rs_done
    mov eax, [r10 + SV_RET_STACK + rcx*4]
    cmp eax, -1
    je .rs_null
    movsxd rax, eax
    add rax, rdi
    jmp .rs_store
.rs_null:
    xor eax, eax
.rs_store:
    lea r11, [rel game_ret_stack]
    mov [r11 + rcx*8], rax
    inc ecx
    jmp .rs_loop
.rs_done:

    ; Sprite slotlari.
    lea rsi, [rel save_buf + SV_SPRITES]
    lea rdi, [rel sprite_slots]
    mov ecx, (MAX_SLOTS * SLOT_SIZE) / 8
    rep movsq

    xor eax, eax
.slot_fix:
    cmp eax, MAX_SLOTS
    jae .slot_fixed
    mov ecx, eax
    shl ecx, 7
    lea rdx, [rel sprite_slots]
    mov dword [rdx + rcx + SLOT_ANIM_ID], 0
    mov dword [rdx + rcx + SLOT_ANIM_T], 0
    mov dword [rdx + rcx + SLOT_FROM_XC], 0
    mov dword [rdx + rcx + SLOT_FROM_YP], 0
    mov dword [rdx + rcx + SLOT_TGT_XC], 0
    mov dword [rdx + rcx + SLOT_TGT_ZOOM], 0
    inc eax
    jmp .slot_fix
.slot_fixed:

    ; CG katmani.
    call cg_clear_all
    mov dword [rbp-32], 0
.cg_loop:
    mov eax, [rbp-32]
    cmp eax, CG_MAX
    jae .cg_done
    lea r10, [rel save_buf]
    cmp dword [r10 + SV_CG_ACTIVE + rax*4], 0
    je .cg_next
    mov edi, [r10 + SV_CG_ID + rax*4]
    xor esi, esi
    call cg_show
.cg_next:
    inc dword [rbp-32]
    jmp .cg_loop
.cg_done:

    ; Arka plan.
    lea r10, [rel save_buf]
    mov edi, [r10 + SV_BG_INDEX]
    lea r11, [rel bg_paths]
    cmp edi, 0
    jl .bg_ok
    cmp edi, 14
    jge .bg_ok
    xor esi, esi
    call game_start_scene
.bg_ok:

    ; Muzik.
    lea r10, [rel save_buf]
    mov eax, [r10 + SV_MUSIC_INDEX]
    cmp eax, 0
    jl .music_stop
    cmp eax, 12
    jge .music_stop
    lea rcx, [rel music_paths]
    mov rdi, [rcx + rax*8]
    lea rcx, [rel music_loops]
    mov esi, [rcx + rax*4]
    call music_play_track
    jmp .music_ok
.music_stop:
    call music_stop
.music_ok:

    ; Gecici durumlari sifirla.
    mov dword [rel game_trans_kind], TRANS_NONE
    mov dword [rel game_trans_wait], 0
    mov qword [rel game_wait_until], 0
    mov dword [rel game_exception_active], 0
    mov dword [rel game_tear_active], 0
    mov dword [rel game_credit_active], 0
    mov dword [rel game_menu_active], 0
    mov qword [rel game_menu_after], 0
    mov dword [rel game_poem_active], 0
    mov dword [rel game_poemview_active], 0
    mov qword [rel game_script_next], 0

    call dialogue_hide
    mov edi, 1
    call dialogue_set_quick_menu
    mov edi, 1
    call quick_menu_set_skip
    mov edi, 1
    call dialogue_set_allow_skip

    ; script_next'i geri yukle.
    lea r10, [rel save_buf]
    mov eax, [r10 + SV_SCRIPT_NEXT]
    cmp eax, -1
    je .no_next
    lea r11, [rel ch0_script]
    movsxd rax, eax
    add rax, r11
    mov [rel game_script_next], rax
.no_next:

    ; Gosterilen satiri yeniden calistir.
    lea r11, [rel ch0_script]
    mov eax, [r10 + SV_LINE_ENTRY]
    cmp eax, -1
    je .bad_line
    movsxd rax, eax
    add rax, r11
    mov [rel game_script_pos], rax
    mov dword [rel game_active], 1
    call game_next_line
    mov eax, 1
    leave
    ret

.bad_line:
    xor eax, eax
    leave
    ret

.fail:
    xor eax, eax
    leave
    ret


; =========================================
; game_render
; RDI = SDL_Renderer*
; EAX = basari durumu
; =========================================

game_render:
    push rbp
    mov rbp, rsp
    sub rsp, 64

    mov [rbp-8], rdi

    ; Siir mini-oyunu aktifse ayri cizilir.
    cmp dword [rel game_poem_active], 0
    je .normal
    mov rdi, [rbp-8]
    call poem_render
    test eax, eax
    jz .poem_drawn
    call game_poem_complete
.poem_drawn:
    mov rdi, [rbp-8]
    call history_render
    leave
    ret
.normal:

    ; Sahne gecisi (bittiyse senaryoyu surdurur).
    call game_transition_update

    ; Bekleme (pause) bittiyse senaryoyu surdurur.
    call game_wait_update

    ; Animasyon degerleri.
    call game_anim_update

    ; Gecis varsa onu ciz.
    cmp dword [rel game_trans_kind], TRANS_NONE
    jne .bg_transition

    ; Arka plani 0.5sn'de belirterek ciz.
    call SDL_GetTicks wrt ..plt
    sub rax, [rel game_start_ms]

    cmp eax, 500
    jbe .bg_compute
    mov eax, 500
.bg_compute:
    cvtsi2ss xmm0, eax
    divss xmm0, [rel f_500_g]
    mulss xmm0, [rel f_255_g]
    cvttss2si esi, xmm0
    mov rdi, [rel game_bg_tex]
    call SDL_SetTextureAlphaMod wrt ..plt

.bg_full:
    mov rdi, [rbp-8]
    mov rsi, [rel game_bg_tex]
    xor edx, edx
    xor ecx, ecx
    mov r8d, 1280
    mov r9d, 720
    call image_draw
    jmp .bg_done

.bg_transition:
    call game_draw_transition
.bg_done:

    ; Sprite slotlari (Ren'Py gibi gosterim sirasina gore: z kucukten buyuge).
    mov dword [rbp-36], 0            ; son z
    mov dword [rbp-12], 0            ; cizilen slot sayisi
.slot_pass:
    cmp dword [rbp-12], MAX_SLOTS
    jae .no_sprite

    ; En kucuk z > son z olan gorunur slotu bul.
    mov dword [rbp-40], -1
    mov dword [rbp-44], 0x7FFFFFFF
    xor ecx, ecx
.scan:
    cmp ecx, MAX_SLOTS
    jae .scan_done
    mov eax, ecx
    shl eax, 7
    lea rdx, [rel sprite_slots]
    add rdx, rax
    cmp dword [rdx + SLOT_VISIBLE], 0
    je .scan_next
    mov eax, [rdx + SLOT_Z]
    cmp eax, [rbp-36]
    jle .scan_next
    cmp eax, [rbp-44]
    jge .scan_next
    mov [rbp-44], eax
    mov [rbp-40], ecx
.scan_next:
    inc ecx
    jmp .scan
.scan_done:
    cmp dword [rbp-40], -1
    je .no_sprite

    mov eax, [rbp-40]
    shl eax, 7
    lea rdx, [rel sprite_slots]
    add rdx, rax
    mov [rbp-24], rdx
    mov eax, [rbp-44]
    mov [rbp-36], eax

    cmp dword [rdx + SLOT_ALPHA], 0
    jle .slot_next
    cmp dword [rdx + SLOT_EXPR], 0
    jl .slot_next

    ; Kompozit texture (katmanlar dogal boyutta birlestirilmis).
    mov edi, [rdx + SLOT_EXPR]
    call game_get_expr_texture
    test rax, rax
    jz .slot_next
    mov [rbp-32], rax

    ; Alfa uygula.
    mov rdi, rax
    mov rdx, [rbp-24]
    mov esi, [rdx + SLOT_ALPHA]
    call SDL_SetTextureAlphaMod wrt ..plt

    mov rdi, [rbp-8]
    mov rsi, [rbp-32]
    mov rdx, [rbp-24]
    movss xmm0, [rdx + SLOT_RX]
    movss xmm1, [rdx + SLOT_RY]
    movss xmm2, [rdx + SLOT_RW]
    movss xmm3, [rdx + SLOT_RW]
    call image_draw_f

.slot_next:
    inc dword [rbp-12]
    jmp .slot_pass
.no_sprite:

    ; CG katmani.
    call cg_render

    ; Gecmis ekrani acikken diyalog ve hizli menu cizilmez.
    call history_is_open
    test eax, eax
    jnz .ui_done

    ; Diyalog.
    mov rdi, [rbp-8]
    call dialogue_render

    ; Secim menusu diyalogun uzerinde.
    cmp dword [rel game_menu_active], 0
    je .no_choice
    mov rdi, [rbp-8]
    call choice_render
.no_choice:

    ; Siir goruntuleme ekrani.
    cmp dword [rel game_poemview_active], 0
    je .no_poemview
    mov rdi, [rbp-8]
    call poemview_render
    call poemview_update
    test eax, eax
    jz .no_poemview
    mov dword [rel game_poemview_active], 0
    call game_next_line
    jmp .no_auto
.no_poemview:

    ; Auto / Skip ilerletmesi.
    cmp dword [rel game_active], 0
    je .no_auto
    cmp dword [rel game_menu_active], 0
    jne .no_auto
    cmp dword [rel game_trans_kind], TRANS_NONE
    jne .no_auto
    call dialogue_update
    test eax, eax
    jz .no_auto
    call game_next_line
    jmp .no_auto
.no_auto:

.ui_done:
    ; Kredi ekrani metinleri.
    cmp dword [rel game_credit_active], 0
    je .no_credits
    call game_draw_credits
.no_credits:

    ; Monika kredi siiri (credits oncesi).
    cmp dword [rel game_mcredit_active], 0
    je .no_mcredit
    call game_draw_mcredit
.no_mcredit:

    ; Beyaz flash (show white zorder 4) spritelerin uzerinde.
    call game_draw_flash

    ; Glitch yirtilma efektleri.
    cmp dword [rel game_tear_active], 0
    je .no_tear
    call game_draw_tear
.no_tear:

    ; Sahte hata ekrani en ustte.
    cmp dword [rel game_exception_active], 0
    je .no_exception
    call game_draw_exception
.no_exception:

    ; Gecmis ekrani en ustte.
    mov rdi, [rbp-8]
    call history_render

    ; Kaydet/Yukle ekrani en ustte.
    mov rdi, [rbp-8]
    call saveui_render

    ; Ayarlar ekrani en ustte.
    mov rdi, [rbp-8]
    call settings_render

    ; Yardim ekrani.
    mov rdi, [rbp-8]
    call helppanel_render

    ; Kisa bildirim (toast).
    call game_draw_toast

    ; Kredi sonrasi hata ekrani.
    cmp dword [rel game_postcredits_active], 0
    je .no_postcredits
    call game_draw_postcredits
.no_postcredits:

    mov eax, 1
    leave
    ret


; =========================================
; game_handle_event
; RDI = SDL_Event*
; EAX = 0 (cikis istegi yok)
; =========================================

game_handle_event:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    mov [rbp-8], rdi

    ; Kredi sonrasi hata ekrani: tik/Enter ile cikis.
    cmp dword [rel game_postcredits_active], 0
    je .no_postcredits_ev
    test rdi, rdi
    jz .no_postcredits_ev
    mov eax, [rdi]
    cmp eax, 0x401
    je .postcredits_quit
    cmp eax, 0x300
    jne .postcredits_eat
    cmp dword [rdi+28], 0x1B
    je .postcredits_quit
    cmp dword [rdi+28], 0x0D
    je .postcredits_quit
    cmp dword [rdi+28], 0x20
    je .postcredits_quit
.postcredits_eat:
    xor eax, eax
    leave
    ret
.postcredits_quit:
    mov dword [rel game_postcredits_active], 0
    lea rdi, [rel game_quit_event]
    xor eax, eax
    mov ecx, 32
    rep stosd
    mov dword [rel game_quit_event], 0x100
    lea rdi, [rel game_quit_event]
    call SDL_PushEvent wrt ..plt
    xor eax, eax
    leave
    ret
.no_postcredits_ev:

    cmp qword [rel game_wait_until], 0
    jne .wait_block

    ; Yardim ekrani acikken tum olaylar oraya gider.
    call helppanel_is_open
    test eax, eax
    jz .help_closed
    mov rdi, [rbp-8]
    call helppanel_handle_event
    xor eax, eax
    leave
    ret
.help_closed:

    ; Ayarlar ekrani acikken tum olaylar oraya gider.
    call settings_is_open
    test eax, eax
    jz .settings_closed
    mov rdi, [rbp-8]
    call settings_handle_event
    xor eax, eax
    leave
    ret
.settings_closed:

    ; Kaydet/Yukle ekrani acikken tum olaylar oraya gider.
    call saveui_is_open
    test eax, eax
    jz .saveui_closed
    mov rdi, [rbp-8]
    call saveui_handle_event
    xor eax, eax
    leave
    ret
.saveui_closed:

    ; Gecmis ekrani acikken tum olaylar oraya gider.
    call history_is_open
    test eax, eax
    jz .history_closed
    mov rdi, [rbp-8]
    call history_handle_event
    cmp eax, 2
    je .hist_main_menu
    xor eax, eax
    leave
    ret
.hist_main_menu:
    mov eax, 2
    leave
    ret
.history_closed:
    mov rdi, [rbp-8]

    mov eax, [rdi]
    cmp eax, 0x300
    jne .dialogue
    mov ecx, [rdi+28]

    ; F9: hizli kaydet (Slot 1), F10: hizli yukle (Slot 1).
    cmp ecx, 0x40000042
    je .quick_save
    cmp ecx, 0x40000043
    je .quick_load
    jmp .not_quick_key

.quick_save:
    cmp dword [rel game_wait_until], 0
    jne .no
    cmp dword [rel game_menu_active], 0
    jne .no
    cmp dword [rel game_poem_active], 0
    jne .no
    cmp dword [rel game_poemview_active], 0
    jne .no
    cmp dword [rel game_credit_active], 0
    jne .no
    mov edi, 0
    call game_save_slot
    test eax, eax
    jz .qs_fail
    lea rsi, [rel toast_saved]
    call game_show_toast
    jmp .no
.qs_fail:
    lea rsi, [rel toast_save_fail]
    call game_show_toast
    jmp .no

.quick_load:
    cmp dword [rel game_wait_until], 0
    jne .no
    cmp dword [rel game_menu_active], 0
    jne .no
    cmp dword [rel game_poem_active], 0
    jne .no
    cmp dword [rel game_poemview_active], 0
    jne .no
    cmp dword [rel game_credit_active], 0
    jne .no
    mov edi, 0
    call game_load_slot
    test eax, eax
    jz .ql_fail
    lea rsi, [rel toast_loaded]
    call game_show_toast
    jmp .no
.ql_fail:
    lea rsi, [rel toast_load_fail]
    call game_show_toast
    jmp .no

.not_quick_key:

    ; ESC: ana menuye don (EAX = 2).
    cmp ecx, 0x1B
    je .esc

    ; F1..F8: sprite efekt demosu (t11, s11, h11, dip, panic, thide, l41, lhide).
    cmp ecx, 0x4000003A
    jb .dialogue
    cmp ecx, 0x40000041
    ja .dialogue
    sub ecx, 0x4000003A
    mov edi, ecx
    call game_play_anim
    xor eax, eax
    leave
    ret

.esc:
    ; ESC oyun menusunu (gecmis/baslik ekrani) acar.
    call history_open
    xor eax, eax
    leave
    ret

.dialogue:
    ; Siir modu.
    cmp dword [rel game_poem_active], 0
    je .dialogue_normal
    mov [rbp-8], rdi
    call poem_handle_event
    test eax, eax
    jz .no
    call game_poem_complete
    jmp .no

.dialogue_normal:
    ; Secim menusu aciksa olaylar oraya gider.
    cmp dword [rel game_menu_active], 0
    je .dialogue_plain
    call choice_handle_event
    cmp eax, -1
    je .no
    mov [rbp-12], eax

    call choice_close
    mov dword [rel game_menu_active], 0

    mov ecx, [rbp-12]
    lea r11, [rel game_menu_conds]
    mov edx, [r11 + rcx*4]
    cmp edx, -1
    je .menu_no_flag
    bts dword [rel game_read_flags], edx
.menu_no_flag:
    ; Menuden sonraki girdiye donus.
    mov eax, [rel game_ret_sp]
    cmp eax, 8
    jae .menu_no_push
    lea r11, [rel game_ret_stack]
    mov rdx, [rel game_menu_after]
    mov [r11 + rax*8], rdx
    inc dword [rel game_ret_sp]
.menu_no_push:
    lea r11, [rel game_menu_targets]
    mov rax, [r11 + rcx*8]
    mov [rel game_script_pos], rax
    call game_next_line
    jmp .no

.dialogue_plain:
    ; Siir goruntuleme ekrani acikken olaylar oraya gider.
    cmp dword [rel game_poemview_active], 0
    je .not_poemview
    call poemview_handle_event
    test eax, eax
    jz .no
    mov dword [rel game_poemview_active], 0
    xor eax, eax
.cg_init:
    cmp eax, 4
    jae .cg_init_done
    lea r11, [rel cg_active]
    mov dword [r11 + rax*4], 0
    lea r11, [rel cg_tex]
    mov qword [r11 + rax*8], 0
    inc eax
    jmp .cg_init
.cg_init_done:
    call game_next_line
    jmp .no

.not_poemview:
    cmp dword [rel game_active], 0
    je .no

    mov [rbp-8], rdi
    call dialogue_handle_event

    test eax, eax
    jz .no

    call game_next_line

.no:
    xor eax, eax
    leave
    ret
.wait_block:
    xor eax, eax
    leave
    ret



; =========================================
; game_destroy
; =========================================

game_destroy:
    push rbp
    mov rbp, rsp
    sub rsp, 16

    call saveui_close
    call dialogue_hide

    mov rdi, [rel game_bg_tex]
    call image_destroy
    mov qword [rel game_bg_tex], 0

    mov rdi, [rel game_bg_prev]
    call image_destroy
    mov qword [rel game_bg_prev], 0

    ; Kompozit sprite texture'lari.
    mov dword [rbp-4], 0
.spr_loop:
    mov eax, [rbp-4]
    cmp eax, 512
    jae .spr_done

    lea rcx, [rel expr_comp]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .spr_next
    call image_destroy
    lea rcx, [rel expr_comp]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0

.spr_next:
    inc dword [rbp-4]
    jmp .spr_loop
.spr_done:

    mov dword [rel game_active], 0
    mov dword [rel game_last_slot], 0
    mov dword [rel game_z_counter], 0
    mov dword [rel game_bg_index], 0
    mov dword [rel game_trans_kind], TRANS_NONE
    mov dword [rel game_trans_wait], 0
    mov qword [rel game_trans_start], 0
    mov qword [rel game_script_pos], 0
    mov qword [rel game_line_entry], 0
    mov qword [rel game_line_text], 0
    mov dword [rel game_music_index], -1
    mov qword [rel game_start_ms], 0
    mov qword [rel game_renderer], 0

    ; CG katmani.
    call cg_clear_all

    ; Siir sahnesi kaynaklarini birak (aktif olmasa da guvenli).
    call poem_destroy
    mov dword [rel game_poem_active], 0
    mov dword [rel game_poem_done], 0
    mov dword [rel game_poemview_active], 0

    mov dword [rel game_menu_active], 0
    mov qword [rel game_menu_after], 0
    mov dword [rel game_menu_n], 0
    mov dword [rel game_read_flags], 0
    mov dword [rel game_chapter], 0
    mov dword [rel game_ch1_choice], 0
    lea rdi, [rel game_vars]
    xor eax, eax
    mov ecx, 12
    rep stosd
    mov dword [rel game_last_dispatch], 0
    mov dword [rel game_ret_sp], 0

    ; Kredi/Monika kredi kaynaklari.
    mov dword [rel game_credit_active], 0
    mov qword [rel game_credit_start], 0
    mov dword [rel game_credit_side], 0
    mov qword [rel game_credits_t0], 0
    mov dword [rel game_postcredits_active], 0
    mov dword [rel game_toast_active], 0
    mov qword [rel game_toast_start], 0
    mov rdi, [rel game_toast_tex]
    test rdi, rdi
    jz .no_toast_tex
    call text_destroy_texture
    mov qword [rel game_toast_tex], 0
.no_toast_tex:
    mov dword [rel game_credit_page], -1
    mov dword [rel gc_con_last], -1
    mov rdi, [rel gc_con_tex]
    test rdi, rdi
    jz .no_con_tex
    call text_destroy_texture
    mov qword [rel gc_con_tex], 0
.no_con_tex:
    mov rdi, [rel pc_tex]
    test rdi, rdi
    jz .no_pc_tex
    call text_destroy_texture
    mov qword [rel pc_tex], 0
.no_pc_tex:
    mov dword [rel game_mcredit_active], 0
    mov qword [rel game_mcredit_start], 0
    mov rdi, [rel game_mcredit_tex]
    test rdi, rdi
    jz .no_mcredit_tex
    call text_destroy_texture
    mov qword [rel game_mcredit_tex], 0
.no_mcredit_tex:
    mov dword [rbp-4], 0
.cr_st_loop:
    cmp dword [rbp-4], 3
    jae .cr_st_done
    mov eax, [rbp-4]
    lea rcx, [rel game_cr_st_tex]
    mov rdi, [rcx + rax*8]
    test rdi, rdi
    jz .cr_st_next
    call image_destroy
    lea rcx, [rel game_cr_st_tex]
    mov eax, [rbp-4]
    mov qword [rcx + rax*8], 0
.cr_st_next:
    inc dword [rbp-4]
    jmp .cr_st_loop
.cr_st_done:

    leave
    ret


section .note.GNU-stack noalloc noexec nowrite progbits
