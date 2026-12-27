/* Secim menusu: tum seceneklerin ayni anda gorunmesi ve secim akisi. */
#include <SDL3/SDL.h>
#include <stdio.h>

extern int text_init(void);
extern int dialogue_init(SDL_Renderer *);
extern int game_init(SDL_Renderer *);
extern void game_next_line(void);
extern int game_handle_event(SDL_Event *);
extern void *game_script_pos;
extern int game_menu_n;

static long opt_target[5];
static long script[6 * 5];

int main(void)
{
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *w = NULL;
    SDL_Renderer *r = NULL;
    SDL_CreateWindowAndRenderer("mc", 1280, 720, SDL_WINDOW_HIDDEN, &w, &r);
    text_init();
    dialogue_init(r);
    game_init(r);

    /* 4 secenekli sentetik menu. */
    long *e = script;
    e[0] = 6; e[1] = 4; e[2] = (long)"Choose"; e[3] = -1; e[4] = -1; e += 5;
    const char *labels[4] = {"One", "Two", "Three", "Four"};
    for (int i = 0; i < 4; i++) {
        e[0] = 7; e[1] = (long)opt_target; e[2] = (long)labels[i]; e[3] = -1; e[4] = -1;
        e += 5;
    }
    e[0] = 1; e[1] = 0; e[2] = 0; e[3] = 0; e[4] = -1;
    opt_target[0] = 1; opt_target[1] = 0; opt_target[2] = 0;
    opt_target[3] = 0; opt_target[4] = -1;

    game_script_pos = script;
    game_next_line();
    if (game_menu_n != 4) {
        printf("MENU TESTI BASARISIZ: gorunen secenek=%d (beklenen 4)\n", game_menu_n);
        return 1;
    }

    /* Ilk secenegin merkezine tikla (4 secenekte ust konum 159, yukseklik 39). */
    SDL_Event ev;
    SDL_zero(ev);
    ev.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
    ev.button.button = SDL_BUTTON_LEFT;
    ev.button.x = 640;
    ev.button.y = 178;
    game_handle_event(&ev);
    if (game_script_pos != opt_target) {
        printf("MENU TESTI BASARISIZ: ilk secenek secilemedi\n");
        return 2;
    }

    printf("SECIM MENUSU TUTARLI (4 secenek)\n");
    return 0;
}
