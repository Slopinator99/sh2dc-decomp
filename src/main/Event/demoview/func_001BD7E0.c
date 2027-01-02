/* CFLAGS: -O2,p */
/* RotationToInterest (src/Event/demoview.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "vector_types.h"

#define NULL ((void *)0)
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
void RotationToInterest(s8 *arg0, Vec3Xyz *arg1, s8 *arg2, f32 *arg3) {
    float sp50[16] __attribute__((aligned(16)));
    VuVec sp80;
    VuVec sp90;

    vuUnitMatrix(sp50);
    shRotMatrixZ(sp50, sp50, arg1->z);
    shRotMatrixX(sp50, sp50, arg1->x);
    shRotMatrixY(sp50, sp50, arg1->y);
    vuUnitW(sp90);
    sp90[2] = 1.0f;
    vuUnitW((s8 *)(&sp50[12]));
    vuApplyMatrix(arg2, sp50, sp90);
    vuAdd(arg2, arg2, arg0);
    if (arg3 != NULL) {
        *arg3 = arg1->z;
    }
}
