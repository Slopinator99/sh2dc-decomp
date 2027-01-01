/* Object_Motion_00 (src/Effect2/hh_class_blood_04.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Key;
typedef struct {
    u8 pad0[0x18];
    f32 t;
    s8 pad1C[0x14];
    f32 o30;
    f32 o34;
    u32 n;
} Anim;
typedef struct {
    u8 pad0[0x38];
    s32 idx;
} Def;
extern f32 D_003A84B0;
extern f32 D_003A84B8;
extern f32 D_003A8508;
extern f32 D_003A8510;
extern Key D_003A8520[];

#pragma usefloatacc on
u32 func_00287A50(Anim *a) {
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
    f32 s0;

    a0 = D_003A84B0;
    a1 = D_003A84B8;
    b0 = D_003A8508;
    b1 = D_003A8510;
    s2 = s1 = s0 = 0.0f;
    k = D_003A8520;
    n = a->n;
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
        if (a->t > nx) {
            a->n++;
        }
        break;
    case 1:
        if (a->t > nx) {
            a->n++;
        }
        break;
    case 2:
        if (a->t > nx) {
            a->n++;
        }
        break;
    }
    {f32 d = a->t - s0; nx = d / (nx - s0);}
    if (nx > 1.0f) {
        nx = 1.0f;
    }
    s1 = s1 + nx * (ny - s1);
    nx = s2 + nx * (nz - s2);
    a->o30 = b1 * s1 + b0 * (1.0f - s1);
    a->o34 = a1 * nx + a0 * (1.0f - nx);
    return 0;
}
