/* CFLAGS: -O2,p */
/* vwRenewalXZVelocityToTargetPos (src/view/vw_calc.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef float f32;
f32 shAtanV(void *);
f32 shAtan2(f32, f32);
f32 shSinF(f32);
f32 shCosF(f32);
f32 shSinCosV(void *, f32);
void vwLimitOverLimVector(float *, float, float);
void vwDecreaseSideOfVector(f32 *, f32, f32, f32);
f32 shGetDT(void);
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } Arg2;
void vwRenewalXZVelocityToTargetPos(Arg2 *arg0, Arg2 *arg1, Arg2 *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    VuVec sp60;
    VuVec sp70;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f21;
    f32 temp_f25;
    f32 temp_f2;

    shSinCosV(sp60, shAtan2(arg2->x8 - arg1->x8, arg2->x0 - arg1->x0));
    shAtanV(arg0);
    temp_f2 = fparg1 * shGetDT();
    arg0->x0 += temp_f2 * sp60[0];
    arg0->x8 = arg0->x8 + (temp_f2 * sp60[2]);
    temp_f25 = vuLengthXZ(arg0);
    if (!(temp_f25 <= fparg2)) {
        temp_f0 = shAtanV(arg0);
        arg0->x0 -= (temp_f25 - fparg2) * shSinF(temp_f0);
        arg0->x8 = arg0->x8 - ((temp_f25 - fparg2) * shCosF(temp_f0));
    }
    vuSubXYZ(sp70, arg2, arg1);
    temp_f0_2 = shAtanV(sp70);
    fparg3 *= (vuLengthXZ(sp70) - fparg0);
    fparg3 = fpMax(fparg3, 0.0f);
    vwLimitOverLimVector((float *)(arg0), fparg3, temp_f0_2);
    vwDecreaseSideOfVector((f32 *)(arg0), fparg4 * shGetDT(), fparg3 / 2.0f, temp_f0_2);
}
