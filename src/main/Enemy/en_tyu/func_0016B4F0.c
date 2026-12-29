/* CFLAGS: -O2,p */
/* enTYUCtrlOnWall (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
f32 * func_00145A10(void *);
void enFlagSetRotFloor(void *);
void enMoveAngle(f32 *, f32);
s32 enTYUCheckNormal(f32 *);
s32 enTYUCheckNearWall(void *);
void func_0016D3C0(void *, s32);
void enTYUSoundMove(void *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
s32 enTYUSetPathV();
s32 enTYUCheckUnderWall();
extern s32 D_0058B300[];
extern f32 D_0058B310[];
f32 enTYUGetSpeed(void);
void enMakeRotVector(f32 *, f32 *, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x4]; f32 x24; s8 p28[0x4]; s32 x2C; s32 x30; f32 x34; f32 x38; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 x4; s8 p5[0x1B]; S1 *x20; f32 x24; f32 x28; f32 x2C; s8 p30[0x10]; s8 x40[0x34]; s32 x74; s32 x78; s8 p7C[0x68]; s32 xE4; } Arg0;
void enTYUCtrlOnWall(Arg0 *arg0) {
    VuVec sp20;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 7;
        arg0->x3 = 0;
        arg0->x3 = -1;
        return;
    }
    if (arg0->x3 == 0) {
        func_0016D3C0(arg0, 1);
        if (enTYUCheckNearWall(arg0) == 0) {
            if (arg0->x4 == 3) {
                arg0->x4 = 2;
                arg0->x2 = 0;
                arg0->x3 = 0;
            }
            return;
        }
#ifndef VERSION_2001
        arg0->xE4 = 0;
#endif
        arg0->x3 += 1;
    }
    enTYUSetPathV(arg0);
    if (arg0->x2C < 250.0f) {
        if ((arg0->x4 == 3) && (enTYUCheckNormal((f32 *)(D_0058B310)) != 0)) {
            if (arg0->x2C < 100.0f) {
                arg0->x20->x34 = shAngleRegulate(3.1415927f - arg0->x20->x38);
                arg0->x74 = 0;
                arg0->x20->x30 = 0;
                arg0->x78 = 0;
                arg0->x20->x38 = 0.0f;
                enFlagSetRotFloor(arg0);
                arg0->x4 = 2;
                arg0->x2 = 0;
                arg0->x3 = 0;
#ifndef VERSION_2001
                shSinCosV_Scale(sp20, arg0->x20->x34, 100.0f);
#else
                {
 S1 *p = arg0->x20;
 shSinCosV_Scale(sp20, p->x34, 100.0f);
}
#endif
                vuAdd((s8 *)arg0->x20->x20, (s8 *)(D_0058B300), sp20);
                arg0->x20->x2C = 0x3F800000;
                return;
            }
            goto block_16;
        }
        arg0->x24 = arg0->x28;
        if (arg0->x2C < 100.0f) {
            arg0->x28 = 3.1415927f;
            arg0->x24 = 3.1415927f;
            arg0->x20->x34 = 3.1415927f;
        }
        goto block_16;
    }
    enMoveAngle((f32 *)&arg0->x24, 0.08726646f);
block_16:
    if (arg0->x20->x24 < (*(f32 *)((s8 *)(func_00145A10(arg0)) + 4) - 2000.0f)) {
        arg0->x28 = 3.1415927f;
        arg0->x24 = 3.1415927f;
    }
    arg0->x20->x34 = arg0->x24;
    {
        f32 s = enTYUGetSpeed();
        f32 *r = (f32 *)&arg0->x20->x30;

        enMakeRotVector((f32 *)arg0->x40, r, s);
    }
    enTYUSoundMove(arg0);
    enTYUCheckUnderWall(arg0);
}
