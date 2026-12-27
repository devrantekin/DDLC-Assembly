/*
 * Windows (Win64) koprusu.
 *
 * Assembly tarafi Linux System V ABI'sine gore yazildi. Bu dosya, harici
 * SDL/TTF/IMG/libc cagrilarini SysV ABI'li ince sarmalayicilar olarak sunar;
 * sarmalayicinin icinde gercek Win64 ABI'li fonksiyon cagrilir. Boylece asm
 * kaynaklari degismeden kalir (yalnizca sembol isimleri compat.inc ile
 * yonlendirilir).
 *
 * bool donen sarmalayicilar int 0/1 dondurur; cagiran assembly EAX'i test eder.
 */
#define SDL_MAIN_HANDLED
#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <SDL3_image/SDL_image.h>
#include <direct.h>
#include <fcntl.h>
#include <io.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

#define SYSV __attribute__((sysv_abi))

/* ================= libc ================= */

SYSV int access_sysv(const char *path, int mode) { return _access(path, mode); }
SYSV int chdir_sysv(const char *path) { return _chdir(path); }
SYSV int close_sysv(int fd) { return _close(fd); }
SYSV float cosf_sysv(float x) { return cosf(x); }
SYSV int fclose_sysv(FILE *f) { return fclose(f); }
SYSV FILE *fopen_sysv(const char *path, const char *mode) { return fopen(path, mode); }
SYSV size_t fread_sysv(void *ptr, size_t size, size_t nmemb, FILE *stream) {
    return fread(ptr, size, nmemb, stream);
}
SYSV size_t fwrite_sysv(const void *ptr, size_t size, size_t nmemb, FILE *stream) {
    return fwrite(ptr, size, nmemb, stream);
}

/* POSIX open bayraklarini msvcrt bayraklarina cevir. */
SYSV int open_sysv(const char *path, int flags, int mode) {
    int f;
    switch (flags & 3) {
    case 1: f = _O_WRONLY; break;
    case 2: f = _O_RDWR; break;
    default: f = _O_RDONLY; break;
    }
    if (flags & 0100) f |= _O_CREAT;   /* O_CREAT */
    if (flags & 01000) f |= _O_TRUNC;  /* O_TRUNC */
    if (flags & 02000) f |= _O_APPEND; /* O_APPEND */
    f |= _O_BINARY;
    return _open(path, f, mode);
}
SYSV int read_sysv(int fd, void *buf, unsigned int count) { return _read(fd, buf, count); }
SYSV size_t strlen_sysv(const char *s) { return strlen(s); }
SYSV int write_sysv(int fd, const void *buf, unsigned int count) {
    return _write(fd, buf, count);
}

/* ================= SDL ================= */

SYSV SDL_Surface *IMG_Load_sysv(const char *file) { return IMG_Load(file); }
SYSV SDL_Texture *IMG_LoadTexture_sysv(SDL_Renderer *r, const char *file) {
    return IMG_LoadTexture(r, file);
}

