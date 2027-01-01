/* CFLAGS: -O2,p */
/* HH_ClassWrapper_SpecularRatio0_Calculator (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void func_002BDDC0();
f32 func_002BDC20(f32 *, f32 *);
void func_002BE720(f32 *, f32 *, f32);
void func_002BDC48();

f32 HH_ClassWrapper_SpecularRatio0_Calculator(f32 *view_dir, f32 *dir, f32 *n0, f32 threshold) {
    f32 refl[4];
    f32 tmp[4];
    f32 d;
    f32 r;
    f32 s = 1.0f;

    d = func_002BDC20(dir, n0);
    if (d < 0.0f) {
        d = -d;
    }
    func_002BE720(tmp, n0, 2.0f * d);
    func_002BDDC0(refl, tmp, dir);
    func_002BDC48(refl, refl);
    d = func_002BDC20(refl, view_dir);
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

