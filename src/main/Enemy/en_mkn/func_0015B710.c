/* enMKNCanSeePlayer2 (src/Enemy/en_mkn.c, beta debug symbols, align) */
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
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[4];
    f32 rot;
} Model;
typedef struct {
    s8 pad0[0x20];
    Model *model;
    s8 pad24[0x78];
    f32 dist;
} Enemy;
f32 *func_00145A10(Enemy *);
f32 func_00149050(Enemy *, f32 *, f32 *);
f32 func_00146190(f32 *, f32 *);
f32 func_001461D0(f32, f32);
f32 func_00145BB0(Enemy *);
s32 func_00145640(Enemy *);
extern s32 D_0058B338;
extern s32 D_0058B33C;

s32 func_0015B710(Enemy *arg0) {
    Enemy *e;
    f32 *p;
    s32 n;
    Model *m;
    register f32 v;
    f32 d;
    f32 *u;
    f32 *t;
    f32 y;
    f32 a;
    f32 b;

    e = arg0;
    p = func_00145A10(arg0);
    n = D_0058B338;
    m = e->model;
    y = m->pos[1];
    v = p[1] - y;
    asm {
        abs.s v, v
    }
    if (v > 500.0f) {
        return 0;
    }
    t = m->pos;
    d = func_00149050(e, p, t);
    if (d >= 0.0f) {
        return 0;
    }
    d = e->dist;
    u = e->model->pos;
    a = func_00146190(p, u);
    b = func_001461D0(a, e->model->rot);
    if (n == 0) {
        if (d > 3500.0f) {
            return 0;
        }
        goto near;
    }
    if (D_0058B33C & 1) {
        b = func_001461D0(func_00145BB0(e) + 3.1415927f, a);
        if (d <= 2250.0f && b <= 0.6981317f) {
            goto near;
        }
        if (d < 900.0f) {
            return 1;
        }
        return 0;
    }
    if (d <= 1250.0f && b <= 1.5707964f) {
        goto near;
    }
    if (d < 900.0f) {
        return 1;
    }
    return 0;
near:
    if (d < 1000.0f && func_00145640(e) == 0) {
        return 2;
    }
    return 1;
}
