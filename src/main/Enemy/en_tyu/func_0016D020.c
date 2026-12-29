/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
f32 clCheckHitEyesOnlyWall(void *, void *, void *);
f32 * func_00145A10(void *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32, f32, void *);


typedef struct { s32 x0; f32 x4; s8 p8[8]; f32 x10[4]; f32 x20[4]; s8 x30[0x10]; } Hit;
extern Hit D_0058B2F0;
typedef struct { s8 p0[0x20]; f32 x20; s8 p24[0x4]; f32 x28; s8 p2C[0xC]; f32 x38; } S1;
typedef struct { s8 p0[0x2]; s8 x2; s8 x3; s8 p4[0x1C]; S1 *x20; f32 x24; f32 x28; s8 p2C[0xB8]; s32 xE4; } Arg0;
void enTYUCheckUnderWall(Arg0 *arg0) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    Hit *h = &D_0058B2F0;
    f32 temp_f0;
    s32 temp_v1;
    s8 *temp_s0;
    s8 *temp_v0_2;
    s8 *temp_v1_2;

    {
        S1 *p = arg0->x20;

        shSinCosV_Scale(-p->x38, 500.0f, sp50);
    }
    vuSub(sp30, (s8 *)&arg0->x20->x20, sp50);
    vuAdd(sp40, (s8 *)&arg0->x20->x20, sp50);
    clCheckHitEyesOnlyWall(h, sp30, sp40);
    if (h->x0 == 1) {
        vuNormalize(sp50, h->x20);
        vuScale(sp50, sp50, 50.0f);
        vuSub(sp50, h->x10, sp50);
        arg0->x20->x20 = sp50[0];
        arg0->x20->x28 = sp50[2];
        return;
    }
#ifndef VERSION_2001
    vuSub(sp50, (s8 *)arg0->x20 + 0x20, (s8 *)arg0->x20 + 0xE0);
    temp_v0_2 = (s8 *)&arg0->x20->x20;
    vuSub(temp_v0_2, temp_v0_2, sp50);
    temp_f0 = shAngleRegulate(1.0471976f + arg0->x24);
    arg0->x28 = temp_f0;
    arg0->x24 = temp_f0;
    temp_v1 = arg0->xE4 + 1;
    arg0->xE4 = temp_v1;
    if (temp_v1 > 5) {
        temp_s0 = (s8 *)&arg0->x20->x20;
        vuSub(sp50, (s8 *)(func_00145A10(arg0)), temp_s0);
        sp50[3] = 0.0f;
        sp50[1] = 0.0f;
        vuNormalize(sp50, sp50);
        vuScale(sp50, sp50, 50.0f);
        temp_v1_2 = (s8 *)&arg0->x20->x20;
        vuAdd(temp_v1_2, temp_v1_2, sp50);
        arg0->xE4 = 0;
        arg0->x2 = 7;
        arg0->x3 = 0;
        arg0->x3 = -1;
    }
#else
    do {
        arg0->x2 = 7;
        arg0->x3 = 0;
        arg0->x3 = -1;
    } while (0);
#endif
}
