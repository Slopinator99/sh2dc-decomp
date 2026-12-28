/* CFLAGS: -O1,p */
#include "saigo_as_2001.h"
#include "version.h"
/* enONICanSeeCharacter (src/Enemy/en_oni.c, beta debug symbols, align) */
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
} Enemy;
f32 func_00149050(Enemy *, f32 *, f32 *);
f32 func_00213EB0(void);
f32 func_00146190(f32 *, f32 *);
f32 func_001461D0(f32, f32);
extern s32 D_0058B2DC;

#ifndef VERSION_2001
#pragma peephole off
#endif
s32 func_00213820(Enemy *arg0, Model *m) {
    register f32 *q;
    register f32 *p;
    f32 a;
    f32 *t;
    f32 *u;
    Enemy *e;
    register f32 d;

    e = arg0;
    p = m->pos;
    t = arg0->model->pos;
    d = func_00149050(arg0, p, t);
    if (d >= 0.0f) {
        return 0;
    }
    q = e->model->pos;
    asm {
        lwc1 d, 0(p)
        lwc1 f8, 0(q)
        lwc1 f9, 8(p)
        lwc1 f10, 8(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46140504
#ifdef VERSION_2001
        nop
        nop
        nop
#endif
    }
    if (d > func_00213EB0()) {
        return 0;
    }
    u = e->model->pos;
    a = func_00146190(p, u);
    a = func_001461D0(a, e->model->rot);
    if (d < 1250.0f && a < 0.17453292f) {
        return 2;
    }
    if (D_0058B2DC & 1) {
        return 0;
    }
    return 1;
}
