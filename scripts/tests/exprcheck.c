#include <SDL3/SDL.h>
#include <stdio.h>
#include <string.h>
extern long sprite_exprs[];
extern const char *sprite_files[];
extern int expr_offsets[];
int main(void){
    int file_count=0;
    while (file_count < 200 && sprite_files[file_count]) file_count++;
    int expr_count=0; while (sprite_exprs[expr_count*4+3] != 0) expr_count++;
    printf("dosya=%d ifade=%d\n", file_count, expr_count);
    int fails=0;
    for (int i=0;i<expr_count;i++){
        long *e=sprite_exprs+i*4;
        for (int k=0;k<3;k++){
            if (e[k] == -1) continue;
            if (e[k] < 0 || e[k] >= file_count) { printf("ifade %d katman %d: aralik disi %ld\n", i, k, e[k]); fails++; continue; }
            if (strncmp(sprite_files[e[k]], "assets/", 7) != 0) { printf("ifade %d katman %d: gecersiz yol %ld\n", i, k, e[k]); fails++; }
        }
        if (e[3] < 1 || e[3] > 4) { printf("ifade %d: gecersiz karakter %ld\n", i, e[3]); fails++; }
    }
    printf(fails ? "%d IFADE HATASI\n" : "IFADE TABLOSU TUTARLI\n", fails);
    return fails;
}
