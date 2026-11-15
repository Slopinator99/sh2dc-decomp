/* Object_Motion_00 (src/Effect2/hh_class_water_20.c, beta debug symbols, exact) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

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
extern f32 D_0039C730[];
extern volatile f32 D_0039C738[];
extern volatile f32 D_0039C740[];
extern f32 D_0039C748[];
extern Key D_0039C750[];

#pragma usefloatacc on
u32 func_002580B0(Anim *a, Def *def) {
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

    idx = def->idx;
    a0 = D_0039C730[idx];
    a1 = D_0039C738[idx];
    b0 = D_0039C740[idx];
    b1 = D_0039C748[idx];
    s2 = s1 = s0 = 0.0f;
    k = D_0039C750;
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
