/* Kaydet / yukle ve kaydetme ekrani testi (SDL penceresi gerektirmez). */
#include <SDL3/SDL.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

extern int text_init(void);
extern int dialogue_init(SDL_Renderer *);
extern int game_init(SDL_Renderer *);
extern void game_render(SDL_Renderer *);
extern void game_next_line(void);
extern int game_save_slot(int);
extern int game_load_slot(int);
extern int game_save_info(int, char *);
extern void saveui_open(int);
extern int saveui_is_open(void);
extern int saveui_handle_event(SDL_Event *);
extern void saveui_close(void);
extern int saveui_has_pending(void);
extern int saveui_take_pending(void);
extern void game_destroy(void);
extern int game_handle_event(SDL_Event *);
extern int game_chapter;
extern int game_vars[12];
extern void *game_script_pos;

static int fail(const char *msg)
{
    printf("KAYDETME TESTI BASARISIZ: %s\n", msg);
    unlink("save1.dat"); unlink("save1.bmp");
    return 1;
}

static void click(float x, float y)
{
    SDL_Event e;
    SDL_zero(e);
    e.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
    e.button.button = SDL_BUTTON_LEFT;
    e.button.x = x;
    e.button.y = y;
    saveui_handle_event(&e);
}

int main(void)
{
    unlink("save1.dat"); unlink("save1.bmp");
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *w = NULL;
    SDL_Renderer *r = NULL;
    SDL_CreateWindowAndRenderer("sc", 1280, 720, SDL_WINDOW_HIDDEN, &w, &r);
    text_init();
    dialogue_init(r);
    game_init(r);

    for (int i = 0; i < 20; i++)
        game_next_line();
    game_chapter = 3;
    game_vars[0] = 77;
    void *pos = game_script_pos;

    if (!game_save_slot(0))
        return fail("yuva yazilamadi");
    char buf[200];
    if (!game_save_info(0, buf) || strstr(buf, "Chapter 4") == NULL)
        return fail("ozet bilgisi yanlis");

    game_chapter = 9;
    game_vars[0] = 0;
    if (!game_load_slot(0) || game_chapter != 3 || game_vars[0] != 77 ||
        game_script_pos != pos)
        return fail("durum geri yuklenemedi");

    /* Kaydetme ekrani: ac, ciz, 1. yuvaya tikla, ESC ile kapat. */
    saveui_open(0);
    game_render(r);
    click(504, 293);
    game_render(r);
    SDL_Event k;
    SDL_zero(k);
    k.type = SDL_EVENT_KEY_DOWN;
    k.key.key = SDLK_ESCAPE;
    saveui_handle_event(&k);
    if (saveui_is_open())
        return fail("kaydetme ekrani kapanmadi");

    /* Yukleme ekrani: 1. yuvaya tiklayinca durum geri gelmeli. */
    game_chapter = 1;
    saveui_open(1);
    click(504, 293);
    if (saveui_is_open() || game_chapter != 3 || game_vars[0] != 77 ||
        game_script_pos != pos)
        return fail("arayuzden yuklenemedi");

    /* Ana menuden yukleme: mod 2 secimi bekleyen yuva birakmali. */
    game_destroy();
    if (!game_init(r))
        return fail("oyun yeniden baslatilamadi");
    game_chapter = 0;
    game_vars[0] = 0;
    saveui_open(2);
    click(504, 293);
    if (saveui_is_open() || saveui_has_pending() != 1)
        return fail("menuden yukleme secimi kaydedilmedi");
    int pending = saveui_take_pending();
    if (pending != 1 || saveui_has_pending() != 0)
        return fail("bekleyen yuva alinamadi");
    if (!game_load_slot(pending - 1) || game_chapter != 3 ||
        game_vars[0] != 77 || game_script_pos != pos)
        return fail("menuden yuklenen durum yanlis");

    /* F9 / F10 hizli kaydet-yukle. */
    game_chapter = 4;
    game_vars[0] = 123;
    SDL_Event qk;
    SDL_zero(qk);
    qk.type = SDL_EVENT_KEY_DOWN;
    qk.key.key = SDLK_F9;
    game_handle_event(&qk);
    game_chapter = 0;
    game_vars[0] = 0;
    SDL_zero(qk);
    qk.type = SDL_EVENT_KEY_DOWN;
    qk.key.key = SDLK_F10;
    game_handle_event(&qk);
    if (game_chapter != 4 || game_vars[0] != 123)
        return fail("F9/F10 hizli kayit calismadi");

    unlink("save1.dat"); unlink("save1.bmp");
    printf("KAYDETME/YUKLEME TUTARLI\n");
    return 0;
}
