#include <SDL3/SDL.h>
#include <stdio.h>
#include <unistd.h>
extern int text_init(void);
extern int dialogue_init(SDL_Renderer*);
extern int game_init(SDL_Renderer*);
extern SDL_Texture *game_get_expr_texture(int idx);
extern long sprite_exprs[];
int main(void){
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *w=NULL; SDL_Renderer *r=NULL;
    SDL_CreateWindowAndRenderer("ac",1280,720,SDL_WINDOW_HIDDEN,&w,&r);
    text_init(); dialogue_init(r); game_init(r);
    int expr_count=0; while (sprite_exprs[expr_count*4+3] != 0) expr_count++;
    int fails=0;
    for (int i=0;i<expr_count;i++){
        SDL_Texture *t=game_get_expr_texture(i);
        if(!t){ printf("ifade %2d: TEXTURE YOK\n", i); continue; }
        float tw=0,th=0; SDL_GetTextureSize(t,&tw,&th);
        SDL_SetRenderTarget(r,NULL);
        SDL_SetRenderDrawColor(r,0,0,0,255); SDL_RenderClear(r);
        SDL_FRect d={0,0,tw,th};
        SDL_RenderTexture(r,t,NULL,&d);
        SDL_Surface *s=SDL_RenderReadPixels(r,NULL);
        SDL_Surface *c=SDL_ConvertSurface(s,SDL_PIXELFORMAT_RGBA32);
        long nz=0;
        for(int y=0;y<c->h;y++) for(int x=0;x<c->w;x++){ unsigned char *p=(unsigned char*)c->pixels+y*c->pitch+x*4; if(p[0]||p[1]||p[2]) nz++; }
        if (nz < 1000) { printf("ifade %2d: BOS/az (%ld px) katmanlar %ld %ld %ld\n", i, nz, sprite_exprs[i*4], sprite_exprs[i*4+1], sprite_exprs[i*4+2]); fails++; }
        SDL_DestroySurface(s); SDL_DestroySurface(c);
    }
    printf(fails ? "kontrol bitti (%d ifade, %d hatali)\n" : "kontrol bitti (%d ifade)\n", expr_count, fails ? fails : expr_count);
    return fails;
}