SYSV int SDL_BlitSurface_sysv(SDL_Surface *src, const SDL_Rect *srcrect,
                          SDL_Surface *dst, const SDL_Rect *dstrect) {
    return SDL_BlitSurface(src, srcrect, dst, dstrect) ? 1 : 0;
}
SYSV int SDL_ClearAudioStream_sysv(SDL_AudioStream *stream) {
    return SDL_ClearAudioStream(stream) ? 1 : 0;
}
SYSV SDL_Renderer *SDL_CreateRenderer_sysv(SDL_Window *window, const char *name) {
    return SDL_CreateRenderer(window, name);
}
SYSV SDL_Surface *SDL_CreateSurface_sysv(int w, int h, SDL_PixelFormat fmt) {
    return SDL_CreateSurface(w, h, fmt);
}
SYSV SDL_Texture *SDL_CreateTextureFromSurface_sysv(SDL_Renderer *r, SDL_Surface *s) {
    return SDL_CreateTextureFromSurface(r, s);
}
SYSV SDL_Window *SDL_CreateWindow_sysv(const char *title, int w, int h, SDL_WindowFlags flags) {
    return SDL_CreateWindow(title, w, h, flags);
}
SYSV void SDL_Delay_sysv(Uint32 ms) { SDL_Delay(ms); }
SYSV void SDL_DestroyAudioStream_sysv(SDL_AudioStream *stream) { SDL_DestroyAudioStream(stream); }
SYSV void SDL_DestroyRenderer_sysv(SDL_Renderer *r) { SDL_DestroyRenderer(r); }
SYSV void SDL_DestroySurface_sysv(SDL_Surface *s) { SDL_DestroySurface(s); }
SYSV void SDL_DestroyTexture_sysv(SDL_Texture *t) { SDL_DestroyTexture(t); }
SYSV void SDL_DestroyWindow_sysv(SDL_Window *w) { SDL_DestroyWindow(w); }
SYSV int SDL_FillSurfaceRect_sysv(SDL_Surface *dst, const SDL_Rect *rect, Uint32 color) {
    return SDL_FillSurfaceRect(dst, rect, color) ? 1 : 0;
}
SYSV void SDL_free_sysv(void *mem) { SDL_free(mem); }
SYSV const char *SDL_GetBasePath_sysv(void) { return SDL_GetBasePath(); }
SYSV const char *SDL_GetError_sysv(void) { return SDL_GetError(); }
SYSV SDL_MouseButtonFlags SDL_GetMouseState_sysv(float *x, float *y) {
    return SDL_GetMouseState(x, y);
}
SYSV SDL_Window *SDL_GetRenderWindow_sysv(SDL_Renderer *r) { return SDL_GetRenderWindow(r); }
SYSV int SDL_GetTextureSize_sysv(SDL_Texture *t, float *w, float *h) {
    return SDL_GetTextureSize(t, w, h) ? 1 : 0;
}
SYSV Uint64 SDL_GetTicks_sysv(void) { return SDL_GetTicks(); }
SYSV int SDL_Init_sysv(SDL_InitFlags flags) { return SDL_Init(flags) ? 1 : 0; }
SYSV int SDL_InitSubSystem_sysv(SDL_InitFlags flags) { return SDL_InitSubSystem(flags) ? 1 : 0; }
SYSV int SDL_LoadWAV_sysv(const char *path, SDL_AudioSpec *spec, Uint8 **buf, Uint32 *len) {
    return SDL_LoadWAV(path, spec, buf, len) ? 1 : 0;
}
SYSV void SDL_Log_sysv(const char *fmt, const char *a, const char *b) { SDL_Log(fmt, a, b); }
SYSV int SDL_PauseAudioStreamDevice_sysv(SDL_AudioStream *s) {
    return SDL_PauseAudioStreamDevice(s) ? 1 : 0;
}
SYSV int SDL_PollEvent_sysv(SDL_Event *e) { return SDL_PollEvent(e) ? 1 : 0; }
SYSV int SDL_PutAudioStreamData_sysv(SDL_AudioStream *s, const void *buf, int len) {
    return SDL_PutAudioStreamData(s, buf, len) ? 1 : 0;
}
SYSV void SDL_Quit_sysv(void) { SDL_Quit(); }
SYSV int SDL_RenderClear_sysv(SDL_Renderer *r) { return SDL_RenderClear(r) ? 1 : 0; }
SYSV int SDL_RenderFillRect_sysv(SDL_Renderer *r, const SDL_FRect *rect) {
    return SDL_RenderFillRect(r, rect) ? 1 : 0;
}
SYSV int SDL_RenderPresent_sysv(SDL_Renderer *r) { return SDL_RenderPresent(r) ? 1 : 0; }
SYSV int SDL_RenderTexture_sysv(SDL_Renderer *r, SDL_Texture *t,
                            const SDL_FRect *srcrect, const SDL_FRect *dstrect) {
    return SDL_RenderTexture(r, t, srcrect, dstrect) ? 1 : 0;
}
SYSV int SDL_RenderTexture9Grid_sysv(SDL_Renderer *r, SDL_Texture *t,
                                 const SDL_FRect *srcrect, float lw, float rw,
                                 float th, float bh, float scale,
                                 const SDL_FRect *dstrect) {
    return SDL_RenderTexture9Grid(r, t, srcrect, lw, rw, th, bh, scale, dstrect) ? 1 : 0;
}
SYSV int SDL_ResumeAudioStreamDevice_sysv(SDL_AudioStream *s) {
    return SDL_ResumeAudioStreamDevice(s) ? 1 : 0;
}
SYSV int SDL_SetRenderDrawBlendMode_sysv(SDL_Renderer *r, SDL_BlendMode m) {
    return SDL_SetRenderDrawBlendMode(r, m) ? 1 : 0;
}
SYSV int SDL_SetRenderDrawColor_sysv(SDL_Renderer *r, Uint8 red, Uint8 g, Uint8 b, Uint8 a) {
    return SDL_SetRenderDrawColor(r, red, g, b, a) ? 1 : 0;
}
SYSV int SDL_SetSurfaceColorMod_sysv(SDL_Surface *s, Uint8 red, Uint8 g, Uint8 b) {
    return SDL_SetSurfaceColorMod(s, red, g, b) ? 1 : 0;
}
SYSV Uint64 SDL_GetWindowFlags_sysv(SDL_Window *w) {
    return SDL_GetWindowFlags(w);
}
SYSV int SDL_SetWindowFullscreen_sysv(SDL_Window *w, int fullscreen) {
    return SDL_SetWindowFullscreen(w, fullscreen ? true : false) ? 1 : 0;
}
SYSV SDL_Surface *SDL_RenderReadPixels_sysv(SDL_Renderer *r, const SDL_Rect *rect) {
    return SDL_RenderReadPixels(r, rect);
}
SYSV SDL_Surface *SDL_ScaleSurface_sysv(SDL_Surface *s, int w, int h, SDL_ScaleMode m) {
    return SDL_ScaleSurface(s, w, h, m);
}
SYSV int SDL_SaveBMP_sysv(SDL_Surface *s, const char *file) {
    return SDL_SaveBMP(s, file) ? 1 : 0;
}
SYSV int SDL_SetWindowIcon_sysv(SDL_Window *w, SDL_Surface *icon) {
    return SDL_SetWindowIcon(w, icon) ? 1 : 0;
}
SYSV int SDL_SetTextureAlphaMod_sysv(SDL_Texture *t, Uint8 a) {
    return SDL_SetTextureAlphaMod(t, a) ? 1 : 0;
}
SYSV int SDL_SetTextureScaleMode_sysv(SDL_Texture *t, SDL_ScaleMode m) {
    return SDL_SetTextureScaleMode(t, m) ? 1 : 0;
}
SYSV int SDL_StartTextInput_sysv(SDL_Window *w) { return SDL_StartTextInput(w) ? 1 : 0; }
SYSV int SDL_StopTextInput_sysv(SDL_Window *w) { return SDL_StopTextInput(w) ? 1 : 0; }

