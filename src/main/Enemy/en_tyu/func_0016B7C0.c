/* CFLAGS: -O2,p */
/* enTYUCtrlOnCeiling (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
s32 enCheckDamage(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
void enTYUCheckWall(void *);
float enTYUGetSpeed(void);
void enTYUSoundMove(void *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
f32 shRandF(void);
typedef struct { s8 p0[0x20]; s8 x20[0x10]; s32 x30; f32 x34; s32 x38; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0xC]; s32 x10; s8 p14[0xC]; S1 *x20; f32 x24; s8 p28[0x18]; s8 x40[0x34]; s32 x74; s32 x78; } Arg0;
void enTYUCtrlOnCeiling(Arg0 *arg0) {
    VuVec sp20;
    f32 temp_f0;
    f32 temp_f12;

    if (enCheckDamage(arg0) != 0) {
        arg0->x2 = 7;
        arg0->x3 = 0;
        arg0->x3 = -1;
        return;
    }
    if (arg0->x3 == 0) {
        arg0->x10 |= 0x42;
        arg0->x74 = 0;
        arg0->x20->x30 = 0;
        arg0->x78 = 0x40490FDB;
        arg0->x20->x38 = 0x40490FDB;
        enInitPath(arg0->x20->x34, (f32 *)&arg0->x24);
        arg0->x3 += 1;
    }
    if (shRandF() < 0.01f) {
        arg0->x24 = shAngleRegulate(arg0->x24 + ((3.1415927f * shRandF()) / 3.0f));
    }
    shSinCosV_Scale(sp20, arg0->x24, 500.0f);
    vuAdd(sp20, (s8 *)arg0->x20 + 0x20, sp20);
    enSetPath(arg0, sp20, (f32 *)arg0->x20->x20);
    enMoveAngle(0.08726646f, (f32 *)&arg0->x24);
    temp_f0 = enTYUGetSpeed();
    temp_f12 = arg0->x24;
    arg0->x20->x34 = temp_f12;
    shSinCosV_Scale((f32 *)arg0->x40, temp_f12, temp_f0);
    enTYUSoundMove(arg0);
    enTYUCheckWall(arg0);
}
