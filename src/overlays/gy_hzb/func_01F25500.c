/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile u32 D_11377CC;
extern volatile u32 D_11378A0;
extern volatile s32 D_1137710;
extern FloatInt D_01F27C08, D_01F27C10;
extern s32 D_11D1E80, D_01F27B10, D_3D2770, D_3D2778;
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
void func_01F25C40(void);
void SCNowPlayableEventSwitch();
void fontMessageNum();
int SeCallPos(int sd_no, float volume, s32 *pos, int status);
s32 fontGetStatus();
void fontClear();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
s32 EvSubItemUse0();
f32 shGetDT(void);
void SeCall(s32, f32, s32);
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();

s32 func_01F25500(void) {
    s32 st;
    u32 f;

    switch (D_1137720) {
    case 3:
    case 0x10:
    case 4:
    case 0xE:
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F25C40();
        evDrawCursorFade();
        break;
    case 0x1F:
    case 0x21:
    case 0x22:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_01F25C40();
        evDrawCursorFade();
        break;
    }
    st = D_1137720;
    switch (st) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        f = D_11377CC;
        if ((f >> 3) & 1) {
            D_01F27C08.f = 1.0f;
        } else {
            D_01F27C08.i = 0;
        }
        if ((f >> 4) & 1) {
            D_01F27C10.f = 1.0f;
        } else {
            D_01F27C10.i = 0;
        }
        if (((f >> 5) & 1) || ((f >> 6) & 1)) {
            ST(2);
            break;
        }
        fontMessageNum(&D_11D1E80, 4);
        V2001(D_11378A0 |= 0x10000000, D_11378A0 |= 0x80);
        SeCallPos(0x4A53, 1.0f, &D_01F27B10, 0);
        ST(0x1E);
        break;
    case 0x1E:
        if (fontGetStatus() == -2 || D_1137710 != 0) {
            fontClear();
            if (D_1137710 != 0) {
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2770, &D_3D2778) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        f = D_11377CC;
        if ((f >> 5) & 1) {
            ST(0x21);
        } else if ((f >> 6) & 1) {
            ST(0x22);
        } else {
            ST(0x10);
        }
        break;
    case 0x21:
        if (EvSubItemUse0(V2001(0x38, 0x35), 2, 0, 0, 0, 0) == 0) {
            break;
        }
        D_11377CC |= 8;
        ST(0xE);
        break;
    case 0xE: {
        f32 v = D_01F27C08.f + shGetDT();
        f32 one;
        D_01F27C08.f = v;
        one = 1.0f;
        if (v < one) {
            break;
        }
        D_01F27C08.i = 0x3F800000;
        f = D_11377CC;
        if ((f >> 6) & 1) {
            ST(0x22);
            break;
        }
        if ((f >> 4) & 1) {
            SeCall(0x4A51, one, -0x10);
        }
        ST(0x10);
        break;
    }
    case 0x22:
        if (EvSubItemUse0(V2001(0x39, 0x36), 3, 0, 0, 0, 0) == 0) {
            break;
        }
        D_11377CC |= 0x10;
        ST(8);
        break;
    case 8: {
        f32 v = D_01F27C10.f + shGetDT();
        f32 one;
        D_01F27C10.f = v;
        one = 1.0f;
        if (v < one) {
            break;
        }
        D_01F27C10.i = 0x3F800000;
        if ((D_11377CC >> 3) & 1) {
            SeCall(0x4A51, one, 0);
        }
        ST(0x10);
        break;
    }
    case 0x10:
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            f = D_11377CC;
            if (((f >> 5) & 1) || ((f >> 6) & 1)) {
                ScreenEffectFadeStart(1, 0.0f);
                ST(4);
            } else {
                ST(0x1F);
            }
        }
        break;
    case 0x1F:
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
        SCNowPlayableEventSwitch(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        D_11377CC &= ~0x20;
        D_11377CC &= ~0x40;
        return 1;
    }
    return 0;
}
