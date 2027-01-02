/* CFLAGS: -O2,p */
/* HH_ClassWrapper_SpotLight_ColorRatio_Calculator (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void sceVu0SubVector(f32 *, f32 *, f32 *);
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0Normalize(f32 *, f32 *);
f32 HH_MathWrapper_Sqrtf(f32);

f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(f32 *pos, f32 *dir, f32 *light_pos, f32 cos_limit, f32 range) {
    f32 v[4];
    f32 ratio = 0.0f;
    f32 dist;
    f32 c;

    sceVu0SubVector(v, light_pos, pos);
    dist = HH_MathWrapper_Sqrtf(sceVu0InnerProduct(v, v));
    if (dist <= range) {
        sceVu0Normalize(v, v);
        c = sceVu0InnerProduct(v, dir);
        if (!(c <= cos_limit)) {
            f32 t = 1.0f - dist / range;
            ratio = t * ((c - cos_limit) / (1.0f - cos_limit));
        }
    }
    return ratio;
}
