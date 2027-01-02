/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef union { f32 f; s32 i; } FI;
extern volatile u32 D_11378C0;
extern volatile u32 D_11378BC;
extern volatile u32 D_11377E0;
extern f32 D_1137700;
extern FI D_01F29DA0;
extern s32 D_3D2D80, D_3D2D28;
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
void func_01F27C60(void);
s32 ScreenEffectFadeCheck();
s32 EvSubItemUse0();
f32 shGetDT(void);
f32 shSinF(f32);
s32 shPadGetTrigger(s32, u64);

s32 func_01F276E0(void) {
    s32 st;
    u32 f;

    st = D_1137720;
    switch (st) {
    case 0: {
        s32 b28;
        V2001(D_11378C0 |= 0x800, D_11378BC|= 0x400000);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        f = D_11377E0;
        b28 = (f >> 28) & 1;
        if (b28) {
            D_01F29DA0.i = 0;
        } else {
            D_01F29DA0.f = 1.0f;
        }
        if (((f >> 27) & 1) || b28) {
            ST(2);
        } else {
            ST(0xA);
        }
        break;
    }
    case 0xA:
        if (evMessageStep(4) == 0) {
            break;
        }
        ST(2);
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D80, &D_3D2D28) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27C60();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        f = D_11377E0;
        if ((f >> 28) & 1) {
            ST(0x10);
        } else if ((f >> 27) & 1) {
            ST(9);
        } else {
            ST(0x10);
        }
        break;
    case 9:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27C60();
        evDrawCursorFade();
        if (EvSubItemUse0(V2001(0x42, 0x3F), 0x11, 0x44C2, 0, 0, 0) == 0) {
            break;
        }
        ST(0xE);
        break;
    case 0xE: {
        f32 k;
        f32 v;
        f32 z;
        D_1137700 = D_1137700 + shGetDT();
        k = shSinF(1.52f + 4.85f * D_1137700);
        v = D_01F29DA0.f - shGetDT() * ((2.0f + (k + shSinF(2.62f * D_1137700))) / 4.0f);
        D_01F29DA0.f = v;
        z = 0.0f;
        if (v < z) {
            D_01F29DA0.i = 0;
            ST(0x10);
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27C60();
        evDrawCursorFade();
        break;
    }
    case 0x10:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27C60();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        f = D_11377E0;
        if (((f >> 28) & 1) || ((f >> 27) & 1)) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        } else {
            ST(0x1A);
        }
        break;
    case 0x1A:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27C60();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(5) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        ScreenEffectFadeStart(4, 0.0f);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
