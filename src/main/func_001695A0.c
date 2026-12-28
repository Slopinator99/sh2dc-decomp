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
} Model;
typedef struct {
    s8 pad0[0x20];
    Model *model;
} Enemy;
s32 func_00169700(Enemy *, f32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
s32 func_001695A0(Enemy *arg0) {
    Enemy *e;
    f32 p[4] __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    e = arg0;
    if (func_00169700(arg0, arg0->model->pos)) {
        return 1;
    }
    s = e->model->pos;
    d = p;
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
    p[0] -= 150.0f;
    if (func_00169700(e, d)) {
        return 1;
    }
    p[0] = 150.0f + e->model->pos[0];
    if (func_00169700(e, p)) {
        return 1;
    }
    p[0] = e->model->pos[0];
    p[2] -= 150.0f;
    if (func_00169700(e, p)) {
        return 1;
    }
    p[2] = 150.0f + e->model->pos[2];
    if (func_00169700(e, p)) {
        return 1;
    }
    return 0;
}
