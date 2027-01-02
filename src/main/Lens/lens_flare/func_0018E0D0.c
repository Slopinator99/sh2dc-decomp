/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
void lensFlareNormalize(f32 *, f32 *);
void sceVu0OuterProduct(f32 *, f32 *, f32 *);
f32 sceVu0InnerProduct(f32 *, f32 *);
f32 atan2f(f32, f32);
void shLensFlareMakeScreenAngle(f32 *out, f32 *u, f32 *v) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 t;
    lensFlareNormalize(a, u);
    lensFlareNormalize(b, v);
    sceVu0OuterProduct(c, a, b);
    lensFlareNormalize(c, c);
    out[8] = atan2f(c[1], c[0]);
    t = sceVu0InnerProduct(a, b);
    sceVu0OuterProduct(d, c, a);
    out[9] = atan2f(sceVu0InnerProduct(b, d), t);
}
