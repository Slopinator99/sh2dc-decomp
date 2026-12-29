/* CFLAGS: -O2,p */
/* enPAPMoveAngle (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
void enMoveAngle(f32 *, f32);
f32 enCheckPath(void *, f32 *, f32 *);
float enPAPGetRotSpeed(void);
f32 enPAPGetTurnSpeed(void *);
f32 shAngleRegulate(f32);
f32 shSinF(f32);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x20]; s8 x20[0x14]; f32 x34; } S1;
typedef struct { s8 p0[0x9]; s8 x9; s8 pA[0xA]; s32 x14; s8 p18[0x8]; S1 *x20; f32 x24; f32 x28; s8 p2C[0x50]; f32 x7C; } Arg0;
void enPAPMoveAngle(Arg0 *arg0) {
    VuVec sp30;
    VuVec sp40;
    VuVec sp50;
    f32 temp_f20;
    f32 var_f20;
    f32 var_f21;

    if (arg0->x9 != 0x1E) {
        var_f21 = enPAPGetRotSpeed();
        var_f20 = arg0->x28;
        shSinCosV_Scale(sp30, var_f20, 300.0f + arg0->x7C);
        vuAdd(sp30, (s8 *)arg0->x20 + 0x20, sp30);
        shSinCosV_Scale(sp40, 1.5707964f + var_f20, arg0->x7C);
        vuAdd(sp50, sp30, sp40);
        if (!(enCheckPath(arg0, sp50, (f32 *)arg0->x20->x20) < 0.0f)) {
            var_f20 -= var_f21;
        }
        vuSub(sp50, sp30, sp40);
        if (!(enCheckPath(arg0, sp50, (f32 *)arg0->x20->x20) < 0.0f)) {
            var_f20 += var_f21;
        }
        arg0->x28 = shAngleRegulate(var_f20);
    } else {
        temp_f20 = shSinF(((3.1415927f * arg0->x14) / 2400.0f) / 30.0f);
        {
            f32 v = enPAPGetTurnSpeed(arg0);
            var_f21 = v * temp_f20;
        }
    }
    enMoveAngle((f32 *)&arg0->x24, var_f21);
    arg0->x20->x34 = arg0->x24;
}
