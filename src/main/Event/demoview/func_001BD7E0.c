/* CFLAGS: -O2,p */
/* RotationToInterest (src/Event/demoview.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
#define NULL ((void *)0)
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
void RotationToInterest(s8 *arg0, Arg1 *arg1, s8 *arg2, f32 *arg3) {
    float sp50[16] __attribute__((aligned(16)));
    VuVec sp80;
    VuVec sp90;

    vuUnitMatrix(sp50);
    shRotMatrixZ(sp50, sp50, arg1->x8);
    shRotMatrixX(sp50, sp50, arg1->x0);
    shRotMatrixY(sp50, sp50, arg1->x4);
    vuUnitW(sp90);
    sp90[2] = 1.0f;
    vuUnitW((s8 *)(&sp50[12]));
    vuApplyMatrix(arg2, sp50, sp90);
    vuAdd(arg2, arg2, arg0);
    if (arg3 != NULL) {
        *arg3 = arg1->x8;
    }
}
