/* CFLAGS: -O2,p */
/* shadowCalcViewAngle: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef int u128 __attribute__((mode(TI)));
void vwGetViewAngle(void *);
void sceVu0ApplyMatrix(void *, void *, void *);
void sceVu0UnitMatrix(void *);
void sceVu0RotMatrixY(void *, void *, f32);
typedef int u128 __attribute__((mode(TI)));
typedef struct { VuVec v; } V1;
extern V1 D_002E2D40;
f32 shadowCalcViewAngle(s8 *arg0, s8 *arg1) {
    VuVec sp30;
    V1 sp40;
    float sp50[16] __attribute__((aligned(16)));

    sp40 = D_002E2D40;
    sceVu0UnitMatrix(sp50);
    vwGetViewAngle(sp30);
    sceVu0RotMatrixY(sp50, sp50, sp30[1]);
    sceVu0ApplyMatrix(sp40.v, sp50, sp40.v);
    vuNormalize(sp40.v, sp40.v);
    vuSub(sp30, arg1, arg0);
    sp30[1] = 0.0f;
    sp30[3] = 0.0f;
    vuNormalize(sp30, sp30);
    return vuInnerProduct(sp30, sp40.v);
}
