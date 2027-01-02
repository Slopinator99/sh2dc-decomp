/* CFLAGS: -O2,p */
/* Blood00_Motion: a name of ours, the original name is not known */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z; } Key; typedef struct { u8 p0[0x13]; u8 k; u8 k2; u8 n; u8 p16[2]; f32 t; s8 p1C[4]; f32 v20[4]; f32 v30[4]; } A;
extern f32 *D_00399B00, *D_00399B08;
extern f32 D_00399B10[][4]; extern f32 _scale_end_list[][4]; extern Key _motion_info[]; void sceVu0InterVectorXYZ(f32 *, f32 *, f32 *, f32); void sceVu0InterVector(f32 *, f32 *, f32 *, f32);
#pragma usefloatacc on
u32 Blood00_Motion(A *a) {
    f32 *ss;
    f32 *se;
    f32 nx;
    f32 *rs;
    f32 *re;
    Key *k;
    u32 i;
    f32 s1;
    u32 m;
    f32 ny;
    u32 n;
    f32 fa;
    f32 fb;
    f32 s2;
    f32 nz;
    f32 s0;

    ss = D_00399B00; se = D_00399B08;
    rs = D_00399B10[a->k];
    re = _scale_end_list[a->k];
    s2 = s1 = s0 = 0.0f;
    k = _motion_info;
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
    switch ((u8)n) {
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
    fa = s1 + nx * (ny - s1);
    fb = s2 + nx * (nz - s2);
    sceVu0InterVectorXYZ(a->v30, re, rs, fa);
    sceVu0InterVectorXYZ(a->v20, se, ss, fb);
    return 0;
}
