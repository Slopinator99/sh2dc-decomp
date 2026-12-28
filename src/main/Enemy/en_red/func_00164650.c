/* enREDCanSeePlayer (src/Enemy/en_red.c, beta debug symbols, fill) */
#include "saigo_as_2001.h"
#include "version.h"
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
    s8 pad0[4];
    s8 b4;
    s8 pad5[4];
    s8 b9;
    s8 padA[0xA];
    s32 i14;
    s8 pad18[8];
    Model *model;
    s8 pad24[0x78];
    f32 dist;
    s8 padA0[0x20];
    s32 iC0;
} Enemy;
f32 *func_00145A10(Enemy *);
f32 func_00149050(Enemy *, f32 *, f32 *);
s32 func_00145580(Enemy *);
f32 func_001651A0(void);
s32 func_00146750(Enemy *);
f32 func_00146190(f32 *, f32 *);
f32 func_001751B0(f32);
s32 func_00145640(Enemy *);
f32 func_001757A0(void);
extern s32 D_0058B338;
extern s32 D_0058B2DC;

s32 func_00164650(Enemy *arg0) {
    register f32 b;
    f32 *t;
    f32 a;
    s32 n;
    register V2001(f32, Model) *q;
    Enemy *e;
    register f32 d;
    register f32 *p;

    e = arg0;
    p = func_00145A10(arg0);
    n = D_0058B338;
    t = e->model->pos;
    d = func_00149050(e, p, t);
    if (d >= 0.0f) {
        if (n > 0 && func_00145580(e)) {
            return 1;
        }
        return 0;
    }
    if (e->dist > func_001651A0()) {
        return 0;
    }
    if (func_00146750(e) == 0) {
        return 1;
    }
    if (e->b9 == 1 && e->i14 < 48000) {
        return 1;
    }
#ifdef VERSION_2001
    q = e->model;
    asm {
        lwc1 d, 0(p)
        lwc1 f8, 0x20(q)
        lwc1 f9, 8(p)
        lwc1 f10, 0x28(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
        nop
    }
#else
    q = e->model->pos;
    asm {
        lwc1 d, 0(p)
        .word 0xC4A80000
        lwc1 f9, 8(p)
        .word 0xC4AA0008
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
    }
#endif
    a = func_001751B0(func_00146190(p, V2001(q, (f32 *)((s8 *)q + 0x20))) - e->model->rot);
    asm {
        abs.s b, a
    }
    if (func_00145640(e)) {
        if (d < 500.0f && a < 0.5235988f && a > -0.6981317f && func_001757A0() < 0.05f) {
            return 4;
        }
        return 1;
    }
    if (e->b4 == 2 && d < 500.0f && b < 0.5235988f) {
        return 5;
    }
    if (e->iC0 >= 3 && d < 1500.0f && b < 0.12217305f) {
        return 3;
    }
    if (d < 900.0f && b < 0.17453292f) {
        return 2;
    }
    if (d < 500.0f && a < 0.5235988f && a > -0.6981317f) {
        return 4;
    }
    if (D_0058B2DC & 1) {
        return 0;
    }
    return 1;
}
