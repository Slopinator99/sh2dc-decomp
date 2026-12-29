/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
void vwGetViewAngle(void *);
void func_002BDB88(void *, void *, void *);
void func_002BDEB0(void *);
void func_002BE0A0(void *, void *, f32);
typedef int u128 __attribute__((mode(TI)));
typedef struct { VuVec v; } V1;
extern V1 D_002E2D40;
f32 func_001AC5B0(s8 *arg0, s8 *arg1) {
    VuVec sp30;
    V1 sp40;
    float sp50[16] __attribute__((aligned(16)));

    sp40 = D_002E2D40;
    func_002BDEB0(sp50);
    vwGetViewAngle(sp30);
    func_002BE0A0(sp50, sp50, sp30[1]);
    func_002BDB88(sp40.v, sp50, sp40.v);
    vuNormalize(sp40.v, sp40.v);
    vuSub(sp30, arg1, arg0);
    sp30[1] = 0.0f;
    sp30[3] = 0.0f;
    vuNormalize(sp30, sp30);
    return vuInnerProduct(sp30, sp40.v);
}
