/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile u32 D_11377B0;
extern volatile u32 D_11377C4;
extern f32 D_1137700;
extern f32 D_11376E8, D_11376F0;
extern s32 D_3D2780, D_3D2790;
void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureCursor();
void evDrawCursorFade();
void func_01F25A60(void);
s32 func_01F25D00(void);
s32 shPadGetTrigger(s32, u64);
f32 shGetDT(void);
void SeCall(s32, f32, s32);
s32 ScreenEffectFadeCheck();
void SeStop(s32);

s32 func_01F25500(void) {
    s32 st;
    u32 f1, f2, f3, f4;
    s32 b19, b17;

    st = D_1137720;
    switch (st) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        D_11376E8 = 0.0f;
        D_11376F0 = 0.0f;
        D_1137700 = 0.0f;
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2780, &D_3D2790) == 0) {
            break;
        }
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(4, z); }
        ST(8);
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureCursor(0);
        evDrawCursorFade();
        func_01F25A60();
        f1 = D_11377B0;
        if (((f1 >> 23) & 1) || ((f1 >> 22) & 1) || ((f1 >> 21) & 1)) {
            ST(7);
            break;
        }
        if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 7:
        D_1137700 = D_1137700 + shGetDT();
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25D00();
        evDrawCursorFade();
        {
            f32 v = D_1137700;
            f32 one;
            s32 i = 0x3F800000;
            asm { mtc1 i, one }
            if (v < one) {
                break;
            }
        }
        ST(4);
        { f32 z; asm { mtc1 zero, z } ScreenEffectFadeStart(1, z); }
        f2 = D_11377B0;
        if (((f2 >> 17) & 1) && ((f2 >> 21) & 1)) {
            break;
        }
        if (((f2 >> 18) & 1) && ((f2 >> 22) & 1)) {
            break;
        }
        if (((f2 >> 19) & 1) && ((f2 >> 23) & 1)) {
            break;
        }
        SeCall(0x4A43, 1.0f, 0);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 1.0f);
        f3 = D_11377B0;
        if (((b17 = (f3 >> 17) & 1) && ((f3 >> 21) & 1)) || (((f3 >> 18) & 1) && ((f3 >> 22) & 1)) ||
            ((b19 = (f3 >> 19) & 1) && ((f3 >> 23) & 1))) {
            ST(0xD);
            break;
        }
        if ((b19 && ((f3 >> 21) & 1)) || (b17 && ((f3 >> 23) & 1))) {
            D_1137700 = 4.5f;
        } else {
            D_1137700 = 3.0f;
        }
        PlayerEventAnimeSet(0x65);
        ST(0x10);
        break;
    case 0x10:
        D_1137700 -= shGetDT();
        if (D_1137700 < 0.0f) {
            SeStop(0x4A43);
            SeCall(0x4A44, 1.0f, 0);
            ST(0xD);
        }
        break;
    case 0xD:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        SCNowPlayableEventSwitch(PL, 0);
        f4 = D_11377B0;
        if (((f4 >> 23) & 1) || ((f4 >> 22) & 1) || ((f4 >> 21) & 1)) {
            D_11377B0 &= ~0x80000;
            D_11377B0 &= ~0x40000;
            D_11377B0 &= ~0x20000;
        }
        if ((D_11377B0 >> 21) & 1) {
            D_11377C4 |= 0x10000;
        }
        return 1;
    }
    return 0;
}
