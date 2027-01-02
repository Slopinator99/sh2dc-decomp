/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#define NULL ((void *)0)
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { u8 pad[0x20]; s32 x, y, z; u8 p2[0x34 - 0x2C]; s32 ry; } Pl;
extern FloatInt D_1137700;
extern FloatInt D_01F26B80, D_01F26B88;
extern s32 D_01F26B90;
extern volatile u32 D_11377B0, D_11377E8, D_11377EC, D_11378C4;
extern volatile u32 D_11377B0, D_11377E8, D_11377EC, D_11378C0;
extern s32 D_3D2D70, D_01F26B00, D_01F26A80, D_01F26A90, D_01F26AC0, D_01F26AD0;
extern f32 D_01F26AB0, D_01F26AF0;
void SCNowPlayableEventSwitch();
void PlayerEventAnimeSet();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32);
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureCursor(s32);
s32 ScreenEffectFadeCheck();
s32 func_01F25ED0(void);
s32 shPadGetTrigger(s32, u64);
void SeCall(s32, s32, f32);
void SeCallPos(s32, s32 *, s32, f32);
void SeStop(s32);
void DramaDemoFade();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
f32 shGetDT(void);
s32 *shCharacterGetSubCharacter(s32, s32);

s32 func_01F25500(void) {
    switch (D_1137720) {
    case 0:
        SCNowPlayableEventSwitch(PL, 1);
        PlayerEventAnimeSet(0x65);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D70, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(7);
        }
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureCursor(0);
        evDrawCursorFade();
        if (func_01F25ED0() != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            D_1137700.i = 0;
            if ((D_11377B0 >> 22) & 1) {
                ST(4);
            } else {
                SeCall(0x4A43, 0, 1.0f);
                ST(0x11);
            }
        } else if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        { f32 k; s32 i = 0x3F800000; asm { mtc1 i, k } ScreenEffectFadeStart(4, k); }
        if ((D_11377B0 >> 22) & 1) {
            SeCallPos(0x4A42, &D_01F26B00, 0, 1.0f);
        }
        ST(0xD);
        break;
    case 0x11:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ((Pl *)PL)->x = 0xC66B1B66;
        ((Pl *)PL)->z = 0xC75D1705;
        ((Pl *)PL)->ry = 0xBFC34FAD;
        D_11377E8 |= 0x40000000;
        ScreenEffectFadeStart(4, 0.0f);
        ST(0x10);
    case 0x10:
        DramaDemoFade();
        vcSetEventCamParamRefView(&D_01F26A80, 0, &D_01F26A90, 0, D_01F26AB0, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        D_1137700.f = D_1137700.f + shGetDT();
        if (!(D_1137700.f <= 6.0f)) {
            ST(0x1B);
            SeStop(0x4A43);
            SeCallPos(0x4A44, &D_01F26B00, 0, 1.0f);
        } else if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            SeStop(0x4A43);
            ScreenEffectFadeStart(2, 0.4f);
            ST(6);
        }
        break;
    case 0x1B:
        D_01F26B80.i = 0;
        D_1137700.i = 0;
        D_01F26B90 = 0;
        ST(0x1C);
    case 0x1C:
        vcSetEventCamParamRefView(&D_01F26A80, 0, &D_01F26A90, 0, D_01F26AB0, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        D_1137700.f = D_1137700.f + shGetDT();
        DramaDemoFade();
        if (!(D_1137700.f <= 4.0f)) {
            {
                f32 v = D_01F26B80.f + 250.0f * shGetDT();
                f32 lim;
                D_01F26B80.f = v;
                lim = 200.0f;
                if (!(v <= lim)) {
                    D_01F26B80.i = 0x43480000;
                }
            }
            {
                f32 v = D_01F26B88.f - D_01F26B80.f * shGetDT();
                f32 lim;
                D_01F26B88.f = v;
                lim = 0.0f;
                if (v < lim) {
                    D_01F26B88.i = 0;
                }
            }
            if (!(D_1137700.f <= 4.5f)) {
                ST(0x1D);
            }
            if (D_01F26B90 == 0) {
                SeCallPos(0x4A42, &D_01F26B00, 0, 1.0f);
                D_01F26B90 = 1;
            }
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            SeStop(0x4A44);
            ScreenEffectFadeStart(2, 0.4f);
            ST(6);
        }
        break;
    case 0x1D:
        DramaDemoFade();
        D_11377EC |= 0x200000;
        vcSetEventCamParamRefView(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        {
            f32 v = D_01F26B80.f + 250.0f * shGetDT();
            f32 lim;
            D_01F26B80.f = v;
            lim = 200.0f;
            if (!(v <= lim)) {
                D_01F26B80.i = 0x43480000;
            }
        }
        {
            f32 v = D_01F26B88.f - D_01F26B80.f * shGetDT();
            f32 lim;
            D_01F26B88.f = v;
            lim = 0.0f;
            if (v < lim) {
                D_01F26B88.i = 0;
            }
        }
        if (D_01F26B88.f == 0.0f && ((D_11377EC >> 22) & 1)) {
            ST(6);
        } else if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ScreenEffectFadeStart(2, 0.4f);
            ST(6);
        }
        break;
    case 6:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        vcSetEventCamParamRefView(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
        D_01F26B88.i = 0;
        D_11377EC |= 0x200000;
        D_11377EC |= 0x400000;
        {
            s32 *o = shCharacterGetSubCharacter(0x200, 0xE5);
            if (o != NULL) {
                o[1] |= 0x10;
                o[0x5C] |= 0x400;
            }
        }
        ScreenEffectFadeStart(4, 0.5f);
        V2001(D_11378C4 |= 0x800, D_11378C0|= 0x400000);
        ST(0xD);
        break;
    case 0xD:
        if (D_01F26B88.f == 0.0f) {
            D_11377E8 |= 0x80000000;
        }
        SCNowPlayableEventSwitch(PL, 0);
        return 1;
    }
    return 0;
}