/* ================= SDL_ttf ================= */

SYSV void TTF_CloseFont_sysv(TTF_Font *f) { TTF_CloseFont(f); }
SYSV int TTF_GetStringSize_sysv(TTF_Font *f, const char *text, size_t len, int *w, int *h) {
    return TTF_GetStringSize(f, text, len, w, h) ? 1 : 0;
}
SYSV int TTF_Init_sysv(void) { return TTF_Init() ? 1 : 0; }
SYSV int TTF_MeasureString_sysv(TTF_Font *f, const char *text, size_t len,
                            int maxw, int *mw, size_t *ml) {
    return TTF_MeasureString(f, text, len, maxw, mw, ml) ? 1 : 0;
}
SYSV TTF_Font *TTF_OpenFont_sysv(const char *file, float ptsize) {
    return TTF_OpenFont(file, ptsize);
}
SYSV void TTF_Quit_sysv(void) { TTF_Quit(); }
SYSV SDL_Surface *TTF_RenderText_Blended_sysv(TTF_Font *f, const char *text,
                                          size_t len, SDL_Color fg) {
    return TTF_RenderText_Blended(f, text, len, fg);
}
SYSV SDL_Surface *TTF_RenderText_Blended_Wrapped_sysv(TTF_Font *f, const char *text,
                                                  size_t len, SDL_Color fg,
                                                  int wrap) {
    return TTF_RenderText_Blended_Wrapped(f, text, len, fg, wrap);
}
SYSV int TTF_SetFontOutline_sysv(TTF_Font *f, int outline) {
    return TTF_SetFontOutline(f, outline) ? 1 : 0;
}
SYSV void TTF_SetFontStyle_sysv(TTF_Font *f, TTF_FontStyleFlags style) {
    TTF_SetFontStyle(f, style);
}

/* ================= ses geri cagrisi ================= */
/* SDL callback'i Win64 ABI ile cagirir; asm'deki callback SysV bekler. */

extern void music_callback(void *userdata, SDL_AudioStream *stream,
                           int additional, int total) __attribute__((sysv_abi));

static void SDLCALL audio_bridge(void *userdata, SDL_AudioStream *stream,
                                int additional, int total) {
    music_callback(userdata, stream, additional, total);
}

SYSV SDL_AudioStream *SDL_OpenAudioDeviceStream_sysv(SDL_AudioDeviceID devid,
                                                 const SDL_AudioSpec *spec,
                                                 SDL_AudioStreamCallback cb,
                                                 void *userdata) {
    return SDL_OpenAudioDeviceStream(devid, spec, cb ? audio_bridge : NULL, userdata);
}
