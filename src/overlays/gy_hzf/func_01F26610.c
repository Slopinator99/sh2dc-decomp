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

extern FloatInt D_1137700;
extern volatile s32 D_11376E8, D_11376F0;
extern u32 D_11377C8;
extern volatile u32 D_11377C4;
extern s8 D_01F29C40[];
extern FloatInt D_01F29C38, D_01F29C30, D_01F29C28;
extern u16 D_1137C42;
extern s8 D_1137C38[], D_1137C3C[];
extern s32 D_3D2728, D_3D27E0, D_3D2798, D_3D27A0;
void SCNowPlayableEventSwitch();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
void EvSubPictureCursor(s32);
void func_01F27320(void);
void func_01F278F0(void);
void func_01F27E50(s32);
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 EvSubItemUse0(s32, s32, s32, s32, s32, s32);
s32 evMessageStep(s32);
s32 EvSubItemGet(s32, s32);
void SeCall(s32, s32, f32);
void shCharacter_Manage_Delete(s32, s32, s32);
f32 shGetDT(void);
s32 shRandI(void);

#define B(f, n) (((f) >> (n)) & 1)

s32 func_01F26610(void) {
    s32 i;

    switch (D_1137720) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        for (i = 0; i < 4; i++) {
            D_01F29C40[i] = -1;
        }
        if (B(D_11377C8, 5)) {
            D_01F29C38.i = 0;
        } else {
            D_01F29C38.i = 0x3F800000;
        }
        if (B(D_11377C8, 6)) {
            D_01F29C30.i = 0;
        } else {
            D_01F29C30.i = 0x3F800000;
        }
        if (B(D_11377C8, 3)) {
            D_01F29C28.i = 0;
        } else {
            D_01F29C28.i = 0x3F800000;
        }
        D_11376E8 = 0;
        D_11376F0 = 0;
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2728, &D_3D27E0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27320();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        if (B(D_11377C8, 2) || B(D_11377C8, 4)) {
            ST(9);
        } else {
            ST(7);
        }
        break;
    case 9:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_01F27320();
        evDrawCursorFade();
        if (B(D_11377C8, 2)) {
            if (EvSubItemUse0(V2001(0x23, 0x20), 0x12, 0x4A47, 0, 0, 0) == 0) {
                break;
            }
            D_11377C8 |= 2;
            D_11377C8 &= ~4;
            if (B(D_11377C8, 4)) {
                ST(9);
            } else if (B(D_11377C8, 6) && B(D_11377C8, 5) && B(D_11377C8, 3)) {
                ST(0xF);
            } else {
                ST(7);
            }
        } else {
            if (EvSubItemUse0(V2001(0x24, 0x21), 0x13, 0x4A4D, 0xA, 0, 0) == 0) {
                break;
            }
            D_11377C8 |= 8;
            D_11377C8 &= ~0x10;
            SeCall(0x4DBB, 0, 1.0f);
            shCharacter_Manage_Delete(0, 0x527, 0);
            ST(0x11);
        }
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27320();
        if (!(B(D_11377C8, 6) && B(D_11377C8, 5))) {
            EvSubPictureCursor(0);
        }
        func_01F278F0();
        evDrawCursorFade();
        if (!B(D_11377C8, 6)) {
            s32 k = D_1137C42;
            if (((k >> 12) & 0xF) == D_01F29C40[0] + 1 && ((k >> 8) & 0xF) == D_01F29C40[1] + 1 &&
                ((k >> 4) & 0xF) == D_01F29C40[2] + 1 && (k & 0xF) == D_01F29C40[3] + 1) {
                D_11377C8 |= 0x40;
                SeCall(0x4A56, -0x1E, 1.0f);
                ST(0x10);
                break;
            }
        }
        if (!B(D_11377C8, 5) && B(D_11377C8, 11) && D_1137C38[0] == D_1137C3C[0] && D_1137C38[1] == D_1137C3C[1] &&
            D_1137C38[2] == D_1137C3C[2] && D_1137C38[3] == D_1137C3C[3]) {
            D_11377C8 |= 0x20;
            SeCall(0x4A46, 0x1E, 1.0f);
            ST(0xE);
            break;
        }
        if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 0x11:
        D_01F29C28.f = D_01F29C28.f - shGetDT();
        if (D_01F29C28.f < 0.0f) {
            D_01F29C28.i = 0;
            if (B(D_11377C8, 5) && B(D_11377C8, 6) && B(D_11377C8, 1)) {
                ST(0xF);
            } else {
                ST(7);
                asm { nop }
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27320();
        evDrawCursorFade();
        break;
    case 0x10:
        D_01F29C30.f = D_01F29C30.f - shGetDT();
        if (D_01F29C30.f < 0.0f) {
            D_01F29C30.i = 0;
            if (B(D_11377C8, 5) && B(D_11377C8, 1) && B(D_11377C8, 3)) {
                ST(0xF);
            } else {
                ST(7);
                asm { nop }
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27320();
        evDrawCursorFade();
        break;
    case 0xE:
        D_01F29C38.f = D_01F29C38.f - shGetDT();
        if (D_01F29C38.f < 0.0f) {
            D_01F29C38.i = 0;
            if (B(D_11377C8, 6) && B(D_11377C8, 1) && B(D_11377C8, 3)) {
                ST(0xF);
            } else {
                ST(7);
                asm { nop }
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27320();
        evDrawCursorFade();
        break;
    case 0xF:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (EvSubFileLoadAndFadeOut(0, &D_3D2798, &D_3D27A0) == 0) {
            break;
        }
        D_1137700.i = 0;
        SeCall(0x4DBA, 0, 1.0f);
        ScreenEffectFadeStart(4, 0.0f);
        ST(8);
        break;
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27E50(0x80);
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x10000000000000ULL) != 0 || shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0xA);
        }
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F27E50(0x80);
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(5) != 0) {
            ST(0x1A);
        }
        break;
    case 0x1A: {
        s32 t;
        f32 g;
        D_1137700.f = D_1137700.f + shGetDT();
        if (!(D_1137700.f <= 2.0f)) {
            D_1137700.i = 0x40000000;
            ST(0x12);
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        g = 128.0f * D_1137700.f / 2.0f;
        asm { cvt.w.s g, g; mfc1 t, g }
        func_01F27E50(0x80 - t);
        evDrawCursorFade();
        break;
    }
    case 0x12:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x35, 0x32), 0xE) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        D_11377C4 |= 0x800;
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if (!B(D_11377C8, 5) && D_1137C38[0] == D_1137C3C[0] && D_1137C38[1] == D_1137C3C[1] &&
            D_1137C38[2] == D_1137C3C[2] && D_1137C38[3] == D_1137C3C[3]) {
            s32 k = shRandI() & 3;
            D_1137C3C[k] = shRandI() % 7;
            if (D_1137C3C[k] == D_1137C38[k]) {
                D_1137C3C[k]++;
            }
        }
        ScreenEffectFadeStart(4, 0.0f);
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
