/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs off
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780

typedef struct {
    s32 a, b, c;
    s16 r0, r1, r2, r3;
    u8 pad14[0x40 - 0x14];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
extern f32 D_1137700;
extern volatile s32 D_01F27550, D_01F27548, D_01F27540, D_01F27538;
extern volatile f32 D_01F27530, D_01F27528, D_01F27520, D_01F27518;
extern u8 D_127AA80[];
extern s32 D_3D3FD8, D_3D3FE0, D_3D3FE8, D_3D3FF0;
void FcRead(void *, s32);
s32 FcGetFileSize(void *);
void fsSync();
void func_11FF20();
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
void EvSubPictureStart();
void func_1B69D0();
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
void func_242590();
void func_242730();
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);
s32 func_01F26220(f32);
void func_01F262C0(void);
void func_01F26610(void);
s32 func_1D1100(s32, u64);

s32 func_01F25B40(void) {
    Msg m;

    switch (D_1137720) {
    case 0:
        D_01F27550 = (s32)D_127AA80;
        { s32 p = D_01F27550; FcRead(&D_3D3FD8, p); }
        D_01F27548 = D_01F27550 + ((FcGetFileSize(&D_3D3FD8) + 0x7FF) & ~0x7FF);
        { s32 p = D_01F27548; FcRead(&D_3D3FE0, p); }
        D_01F27540 = D_01F27548 + ((FcGetFileSize(&D_3D3FE0) + 0x7FF) & ~0x7FF);
        { s32 p = D_01F27540; FcRead(&D_3D3FE8, p); }
        D_01F27538 = D_01F27540 + ((FcGetFileSize(&D_3D3FE8) + 0x7FF) & ~0x7FF);
        { s32 p = D_01F27538; FcRead(&D_3D3FF0, p); }
        fsSync(0, -1);
        func_11FF20(PL, 1);
        D_1137700 = 0.24f;
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(0xEAD2, 0, 0, 0);
        D_1137720 = D_1137720 + 1;
    case 1:
        EvSubPictureStart();
        shQzero(&m, 0x44);
        m.s40 = 0;
        PictureDraw(&m);
        func_1B69D0();
        if ((shSdStat() & 0xF0) != 0x40 && (shSdStat() & 0xF0) != 0x50) {
            ScreenEffectFadeStart(3, 0.0f);
        } else {
            func_242590();
            shSdCall(0x3F7, 0, 0, 0);
            ScreenEffectFadeStart(4, 1.0f);
            D_1137720 = D_1137720 + 1;
        }
        break;
    case 2:
        D_01F27530 = 38.0f;
        D_01F27528 = -121.0f;
        D_01F27520 = 0.0f;
        func_01F26220(1.8f);
        func_01F262C0();
        break;
    case 3:
        D_01F27520 = D_1137700;
        if (func_01F26220(4.0f) != 0) {
            D_01F27520 = 1.0f;
        }
        func_01F262C0();
        break;
    case 4:
        func_01F26220(1.0f);
        func_01F262C0();
        break;
    case 5:
        func_01F262C0();
        ScreenEffectFadeStart(2, 0.1f);
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.1f);
        D_1137720 = D_1137720 + 1;
    case 6:
        func_01F26220(1.2f);
        D_01F27530 = -142.0f;
        D_01F27528 = 48.0f;
        D_01F27520 = 0.14f;
        D_01F27518 = -0.15f;
        func_01F26610();
        break;
    case 8:
        func_01F26220(1.2f);
        D_01F27530 = 68.0f;
        D_01F27528 = -14.0f;
        D_01F27520 = 0.2f;
        D_01F27518 = -0.03f;
        func_01F26610();
        break;
    case 10:
        func_01F26220(1.2f);
        D_01F27530 = -202.0f;
        D_01F27528 = -184.0f;
        D_01F27520 = 0.34f;
        D_01F27518 = -0.54f;
        func_01F26610();
        break;
    case 12:
        func_01F26220(1.2f);
        D_01F27530 = 24.0f;
        D_01F27528 = 20.0f;
        D_01F27520 = 0.42f;
        D_01F27518 = 0.27f;
        func_01F26610();
        break;
    case 14:
        func_01F26220(1.2f);
        D_01F27530 = 132.0f;
        D_01F27528 = -108.0f;
        D_01F27520 = 1.48f;
        D_01F27518 = -0.39f;
        func_01F26610();
        break;
    case 7:
    case 9:
    case 11:
    case 13:
        func_01F26610();
        ScreenEffectFadeStart(2, 0.1f);
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.1f);
        D_1137720 = D_1137720 + 1;
    case 15:
        D_01F27530 = 38.0f;
        D_01F27528 = -121.0f;
        D_01F27520 = 1.0f;
        func_01F26220(0.75f);
        func_01F262C0();
        break;
    case 16:
        func_01F26220(4.0f);
        {
            f32 t = D_1137700;
            if (!(t <= 0.0f)) {
                D_01F27520 = 1.0f - t;
            }
        }
        func_01F262C0();
        break;
    case 17:
        func_01F26220(2.0f);
        func_01F262C0();
        break;
    default:
        func_11FF20(PL, 0);
        func_242730();
        return 1;
    }
    if (func_1D1100(0, 0x40000000000000ULL) != 0) {
        D_1137720 = -1;
        shSdCall(0x3F4, 0, 0, 0);
    }
    return 0;
}
