/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z; } Key; typedef struct { u8 p0[0x13]; u8 k; u8 k2; u8 n; u8 p16[2]; f32 t; s8 p1C[4]; f32 v20[4]; f32 v30[4]; } A;
extern f32 D_003A6770[][4], D_003A6780[][4];
extern f32 D_003A6790[][4]; extern f32 D_003A67C0[][4]; extern Key D_003A6800[]; void func_002BE6F0(f32 *, f32 *, f32 *, f32); void func_002BDD80(f32 *, f32 *, f32 *, f32);
#pragma usefloatacc on
u32 func_00278A50(A *a) {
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

    ss = D_003A6770[a->k2]; se = D_003A6780[a->k2];
    rs = D_003A6790[a->k];
    re = D_003A67C0[a->k];
    s2 = s1 = s0 = 0.0f;
    k = D_003A6800;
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
    func_002BE6F0(a->v30, re, rs, fa);
    func_002BDD80(a->v20, se, ss, fb);
    return 0;
}
