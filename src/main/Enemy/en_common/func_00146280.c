/* CFLAGS: -O2,p */
/* enMakeRotVector (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

f32 shRotMatrixX(void *, void *, f32);
f32 shRotMatrixY(void *, void *, f32);
void shRotMatrixZ(void *, void *, f32);
typedef struct { f32 x; f32 y; f32 z; } Arg1;
typedef struct { s8 p0[0x8]; f32 x8; } Arg0;
void enMakeRotVector(Arg0 *arg0, Arg1 *arg1, f32 fparg0) {
    float sp40[16] __attribute__((aligned(16)));

    vuUnitMatrix(sp40);
    shRotMatrixY(sp40, sp40, arg1->y);
    shRotMatrixZ(sp40, sp40, arg1->z);
    shRotMatrixX(sp40, sp40, arg1->x);
    vuZero(arg0);
    arg0->x8 = fparg0;
    vuApplyMatrix(arg0, sp40, arg0);
}
