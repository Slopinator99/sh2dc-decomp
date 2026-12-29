/* CFLAGS: -O2,p */
/* enMakeRotVector (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef float f32;
f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
typedef struct { f32 x0; f32 x4; f32 x8; } Arg1;
typedef struct { s8 p0[0x8]; f32 x8; } Arg0;
void enMakeRotVector(Arg0 *arg0, Arg1 *arg1, f32 fparg0) {
    float sp40[16] __attribute__((aligned(16)));

    vuUnitMatrix(sp40);
    shRotMatrixY(sp40, sp40, arg1->x4);
    shRotMatrixZ(sp40, sp40, arg1->x8);
    shRotMatrixX(sp40, sp40, arg1->x0);
    vuZero(arg0);
    arg0->x8 = fparg0;
    vuApplyMatrix(arg0, sp40, arg0);
}
