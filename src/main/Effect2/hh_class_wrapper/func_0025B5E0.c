/* CFLAGS: -O2,p */
/* HH_ClassWrapper_SpecularRatio0_Calculator (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void sceVu0SubVector();
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32);
void sceVu0Normalize();

f32 HH_ClassWrapper_SpecularRatio0_Calculator(f32 *view_dir, f32 *dir, f32 *n0, f32 threshold) {
    f32 refl[4];
    f32 tmp[4];
    f32 d;
    f32 r;
    f32 s = 1.0f;

    d = sceVu0InnerProduct(dir, n0);
    if (d < 0.0f) {
        d = -d;
    }
    sceVu0ScaleVectorXYZ(tmp, n0, 2.0f * d);
    sceVu0SubVector(refl, tmp, dir);
    sceVu0Normalize(refl, refl);
    d = sceVu0InnerProduct(refl, view_dir);
    if (d < 0.0f) {
        d = -d;
    }
    if (d < threshold) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - threshold);
    }
    return r * s;
}

