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
    s8 pad[0x20];
    f32 pos[4];
} Model;
typedef struct {
    s8 pad0[3];
    s8 state;
    s8 pad4[4];
    s8 flag;
    s8 pad9[0x17];
    Model *model;
    s8 pad24[0x9C];
    f32 pos[4];
} Enemy;
s32 func_0016C7F0(Enemy *);
s32 func_001451B0(Enemy *);
void func_0016DBC0(Enemy *);
void func_001453F0(Enemy *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void func_0016D9C0(Enemy *arg0) {
    Enemy *e;
    register f32 *s;
    register f32 *d;

    e = arg0;
    if (!arg0->state) {
        if (!func_0016C7F0(e)) {
            return;
        }
        s = e->model->pos;
        d = e->pos;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        e->state++;
    }
    if (func_001451B0(e)) {
        func_0016DBC0(e);
        func_001453F0(e);
        return;
    }
    e->flag = 0;
}
