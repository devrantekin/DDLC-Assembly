/* Ayarlar ekrani ve kalicilik testi (SDL penceresi gerektirmez). */
#include <SDL3/SDL.h>
#include <stdio.h>
#include <unistd.h>

extern int text_init(void);
extern int settings_init(void);
extern void settings_open(void);
extern int settings_is_open(void);
extern int settings_handle_event(SDL_Event *);
extern void settings_render(SDL_Renderer *);
extern int settings_cps, settings_auto_rate, settings_music_volume, settings_fullscreen;
extern void helppanel_open(void);
extern int helppanel_is_open(void);
extern int helppanel_handle_event(SDL_Event *);
extern void helppanel_render(SDL_Renderer *);

static void click(float x, float y)
{
    SDL_Event e;
    SDL_zero(e);
    e.type = SDL_EVENT_MOUSE_BUTTON_DOWN;
    e.button.button = SDL_BUTTON_LEFT;
    e.button.x = x;
    e.button.y = y;
    settings_handle_event(&e);
}

int main(void)
{
    unlink("settings.cfg");
    SDL_Init(SDL_INIT_VIDEO);
    SDL_Window *w = NULL;
    SDL_Renderer *r = NULL;
    SDL_CreateWindowAndRenderer("setc", 1280, 720, SDL_WINDOW_HIDDEN, &w, &r);
    text_init();
    settings_init();
    if (settings_cps != 50 || settings_auto_rate != 60 ||
        settings_music_volume != 100) {
        printf("AYAR TESTI BASARISIZ: varsayilanlar\n");
        return 1;
    }

    settings_render(r);
    settings_open();
    settings_render(r);

    click(980, 210);   /* Text Speed + */
    click(770, 320);   /* Auto Speed - */
    click(770, 390);   /* Music Volume - */
    click(980, 480);   /* Fullscreen toggle */
    if (!settings_is_open() || settings_cps != 55 ||
        settings_auto_rate != 50 || settings_music_volume != 90 ||
        settings_fullscreen != 1) {
        printf("AYAR TESTI BASARISIZ: dugmeler\n");
        unlink("settings.cfg");
        return 2;
    }

    SDL_Event k;
    SDL_zero(k);
    k.type = SDL_EVENT_KEY_DOWN;
    k.key.key = SDLK_ESCAPE;
    settings_handle_event(&k);
    if (settings_is_open()) {
        printf("AYAR TESTI BASARISIZ: kapanmadi\n");
        return 3;
    }

    settings_cps = 0;
    settings_auto_rate = 0;
    settings_music_volume = 0;
    settings_init();
    if (settings_cps != 55 || settings_auto_rate != 50 ||
        settings_music_volume != 90 || settings_fullscreen != 1) {
        printf("AYAR TESTI BASARISIZ: dosyadan yuklenemedi\n");
        unlink("settings.cfg");
        return 4;
    }

    /* Yardim ekrani acilip ESC ile kapanmali. */
    helppanel_render(r);
    helppanel_open();
    helppanel_render(r);
    if (!helppanel_is_open()) {
        printf("AYAR TESTI BASARISIZ: yardim acilmadi\n");
        return 5;
    }
    settings_handle_event(&k);  /* settings kapali oldugu icin etkisiz */
    helppanel_handle_event(&k);
    if (helppanel_is_open()) {
        printf("AYAR TESTI BASARISIZ: yardim kapanmadi\n");
        return 6;
    }

    unlink("settings.cfg");
    printf("AYARLAR TUTARLI\n");
    return 0;
}
