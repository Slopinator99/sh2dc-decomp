/* CFLAGS: -O2,p */
/* enMKNCtrlAround (src/Enemy/en_mkn.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
f32 * func_00145A10(void *);
f32 enGetPlayerDirection(void *);
float enGetPlayerAngle(void *);
f32 enMoveAngle(f32 *, f32);
s32 enSetPath(void *, f32 *, f32 *);
s32 func_0015B6E0(void *);
void enMKNAnimeSet(void *, s32);
s32 enMKNAutoRecovery(void *);
f32 func_0015BDF0(void *);
float enMKNGetRotSpeed(void);
void enMKNSoundLife(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32, f32, void *);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x6]; u8 xA; s8 pB[0x15]; S1 *x20; f32 x24; s8 p28[0x4]; f32 x2C; s8 p30[0x6C]; f32 x9C; } Arg0;
void enMKNCtrlAround(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f20;
    s32 temp_v0;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 9;
        arg0->x3 = 0;
        return;
    }
    if (arg0->x3 == 0) {
        enMKNAnimeSet(arg0, 1);
        func_0015BDF0(arg0);
        arg0->x3 += 1;
    }
    temp_f20 = enGetPlayerAngle(arg0);
    if (shAngleRegulate(enGetPlayerDirection(arg0) - temp_f20) < 0.0f) {
        temp_f20 += 2.0943952f;
    } else {
        temp_f20 -= 2.0943952f;
    }
    shSinCosV_Scale(temp_f20, 1000.0f, sp30);
    vuAdd(sp30, (s8 *)(func_00145A10(arg0)), sp30);
    enSetPath(arg0, sp30, (f32 *)arg0->x20->x20);
    if (fpAbs(arg0->x2C) < 500.0f) {
        arg0->x2 = 6;
        arg0->x3 = 0;
    }
    enMoveAngle((f32 *)&arg0->x24, enMKNGetRotSpeed());
    arg0->x20->x34 = arg0->x24;
    enMKNAutoRecovery(arg0);
    temp_v0 = func_0015B6E0(arg0);
    if ((temp_v0 == 3) && (arg0->xA != 0)) {
        arg0->x2 = 8;
        arg0->x3 = 0;
    } else if (temp_v0 == 2) {
        arg0->x2 = 6;
        arg0->x3 = 0;
    } else if ((temp_v0 == 0) && (arg0->x9C > 3500.0f)) {
        arg0->x2 = 4;
        arg0->x3 = 0;
    }
    enMKNSoundLife(arg0);
}
