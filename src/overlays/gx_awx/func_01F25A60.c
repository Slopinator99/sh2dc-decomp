/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"
#include "Event/title_types.h"

#pragma opt_common_subs on
void SCNowPlayableEventSwitch();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureCursor(s32);
void func_01F26330(void);
s32 func_01F265F0(void);
s32 shPadGetTrigger(s32, u64);
f32 shGetDT(void);
void ItemUse(s32);
void ItemGet(s32);
void SeCall(s32, f32, s32);
void CharaWorkCreate(s32, s32, s32 *, s32 *, s32);
void shCharacter_Manage_Delete(s32, s16, s32);
extern s32 D_3D2660, D_3D2668;
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern u32 D_11377B0[];
extern u32 D_11377BC;
extern u32 D_11377C0;
extern s32 D_11376E8, D_11376F0;
extern u8 D_1236255;
extern u8 D_01F28210, D_01F28218, D_01F28220;
extern FloatInt D_1F28228[];
extern s32 D_01F27D70, D_01F27D80;
extern s16 D_01F27D98[];
extern TitleColorPair D_01F27DA0[];
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F25A60(void) {
    s32 i;
    s32 j;

    switch (D_1137720) {
    case 3:
    case 0xA:
    case 8:
    case 4:
    case 7:
    case 0x10:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26330();
        if (D_1137720 == 8) {
            EvSubPictureCursor(0);
        }
        evDrawCursorFade();
        break;
    }
    switch (D_1137720) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        for (i = 0; i < 3; i++) {
            D_1F28228[i].f = 1.0f;
        }
        if (((D_11377BC >> 24) & 1) || ((D_11377BC >> 25) & 1) || ((D_11377BC >> 26) & 1)) {
            D_01F28210 = 1;
        } else {
            D_01F28210 = 0;
        }
        D_11376E8 = 0;
        D_11376F0 = 0;
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2660, &D_3D2668) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
    case 3:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        if (D_01F28210) {
            if (evMessageStep(6) == 0) {
                break;
            }
        } else {
            if (evMessageStep(7) == 0) {
                break;
            }
        }
        ST(8);
        break;
    case 8:
        if (func_01F265F0()) {
            ST(7);
            break;
        }
        if (shPadGetTrigger(0, 0x20000000000000ULL) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 7:
        if (D_01F28210) {
            f32 f = shGetDT();
            { f32 d = D_1F28228[D_01F28220].f; f = d + f; }
            D_1F28228[D_01F28220].f = f;
            if (f <= 1.0f) {
                break;
            }
            D_1F28228[D_01F28220].i = 0x3F800000;
            ItemUse(D_01F28220 + V2001(0x32, 0x2F));
            ST(0x10);
        } else {
            s32 n;
            f32 f = shGetDT();
            f = D_1F28228[D_01F28220].f - f;
            D_1F28228[D_01F28220].f = f;
            if (!(f < 0.0f)) {
                break;
            }
            D_1F28228[D_01F28220].i = 0;
            n = D_01F28218 + (D_01F28220 * 5 + 0x7E);
            D_11377B0[n >> 5] &= ~(1 << (n & 0x1F));
            ItemGet(D_01F28220 + V2001(0x32, 0x2F));
            ST(8);
        }
        break;
    case 0x10:
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        for (i = 0; i < 15; i++) {
            if (BIT(D_11377B0, i + 0x7E)) {
                break;
            }
        }
        if (i < 15) {
            D_11377C0 |= 0x2000;
        } else {
            D_11377C0 &= ~0x2000;
        }
        ST(0xD);
        if ((D_1236255 == 0 && (D_11377C0 & 1) && ((D_11377C0 >> 3) & 1) && ((D_11377C0 >> 12) & 1)) ||
            (D_1236255 == 1 && ((D_11377C0 >> 2) & 1) && ((D_11377C0 >> 4) & 1) && ((D_11377C0 >> 10) & 1)) ||
            (D_1236255 == 2 && ((D_11377C0 >> 1) & 1) && ((D_11377C0 >> 4) & 1) && ((D_11377C0 >> 12) & 1)) ||
            (D_1236255 == 3 && (D_11377C0 & 1) && ((D_11377C0 >> 3) & 1) && ((D_11377C0 >> 11) & 1))) {
            D_11377C0 |= 0x4000;
            SeCall(0x3E8A, 1.0f, 0);
            CharaWorkCreate(0x731, 0, &D_01F27D70, &D_01F27D80, 0);
            ST(0xD);
        } else {
            ST(0xD);
        }
        for (i = 0; i < 3; i++) {
            shCharacter_Manage_Delete(0, D_01F27D98[i], 0);
        }
        if ((D_11377C0 >> 14) & 1) {
            break;
        }
        for (i = 0; i < 3; i++) {
            for (j = 0; j < 5; j++) {
                if (BIT(D_11377B0, j + (i * 5 + 0x7E))) {
                    CharaWorkCreate(D_01F27D98[i], 0, D_01F27DA0[j].a, D_01F27DA0[j].b, 0);
                }
            }
        }
        break;
    case 0xD:
        ScreenEffectFadeStart(4, 0.0f);
        SCNowPlayableEventSwitch(PL, 0);
        D_11377BC &= ~0x01000000;
        D_11377BC &= ~0x02000000;
        D_11377BC &= ~0x04000000;
        return 1;
    }
    return 0;
}
