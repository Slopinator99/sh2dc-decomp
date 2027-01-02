/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

extern volatile u32 D_11377FC;
extern volatile u32 D_11377BC;
extern volatile u8 D_1236255;
extern f32 D_1F28228[];
extern s32 D_3D2670, D_3D2660, D_3D2668;
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
void func_01F26330(void);
void SCNowPlayableEventSwitch();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();

s32 func_01F25500(void) {
    s32 st;
    s32 i;
    s32 d;

    switch (D_1137720) {
    case 3:
    case 8:
    case 5:
    case 6:
    case 7:
    case 4:
    case 0x1E:
    case 0x1F:
    case 0x20:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        st = D_1137720;
        if ((u32)(st - 6) <= 1 || st == 4 || st == 0x20) {
            func_01F26330();
        }
        if ((u32)(D_1137720 - 0x1E) < 3) {
            EvSubPictureFilter();
        }
        evDrawCursorFade();
    }
    st = D_1137720;
    switch (st) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        for (i = 0; i < 3; i++) {
            D_1F28228[i] = 1.0f;
        }
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2670, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0x1E);
        }
        break;
    case 0x1E:
        if (evMessageStep(4) == 0) {
            break;
        }
        ST(0x1F);
        break;
    case 0x1F:
        d = D_1236255;
        if (d == 0) {
            D_11377FC |= 2;
            if (evMessageStep(0x3F) == 0) {
                break;
            }
        } else if (d == 1) {
            D_11377BC |= 0x8000000;
            if (evMessageStep(1) == 0) {
                break;
            }
        } else if (d == 2) {
            D_11377BC |= 0x10000000;
            if (evMessageStep(2) == 0) {
                break;
            }
        } else {
            D_11377BC |= 0x20000000;
            if (evMessageStep(3) == 0) {
                break;
            }
        }
        ST(5);
        break;
    case 5:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2660, &D_3D2668) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(6);
        break;
    case 6:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0x20);
        }
        break;
    case 0x20:
        if (evMessageStep(5) == 0) {
            break;
        }
        ST(4);
        ScreenEffectFadeStart(1, 0.0f);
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
        return 1;
    }
    return 0;
}
