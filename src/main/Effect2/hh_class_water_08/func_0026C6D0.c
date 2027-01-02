/* CFLAGS: -O2,p */
/* Water08_Specular_Calculator: the original name is static and used in several files, so the file stands in front of it */
/* Specular_Calculator (src/Effect2/hh_class_water_08.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

void sceVu0SubVector();
f32 sceVu0InnerProduct(f32 *, f32 *);
void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32);
void sceVu0Normalize();
extern f32 _area03_view_list;

f32 Water08_Specular_Calculator(f32 *view_dir, f32 *dir, f32 *n0) {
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
    if (d < _area03_view_list) {
        r = 0.0f;
    } else {
        r = 1.0f - (1.0f - d) / (1.0f - _area03_view_list);
    }
    return r * s;
}

