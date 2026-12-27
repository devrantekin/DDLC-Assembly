#include <SDL3/SDL.h>
#include <stdio.h>
extern long sprite_exprs[];
extern int sprite_transforms[];
extern long ch0_script[];
extern long ch1_script[];
extern long ch2_script[];
extern long ch3_main_script[];
extern long ch3_end_script[];
extern long ch4_main_script[];
extern long ch4_end_script[];
extern long ch5_main_script[];
extern long credits_script[];
extern long ch10_main_script[];
extern long ch20_main_script[];
extern long ch21_main_script[];
extern long ch21_end_script[];
extern long ch22_main_script[];
extern long ch22_end_script[];
extern long ch23_main_script[];
extern long ch23_end_script[];
extern long ch23_kill_label[];
extern long ch30_main_script[];
extern long ch30_main2_script[];
extern long ch30_loop_script[];
extern long ch30_topic1_script[];
extern long ch30_topic2_script[];
extern long ch30_topic3_script[];
extern long ch30_topic4_script[];
extern long ch30_topic5_script[];
extern long ch30_topic6_script[];
extern long ch30_topic7_script[];
extern long ch30_end_script[];
extern long ch30_menu2_script[];
extern long ch30_menu3_script[];
extern long ch30_menu4_script[];
extern long ch30_menu5_script[];
extern long ch30_menu6_script[];
extern long ch30_menu7_script[];
extern long ch30_menu8_script[];
extern long ch30_menu9_script[];
extern long ch40_main_script[];

static int check(const char *name, long *script, int expr_count, int trans_count){
    int fails=0, i=0;
    for (;;) {
        long *e = script + i*5;
        long type = e[0];
        if (type == 1) break;                 /* END */
        if (type < 0 || type > 27) { printf("%s girdi %d: gecersiz tip %ld\n", name, i, type); fails++; break; }
        if (type == 2 || type == 3) {         /* SHOW/HIDE */
            if (e[1] < 1 || e[1] > 4) { printf("%s girdi %d: gecersiz karakter %ld\n", name, i, e[1]); fails++; }
        }
        if (type == 5) {                     /* MUSIC */
            if (e[1] < -1 || e[1] > 11) { printf("%s girdi %d: gecersiz parca %ld\n", name, i, e[1]); fails++; }
        }
        if (type == 4) {                     /* SCENE */
            if (e[1] < 0 || e[1] > 14) { printf("%s girdi %d: gecersiz bg %ld\n", name, i, e[1]); fails++; }
            if (e[2] < 0 || e[2] > 4) { printf("%s girdi %d: gecersiz gecis %ld\n", name, i, e[2]); fails++; }
        }
        if (type == 0 || type == 2) {
            if (e[3] != -1 && (e[3] < 0 || e[3] >= expr_count)) { printf("%s girdi %d: gecersiz ifade %ld\n", name, i, e[3]); fails++; }
        }
        if ((type == 2 || type == 3) && e[4] != -1 && (e[4] < 0 || e[4] >= trans_count)) { printf("%s girdi %d: gecersiz transform %ld\n", name, i, e[4]); fails++; }
        if (type == 6) {                     /* MENU */
            if (e[1] < 1 || e[1] > 8) { printf("%s girdi %d: gecersiz secenek sayisi %ld\n", name, i, e[1]); fails++; }
            if (e[2] == 0) { printf("%s girdi %d: menu metni yok\n", name, i); fails++; }
        }
        if (type == 7) {                     /* OPTION */
            if (e[1] == 0) { printf("%s girdi %d: hedef yok\n", name, i); fails++; }
            if (e[2] == 0) { printf("%s girdi %d: secenek metni yok\n", name, i); fails++; }
            if (e[3] < -1 || e[3] > 5) { printf("%s girdi %d: gecersiz kosul %ld\n", name, i, e[3]); fails++; }
        }
        if ((type == 8 || type == 13 || type == 15) && e[1] == 0) { printf("%s girdi %d: call hedefi yok\n", name, i); fails++; }
        if (type == 16 && ((e[1] < 0 || e[1] > 14) && (e[1] < 100 || e[1] > 110))) { printf("%s girdi %d: gecersiz siir %ld\n", name, i, e[1]); fails++; }
        i++;
    }
    printf(fails ? "%s: %d SENARYO HATASI (%d girdi)\n" : "%s: SENARYO TUTARLI (%d girdi)\n",
           name, fails ? fails : i, i);
    return fails;
}

int main(void){
    /* tablo boyutlarini sentinel ile bul */
    int expr_count=0; while (sprite_exprs[expr_count*4+3] != 0) expr_count++;
    int trans_count=0; while (sprite_transforms[trans_count*3] != 0) trans_count++;
    printf("ifade=%d transform=%d\n", expr_count, trans_count);

    int fails = check("ch0", ch0_script, expr_count, trans_count);
    fails += check("ch1", ch1_script, expr_count, trans_count);
    fails += check("ch2", ch2_script, expr_count, trans_count);
    fails += check("ch3_main", ch3_main_script, expr_count, trans_count);
    fails += check("ch3_end", ch3_end_script, expr_count, trans_count);
    fails += check("ch4_main", ch4_main_script, expr_count, trans_count);
    fails += check("ch4_end", ch4_end_script, expr_count, trans_count);
    fails += check("ch5_main", ch5_main_script, expr_count, trans_count);
    fails += check("credits", credits_script, expr_count, trans_count);
    fails += check("ch10", ch10_main_script, expr_count, trans_count);
    fails += check("ch20", ch20_main_script, expr_count, trans_count);
    fails += check("ch21_main", ch21_main_script, expr_count, trans_count);
    fails += check("ch21_end", ch21_end_script, expr_count, trans_count);
    fails += check("ch22_main", ch22_main_script, expr_count, trans_count);
    fails += check("ch22_end", ch22_end_script, expr_count, trans_count);
    fails += check("ch23_main", ch23_main_script, expr_count, trans_count);
    fails += check("ch23_end", ch23_end_script, expr_count, trans_count);
    fails += check("ch23_kill", ch23_kill_label, expr_count, trans_count);
    fails += check("ch30_main", ch30_main_script, expr_count, trans_count);
    fails += check("ch30_main2", ch30_main2_script, expr_count, trans_count);
    fails += check("ch30_loop", ch30_loop_script, expr_count, trans_count);
    fails += check("ch30_menu2", ch30_menu2_script, expr_count, trans_count);
    fails += check("ch30_menu3", ch30_menu3_script, expr_count, trans_count);
    fails += check("ch30_menu4", ch30_menu4_script, expr_count, trans_count);
    fails += check("ch30_menu5", ch30_menu5_script, expr_count, trans_count);
    fails += check("ch30_menu6", ch30_menu6_script, expr_count, trans_count);
    fails += check("ch30_menu7", ch30_menu7_script, expr_count, trans_count);
    fails += check("ch30_menu8", ch30_menu8_script, expr_count, trans_count);
    fails += check("ch30_menu9", ch30_menu9_script, expr_count, trans_count);
    fails += check("ch30_end", ch30_end_script, expr_count, trans_count);
    fails += check("ch40", ch40_main_script, expr_count, trans_count);
    return fails;
}
