#include <SDL3/SDL.h>
#include <stdio.h>
extern long sprite_exprs[];
extern int sprite_transforms[];
extern long ch0_script[];
int main(void){
    /* tablo boyutlarini sentinel ile bul */
    int expr_count=0; while (sprite_exprs[expr_count*4+3] != 0) expr_count++;
    int trans_count=0; while (sprite_transforms[trans_count*3] != 0) trans_count++;
    printf("ifade=%d transform=%d\n", expr_count, trans_count);

    int fails=0, i=0;
    for (;;) {
        long *e = ch0_script + i*5;
        long type = e[0];
        if (type == 1) break;                 /* END */
        if (type < 0 || type > 5) { printf("girdi %d: gecersiz tip %ld\n", i, type); fails++; break; }
        if (type == 2 || type == 3) {         /* SHOW/HIDE */
            if (e[1] < 1 || e[1] > 4) { printf("girdi %d: gecersiz karakter %ld\n", i, e[1]); fails++; }
        }
        if (type == 5) {                     /* MUSIC */
            if (e[1] < -1 || e[1] > 2) { printf("girdi %d: gecersiz parca %ld\n", i, e[1]); fails++; }
        }
        if (type == 4) {                     /* SCENE */
            if (e[1] < 0 || e[1] > 3) { printf("girdi %d: gecersiz bg %ld\n", i, e[1]); fails++; }
            if (e[2] < 0 || e[2] > 3) { printf("girdi %d: gecersiz gecis %ld\n", i, e[2]); fails++; }
        }
        if (type == 0 || type == 2) {
            if (e[3] != -1 && (e[3] < 0 || e[3] >= expr_count)) { printf("girdi %d: gecersiz ifade %ld\n", i, e[3]); fails++; }
        }
        if (e[4] != -1 && (e[4] < 0 || e[4] >= trans_count)) { printf("girdi %d: gecersiz transform %ld\n", i, e[4]); fails++; }
        i++;
    }
    printf(fails ? "%d SENARYO HATASI (%d girdi)\n" : "SENARYO TUTARLI (%d girdi)\n", fails ? fails : i, i);
    return fails;
}
