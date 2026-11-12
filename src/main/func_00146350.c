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
} Model;
typedef struct {
    s8 pad0[0x20];
    Model *model;
    s8 pad24[0x78];
    f32 dist;
    s8 padA0[4];
    f32 fA4;
} Enemy;
typedef struct {
    f32 range[4];
    f32 ang;
    f32 far[5];
    f32 r[3];
    f32 a[3];
} Tbl;
f32 *func_00145A10(Enemy *);
f32 func_00149050(Enemy *, f32 *, f32 *);
f32 func_00146190(f32 *, f32 *);
f32 func_001461D0(f32, f32);
s32 func_00145640(Enemy *);
s32 func_00145580(Enemy *);
void func_00146690(Enemy *);
void func_001466F0(Enemy *);
s32 func_00144AD0(Enemy *);
extern s32 D_0058B2DC;
extern s32 D_0058B338;

s32 func_00146350(Enemy *e, Tbl *t, f32 ang) {
    f32 d;
    f32 *u;
    s32 i;
    f32 *m;
    f32 a;
    s32 r;
    f32 *p;

    p = func_00145A10(e);
    m = e->model->pos;
    d = func_00149050(e, p, m);
    u = e->model->pos;
    a = func_001461D0(func_00146190(p, u), ang);
    d = -d;
    if (D_0058B2DC & 1) {
        e->fA4 = 0.0f;
        if (d <= 0.0f || func_00145640(e)) {
            return 0;
        }
        for (i = 0; i < 3 && t->r[i]; i++) {
            if (d < t->r[i] && a < t->a[i]) {
                return i + 3;
            }
        }
        return 0;
    }
    r = 1;
    if (d > 0.0f && d < t->range[D_0058B338] && a < t->ang) {
        if (func_00145580(e)) {
            func_00146690(e);
            goto check;
        }
        if (!e->fA4) {
            goto check;
        }
        func_001466F0(e);
        return 0;
    }
    if (func_00145580(e)) {
        func_00146690(e);
        goto check;
    }
    func_001466F0(e);
    if (e->dist > t->far[func_00144AD0(e)]) {
        return 0;
    }
    r = 2;
check:
    if (func_00145640(e) || d <= 0.0f) {
        return r;
    }
    for (i = 0; i < 3 && t->r[i]; i++) {
        if (d < t->r[i] && a < t->a[i]) {
            return i + 3;
        }
    }
    return r;
}
