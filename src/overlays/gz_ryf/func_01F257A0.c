/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { u8 pad[0x34]; f32 rot; } Pl;
extern volatile u32 D_11377E0;
extern volatile u32 D_11377B0;
extern FloatInt D_1137700;
extern FloatInt D_01F29D88, D_01F29D90, D_01F29D98;
extern s32 D_3D2D68, D_01F297A0, D_01F297B0;
void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
void EvSubPictureCursor();
s32 ScreenEffectFadeCheck();
s32 func_01F25F10(void);
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();
int SeCallPos(int sd_no, float volume, s32 *pos, int status);
f32 shGetDT(void);
void SeStop(s32);

/* The clamps compare against a limit variable (the fade-in idiom); the 0.0f arguments go through asm mtc1. */
s32 func_01F257A0(void) {
    s32 st;

    st = D_1137720;
    switch (st) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D68, 0) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(4, z); }
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureCursor(0);
        evDrawCursorFade();
        if (func_01F25F10() != 0) {
            { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(1, z); }
            ST(5);
            break;
        }
        if (shPadGetTrigger(0, 0x20000000000000ULL) == 0) {
            break;
        }
        if ((D_11377E0 >> 17) & 1) {
            ST(0x1E);
        } else {
            { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(1, z); }
            ST(4);
        }
        break;
    case 0x1E:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(6) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(1, z); }
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(4, z); }
        ST(0xD);
        break;
    case 5:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 1.0f);
        ((Pl *)PL)->rot = 1.0471976f;
        ST(0x10);
        break;
    case 0x10:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        SeCallPos(0x4DB9, 1.0f, &D_01F297A0, 0);
        D_01F29D90.i = 0;
        D_01F29D88.i = 0;
        ST(0x17);
        break;
    case 0x17: {
        f32 v;
        f32 lim;
        v = D_01F29D88.f + 800.0f * shGetDT();
        D_01F29D88.f = v;
        lim = 200.0f;
        if (!(v <= lim)) {
            D_01F29D88.f = 200.0f;
        }
        v = D_01F29D90.f + D_01F29D88.f * shGetDT();
        D_01F29D90.f = v;
        lim = 300.0f;
        if (!(v <= lim)) {
            D_01F29D90.f = 300.0f;
        }
        v = D_01F29D98.f - 300.0f * shGetDT();
        D_01F29D98.f = v;
        lim = 0.0f;
        if (v < lim) {
            D_1137700.i = 0;
            D_01F29D90.i = 0;
            D_01F29D88.i = 0;
            D_01F29D98.i = 0;
            SeCallPos(0x4A43, 1.0f, &D_01F297B0, 0);
            ST(0x18);
        }
        break;
    }
    case 0x18:
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 8.0f)) {
            SeStop(0x4A43);
            SeCallPos(0x4A44, 1.0f, &D_01F297B0, 0);
            D_1137700.i = 0;
            ST(0x19);
        }
        break;
    case 0x19:
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 1.0f)) {
            SeCallPos(0x4A42, 1.0f, &D_01F297A0, 0);
            D_1137700.i = 0;
            ST(0x1B);
        }
        break;
    case 0x1B: {
        f32 v;
        f32 lim;
        v = D_01F29D88.f + 800.0f * shGetDT();
        D_01F29D88.f = v;
        lim = 200.0f;
        if (!(v <= lim)) {
            D_01F29D88.f = 200.0f;
        }
        v = D_01F29D90.f + D_01F29D88.f * shGetDT();
        D_01F29D90.f = v;
        lim = 300.0f;
        if (!(v <= lim)) {
            D_01F29D90.f = 300.0f;
        }
        D_01F29D98.f = D_01F29D98.f + 300.0f * shGetDT();
        if (!(D_01F29D98.f <= 100.0f)) {
            { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(2, z); }
        }
        if (!(D_01F29D98.f <= 300.0f)) {
            ST(6);
        }
        break;
    }
    case 6:
        D_11377B0 |= 0x200000;
        ST(0xD);
    case 0xD:
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
