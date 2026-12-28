/* enGetNearOtherEnemy (src/Enemy/en_common.c, beta debug symbols, exact) */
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
    s8 pad30[0x140];
    s32 flags;
} Model;
typedef struct {
    s8 active;
    s8 pad1[0x1F];
    Model *model;
    s8 pad24[0xEC];
} Enemy;
extern Enemy D_00588F10[0x20];

#pragma peephole off
Enemy *enGetNearOtherEnemy(Enemy *self) {
    Enemy *best;
    s32 i;
    f32 bd;
    Model *m;
    register Enemy *e;
    register f32 d;
    register f32 *b;
    register f32 *a;

    e = D_00588F10;
    best = NULL;
    bd = 3.4028235e38f;
    for (i = 0; i < 0x20; i++, e++) {
        if (!e->active) {
            continue;
        }
        if (e == self) {
            continue;
        }
        m = e->model;
        if (m->flags & 2) {
            continue;
        }
        b = V2001(m->pos, (f32 *)m);
        a = V2001(self->model->pos, (f32 *)self->model);
        asm {
            lwc1 d, V2001(0, 32)(a)
            lwc1 f8, V2001(0, 32)(b)
            lwc1 f9, V2001(4, 36)(a)
            sub.s d, d, f8
            lwc1 f10, V2001(4, 36)(b)
            mula.s d, d
            lwc1 d, V2001(8, 40)(a)
            lwc1 f8, V2001(8, 40)(b)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46010044
#ifdef VERSION_2001
nop
nop
#endif
        }
        if (d < bd) {
            best = e;
            bd = d;
        }
    }
    return best;
}
