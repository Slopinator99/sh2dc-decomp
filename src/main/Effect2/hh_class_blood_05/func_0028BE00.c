/* Blood05_Object_Motion_00: the original name is static and used in several files, so the file stands in front of it */
/* Object_Motion_00 (src/Effect2/hh_class_blood_05.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_blood_05.h"
#include "sh2_types.h"


typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Key;
extern f32 D_003A9EE0[];
extern volatile f32 D_003A9EE8[];
extern volatile f32 D_003A9F78[];
extern f32 D_003A9F80[];
extern Key *D_003A9FC8[];

#pragma usefloatacc on
u32 Blood05_Object_Motion_00(HH_Object_Blood_05 *a, ImpactQueue_Element *def) {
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
    a0 = D_003A9EE0[idx];
    a1 = D_003A9EE8[idx];
    b0 = D_003A9F78[idx];
    b1 = D_003A9F80[idx];
    s2 = s1 = s0 = 0.0f;
    k = D_003A9FC8[idx];
    n = a->Motion_Step;
    m = n;
    if (n > 1) {
        m = 1;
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
