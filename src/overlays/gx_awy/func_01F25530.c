/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#pragma opt_common_subs on
typedef struct { f32 x, y, z, w; } V4;
extern V4 D_451510[];
s32 *drawEnvGetCurrent();
s32 DramaDemoNumber();
void sceVu0ScaleVector(f32 *, f32 *, f32);

static f32 func_01F25500(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    return fparg1 + (((fparg0 - fparg1) * (fparg4 - fparg3)) / (fparg2 - fparg3));
}

void func_01F25530(f32 *p, f32 *q) {
    s32 i;
    V4 *t;
    f32 r;
    f32 w;
    f32 x;

    switch (*drawEnvGetCurrent()) {
    case 0x90048:
        t = D_451510;
        for (i = 0; i < 4; i++) {
            if (t[i].x == 2.0f) {
                break;
            }
        }
        if (i == 4) {
            return;
        }
        x = p[8];
        if (!(x < 18000.0f)) {
            if (p[10] <= -98500.0f) {
                r = func_01F25500(2.0f, 0.1f, 18000.0f, 22000.0f, x);
            } else {
                r = func_01F25500(2.0f, 0.1f, 18000.0f, 20600.0f, x);
            }
            t[i].z = r;
            t[i].y = r;
            t[i].x = r;
        }
        break;
    }
    if (DramaDemoNumber() == 6) {
        x = p[10];
        if (!(x < 49000.0f)) {
            V2001({ f32 one = 1.0f; r = func_01F25500(0.2f, one, 53000.0f, 49000.0f, x); }, r = func_01F25500(0.2f, 1.0f, 53000.0f, 49000.0f, x);)
            w = q[3];
            sceVu0ScaleVector(q, q, r);
            q[3] = w;
        }
    }
}
