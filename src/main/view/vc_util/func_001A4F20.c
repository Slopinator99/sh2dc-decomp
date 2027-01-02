#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
extern int D_01101BA4;
float shSinF(float);
float shCosF(float);
void vcSetFirstCamWork(Vec4Xyzw *, int, float);
void vcSetCameraUseWarp(float *a0, float a) {
    Vec4Xyzw v;
    Vec4Xyzw t;
    *(u128 *)&t = 0;
    t.y = a;
    v.x = a0[0] - 795.0f * shSinF(a);
    v.y = -900.0f + a0[1];
    v.z = a0[2] - 795.0f * shCosF(a);
    v.w = 1.0f;
    vcSetFirstCamWork(&v, (D_01101BA4 >> 2) & 1, a);
    D_01101BA4 &= ~4;
}
