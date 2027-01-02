/* Water20_Object_Motion_00: the original name is static and used in several files, so the file stands in front of it */
/* Object_Motion_00 (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_water_20.h"
#include "sh2_types.h"


typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Key;
extern f32 D_0039C730[];
extern volatile f32 D_0039C738[];
extern volatile f32 D_0039C740[];
extern f32 D_0039C748[];
extern Key D_0039C750[];

#pragma usefloatacc on
u32 Water20_Object_Motion_00(HH_Object_Water_20 *a, ImpactQueue_Element *def) {
    f32 a0;
    f32 b1;
    f32 a1;
    Key *k;
    f32 b0;
    f32 nx;
    u32 i;
    f32 s1;
    u32 m;
    f32 ny;
    u32 n;
    f32 s2;
    f32 nz;
    s32 idx;
    f32 s0;

    idx = def->Option.Int_Value[0];
    a0 = D_0039C730[idx];
    a1 = D_0039C738[idx];
    b0 = D_0039C740[idx];
    b1 = D_0039C748[idx];
    s2 = s1 = s0 = 0.0f;
    k = D_0039C750;
    n = a->Motion_Step;
    m = n;
    if (n > 2) {
        m = 2;
    }
    i = 0;
    for (; i < m + 1; ) {

        s0 += k[i].x;
        s1 += k[i].y;
        s2 += k[i].z;
        i++;
    }
    nx = s0 + k[i].x;
    ny = s1 + k[i].y;
    nz = s2 + k[i].z;
    switch (n) {
    case 0:
        if ((*(f32 *)(int *)&a->Timer) > nx) {
            a->Motion_Step++;
        }
        break;
    case 1:
        if ((*(f32 *)(int *)&a->Timer) > nx) {
            a->Motion_Step++;
        }
        break;
    case 2:
        if ((*(f32 *)(int *)&a->Timer) > nx) {
            a->Motion_Step++;
        }
        break;
    }
    {f32 d = (*(f32 *)(int *)&a->Timer) - s0; nx = d / (nx - s0);}
    if (nx > 1.0f) {
        nx = 1.0f;
    }
    s1 = s1 + nx * (ny - s1);
    nx = s2 + nx * (nz - s2);
    a->Scale = b1 * s1 + b0 * (1.0f - s1);
    a->Alpha = a1 * nx + a0 * (1.0f - nx);
    return 0;
}
