/* CFLAGS: -O2,p */
/* enTYUCtrlStraight (src/Enemy/en_tyu.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(void *);
s32 enCheckFinishedByHuman(void *);
f32 * func_00145A10(void *);
void enFlagSetRotFloor(void *);
f32 enCalcDirection(f32 *, f32 *);
f32 enMoveAngle(f32, f32 *);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enCommunicateTribe(s32, f32 *);
void enTYUCheckWall(void *);
s32 enTYUCanSeePlayer(void *);
s32 enTYUCheckNearPlayer(void *);
void func_0016D3C0(void *, s32);
float enTYUGetSpeed(void);
void enTYUSoundMove(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32, f32, void *);
f32 shRandF(void);
extern int D_0058B2DC;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x0; f32 x4; s8 p8[8]; f32 x10[4]; f32 x20[4]; s8 x30[0x10]; } Hit;
extern Hit D_0058B2F0;
typedef struct { s8 p0[0x20]; float v20[1]; s8 p24[0x4]; f32 x28; s8 p2C[0x8]; f32 x34; s8 p38[0xA8]; f32 xE0; s8 pE4[0x4]; f32 xE8; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0xB]; s32 x10; s8 p14[0xC]; S1 *x20; float v24[1]; s8 p28[0x18]; u128 x40; s8 p50[0x4C]; f32 x9C; s8 pA0[0x20]; float xC0[8]; s32 xE0; } Arg0;
typedef struct { s8 p0[0x20]; float x20[1]; f32 x24; } S3;
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } S4;
void enTYUCtrlStraight(Arg0 *arg0) {
    VuVec sp20;
    S4 *temp_v0_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    s32 temp_v0;
    s32 temp_v0_3;
    S3 *temp_a0;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 7;
        arg0->x3 = 0;
        return;
    }
    if (arg0->x3 == 0) {
        func_0016D3C0(arg0, 1);
        enFlagSetRotFloor(arg0);
        enInitPath(arg0->x20->x34, (f32 *)&arg0->v24[0]);
        arg0->x3 += 1;
    }
    if (arg0->x3 == 2) {
        arg0->x20->x34 = enCalcDirection(arg0->xC0, (f32 *)&arg0->x20->v20[0]);
        shSinCosV_Scale(arg0->x20->x34, enTYUGetSpeed(), (s8 *)&arg0->x40);
        temp_a0 = (void *)(arg0->x20);
        if (vuDistXZ(temp_a0->x20, arg0->xC0) <= 100.0f) {
            temp_a0->x24 -= 100.0f;
            arg0->x10 |= 2;
            arg0->x4 = 3;
            arg0->x2 = 4;
            arg0->x3 = 0;
        }
        return;
    }
    temp_v0 = enCommunicateTribe(3, (f32 *)&arg0->x20->v20[0]);
    if (temp_v0 != 0) {
        arg0->xE0 = temp_v0;
        arg0->x2 = 2;
        arg0->x3 = 0;
        return;
    }
    if (shRandF() < 0.003f) {
        arg0->v24[0] = shAngleRegulate(arg0->v24[0] + ((3.1415927f * shRandF()) / 3.0f));
    }
    shSinCosV_Scale(arg0->x20->x34, 500.0f, sp20);
    vuAdd(sp20, arg0->x20->v20, sp20);
    if ((enSetPath(arg0, sp20, (f32 *)&arg0->x20->v20[0]) != 0) && (arg0->x4 == 2)) {
        Hit *h = &D_0058B2F0;

        if (h->x0 == 1) {
            vuCopy(arg0->xC0, h->x10);
            arg0->x3 = 2;
            return;
        }
    }
#ifndef VERSION_2001
    if (!(arg0->x9C <= 20000.0f) && (D_0058B2DC & 2)) {
        temp_v0_2 = (void *)(func_00145A10(arg0));
        temp_f0 = temp_v0_2->x0;
        arg0->x20->xE0 = temp_f0;
        arg0->x20->v20[0] = temp_f0;
        temp_f0_2 = temp_v0_2->x8;
        arg0->x20->xE8 = temp_f0_2;
        arg0->x20->x28 = temp_f0_2;
    }
#endif
    enMoveAngle(0.08726646f, (f32 *)&arg0->v24[0]);
    temp_f0_3 = enTYUGetSpeed();
    temp_f12 = arg0->v24[0];
    arg0->x20->x34 = temp_f12;
    shSinCosV_Scale(temp_f12, temp_f0_3, (s8 *)&arg0->x40);
    temp_v0_3 = enTYUCanSeePlayer(arg0);
    if (temp_v0_3 == 2) {
        arg0->x2 = 6;
        arg0->x3 = 0;
    } else if (temp_v0_3 == 1) {
#ifndef VERSION_2001
        arg0->x2 = 1;
        arg0->x3 = 0;
#else
        do {
            arg0->x2 = 1;
            arg0->x3 = 0;
        } while (0);
#endif
    }
    if ((enCheckFinishedByHuman(arg0) != 0) && (arg0->x9C < 300.0f)) {
        arg0->x40 = 0;
    }
    enTYUCheckNearPlayer(arg0);
    enTYUSoundMove(arg0);
    enTYUCheckWall(arg0);
}
