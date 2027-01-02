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
extern volatile u32 D_11377EC;
extern volatile u32 D_11378C8;
extern volatile u32 D_11378C4;
extern volatile s32 D_1137710;
extern volatile s32 D_1137708;
extern FI D_01F281A0;
extern volatile u8 D_01F28198;
extern s32 D_01F27EC0, D_01F27ED0, D_11D1E80, D_3D2D60, D_3D2D20;
extern s32 D_01F27CD0, D_01F27CE0, D_01F27CF0, D_01F27D00, D_01F27D10, D_01F27D20, D_01F27D30, D_01F27D40;
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
void func_01F26430();
void playerSetEventFlag4000();
void playerRequestEventAnime();
int SeCallPos(int sd_no, float volume, s32 *pos, int status);
void fontMessageNum();
s32 fontGetStatus();
void fontClear();
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();
s32 EvSubItemUse0();
void SeCall(s32, f32, s32);
f32 shGetDT(void);
s32 CharaWorkCreate();

s32 func_01F25B50(void) {
    u32 f;

    switch (D_1137720) {
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26430();
        evDrawCursorFade();
        break;
    case 9:
    case 10:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_01F26430();
        evDrawCursorFade();
        break;
    }
    switch (D_1137720) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        f = D_11377EC;
        if ((f >> 5) & 1) {
            if (((f >> 11) & 1) || ((f >> 12) & 1)) {
                D_01F281A0.f = 1.0f;
            } else {
                D_01F281A0.i = 0;
            }
            D_01F28198 = 0;
            ST(0x11);
        } else if ((f >> 6) & 1) {
            if (((f >> 13) & 1) || ((f >> 14) & 1)) {
                D_01F281A0.f = 1.0f;
            } else {
                D_01F281A0.i = 0;
            }
            D_01F28198 = 0;
            ST(0x11);
        } else {
            if (((f >> 7) & 1) || ((f >> 9) & 1)) {
                D_01F28198 = 1;
            } else {
                D_01F28198 = 2;
            }
            D_01F281A0.i = 0;
            ST(2);
        }
        break;
    case 0x11:
        if ((D_11377EC >> 5) & 1) {
            V2001(D_11378C8 |= 8, D_11378C4 |= 16384);
            SeCallPos(0x4A3C, 1.0f, &D_01F27EC0, 0);
        } else {
            V2001(D_11378C8 |= 0x20, D_11378C4 |= 0x10000);
            SeCallPos(0x4A3C, 1.0f, &D_01F27ED0, 0);
        }
        fontMessageNum(&D_11D1E80, 4);
        ST(0x10);
    case 0x10:
        if (fontGetStatus() == -2 || D_1137710 != 0) {
            fontClear();
            if (D_1137710 != 0) {
                D_1137708 = 0;
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D60, &D_3D2D20) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        f = D_11377EC;
        if (((f >> 5) & 1) || ((f >> 6) & 1)) {
            ST(8);
        } else {
            ST(9);
        }
        break;
    case 8:
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        f = D_11377EC;
        if ((((f >> 5) & 1) && ((f >> 11) & 1)) || (((f >> 5) & 1) && ((f >> 12) & 1)) ||
            (((f >> 6) & 1) && ((f >> 13) & 1)) || (((f >> 6) & 1) && ((f >> 14) & 1))) {
            ScreenEffectFadeStart(2, 0.0f);
            ST(4);
        } else {
            ST(0xA);
        }
        break;
    case 0xA:
        if (evMessageStep(1) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 9:
        f = D_11377EC;
        if (((f >> 7) & 1) || ((f >> 9) & 1)) {
            if (EvSubItemUse0(V2001(0x48, 0x45), 6, 0, 0, 0, 0) == 0) {
                break;
            }
            ST(6);
            SeCall(0x44C7, 1.0f, 0);
        } else {
            if (EvSubItemUse0(V2001(0x49, 0x46), 7, 0, 0, 0, 0) == 0) {
                break;
            }
            ST(6);
            SeCall(0x44C7, 1.0f, 0);
        }
        break;
    case 6: {
        f32 v = D_01F281A0.f + shGetDT();
        f32 one;
        u32 g;
        D_01F281A0.f = v;
        one = 1.0f;
        if (v < one) {
            break;
        }
        D_01F281A0.i = 0x3F800000;
        g = D_11377EC;
        if ((g >> 7) & 1) {
            D_11377EC = g & ~0x80;
            D_11377EC |= 0x800;
            CharaWorkCreate(0x740, 0, &D_01F27CD0, &D_01F27CE0, 0);
        }
        g = D_11377EC;
        if ((g >> 8) & 1) {
            D_11377EC = g & ~0x100;
            D_11377EC |= 0x1000;
            CharaWorkCreate(0x741, 0, &D_01F27CF0, &D_01F27D00, 0);
        }
        g = D_11377EC;
        if ((g >> 9) & 1) {
            D_11377EC = g & ~0x200;
            D_11377EC |= 0x2000;
            CharaWorkCreate(0x740, 0, &D_01F27D10, &D_01F27D20, 0);
        }
        g = D_11377EC;
        if ((g >> 10) & 1) {
            D_11377EC = g & ~0x400;
            D_11377EC |= 0x4000;
            CharaWorkCreate(0x741, 0, &D_01F27D30, &D_01F27D40, 0);
        }
        ST(7);
        break;
    }
    case 7:
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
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
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        D_11377EC &= ~0x20;
        D_11377EC &= ~0x40;
        return 1;
    }
    return 0;
}
