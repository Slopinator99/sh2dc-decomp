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
typedef struct { u16 start, end; } Span;
extern FI D_1137700;
extern volatile s32 D_11376E8, D_11376F0;
extern u32 D_11377B0;
extern volatile u32 D_11377CC;
extern volatile s32 D_1144FB8;
extern FI D_1144FB0;
extern volatile u8 D_1236267;
extern u8 *D_01F27F38;
extern Span *D_01F27F30;
extern s32 D_01F27F28;
extern FI D_01F27F20;
extern Span D_01F27D30[];
extern u8 D_127AA80[];
extern s32 D_3D2788, D_3D2790, D_3D30A0, D_3D3098, D_01F27DE0, D_11C1E80, D_01F27D00;
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void evMoveCursor(s32);
void func_01F267A0(void);
void func_01F26A40(void);
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
void SeCall(s32, s32, f32);
void SeStop(s32);
f32 shGetDT(void);
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
s32 FcGetFileSize(s32 *);
s32 fsSync(s32, s32);
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
void SeCallPosChange(s32, f32, s32, s32);
void fontClear();
void fontMessageNum();
s32 PlayerEventMariaDeadly(void);
void CharaAdminPlayableDisplay();
u8 *charaDataGetJamesAnime(s32, u8 *);
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void shCharacterMariaModelToPlayable();
void vcReturnPreAutoCamWork();

#define B(f, n) (((f) >> (n)) & 1)

s32 func_01F25B50(void) {
    switch (D_1137720) {
    case 0:
#if defined(VERSION_2001) && defined(VERSION_PAL)
        D_1144FB8 &= ~8;
#endif
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        D_11376E8 = 0;
        D_11376F0 = 0;
        D_1137700.i = 0;
#ifndef VERSION_2001
        D_1144FB8 &= ~8;
#endif
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2788, &D_3D2790) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(8);
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evMoveCursor(0);
        evDrawCursorFade();
        func_01F267A0();
        if (B(D_11377B0, 23) || B(D_11377B0, 22) || B(D_11377B0, 21)) {
            ST(7);
            break;
        }
        if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 7:
        D_1137700.f = D_1137700.f + shGetDT();
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F26A40();
        evDrawCursorFade();
        if (D_1137700.f < 1.0f) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        if (B(D_11377B0, 17) && B(D_11377B0, 21)) {
            break;
        }
        if (B(D_11377B0, 18) && B(D_11377B0, 22)) {
            break;
        }
        if (B(D_11377B0, 19) && B(D_11377B0, 23)) {
            break;
        }
        SeCall(0x4A43, 0, 1.0f);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        if (B(D_11377B0, 17) && B(D_11377B0, 21)) {
            goto done;
        }
        if (B(D_11377B0, 18) && B(D_11377B0, 22)) {
            goto done;
        }
        if (B(D_11377B0, 19) && B(D_11377B0, 23)) {
        done:
            ScreenEffectFadeStart(4, 1.0f);
            ST(0xD);
            break;
        }
        if (B(D_11377B0, 15) && !B(D_11377CC, 8)) {
            ST(0x12);
            break;
        }
        ScreenEffectFadeStart(4, 1.0f);
        if (B(D_11377B0, 19) && B(D_11377B0, 21)) {
            goto big;
        }
        if (B(D_11377B0, 17) && B(D_11377B0, 23)) {
        big:
            D_1137700.i = 0x40900000;
        } else {
            D_1137700.i = 0x40400000;
        }
        playerRequestEventAnime(0x65);
        ST(0x10);
        break;
    case 0x10:
        D_1137700.f = D_1137700.f - shGetDT();
        if (D_1137700.f < 0.0f) {
            SeStop(0x4A43);
            SeCall(0x4A44, 0, 1.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        playerSetEventFlag4000(PL, 0);
        if (B(D_11377B0, 23) || B(D_11377B0, 22) || B(D_11377B0, 21)) {
            D_11377B0 &= ~0x80000;
            D_11377B0 &= ~0x40000;
            D_11377B0 &= ~0x20000;
        }
        return 1;
    case 0x12:
        { u8 *b = D_127AA80; FcRead(&D_3D30A0, b); }
        CharaDataLoadDemo(&D_01F27DE0, 1);
        D_01F27F38 = D_127AA80 + ((FcGetFileSize(&D_3D30A0) + 0x7FF) & ~0x7FF);
        { u8 *b = D_01F27F38; FcRead(&D_3D3098, b); }
        ScreenEffectFadeStart(4, 0.0f);
        D_1144FB0.i = 0;
        D_01F27F30 = D_01F27D30;
        D_01F27F28 = 0x20;
        playerSetEventFlag4000(PL, 0);
        ST(1);
    case 1:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaDataLoadDemo(&D_01F27DE0, 0);
        ST(0x30);
    case 0x30:
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEABF, 0xEAB7), 0, 0, 0);
        ST(0x31);
    case 0x31:
        if ((shSdStat() & 0xF0) != 0x40) {
            break;
        }
        shSdCall(0x3F7, 0, 0, 0);
        D_01F27F20.i = 0x3F800000;
        ST(0xA);
    case 0xA:
        if (!(D_01F27F20.f <= 0.7f)) {
            D_01F27F20.f = D_01F27F20.f - shGetDT() / 2.0f;
            if (D_01F27F20.f < 0.7f) {
                D_01F27F20.i = 0x3F333333;
            }
            SeCallPosChange(0x4A43, D_01F27F20.f, 0, 0);
        }
        if (D_1236267 == 1) {
            s32 t;
            { f32 g = D_1144FB0.f; asm { V2001A(nop;, ) cvt.w.s g, g; mfc1 t, g } }
            if (t > D_01F27F30->end) {
                D_1144FB8 &= ~8;
                fontClear();
                D_01F27F30 = D_01F27F30 + 1;
                D_01F27F28 = D_01F27F28 + 1;
            }
            { f32 g = D_1144FB0.f; asm { V2001A(nop;, ) cvt.w.s g, g; mfc1 t, g } }
            if (t > D_01F27F30->start && !((D_1144FB8 >> 3) & 1)) {
                fontMessageNum(&D_11C1E80, (u16)D_01F27F28);
                D_1144FB8 |= 8;
            }
        }
        D_1144FB0.f = D_1144FB0.f + 30.0f * shGetDT();
#if !defined(VERSION_2001) || defined(VERSION_PAL)
        if (PlayerEventMariaDeadly() != 0) {
            break;
        }
#endif
        if (!(D_1144FB0.f < 5175.0f)) {
            ST(0x17);
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(6);
        }
        break;
    case 0x17:
        CharaAdminPlayableDisplay(1);
        D_01F27F38 = charaDataGetJamesAnime(PL, D_01F27F38);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x18);
    case 0x18:
        if (DramaDemoMain(&D_01F27D00) != 0) {
            ST(6);
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(6);
        }
        break;
    case 6:
        CharaDataDeleteOne(0x106);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        D_01F27F38 = charaDataGetJamesAnime(PL, D_01F27F38);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        vcReturnPreAutoCamWork(1);
        ScreenEffectFadeStart(1, 0.0f);
        if (B(D_11377B0, 23) || B(D_11377B0, 22) || B(D_11377B0, 21)) {
            D_11377B0 &= ~0x80000;
            D_11377B0 &= ~0x40000;
            D_11377B0 &= ~0x20000;
        }
        D_11377CC |= 0x100;
        SeStop(0x4A43);
        SeCall(0x4A44, 0, 1.0f);
        return 1;
    }
    return 0;
}
