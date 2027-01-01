/* CFLAGS: -O1,p */
/* enREDCanSeeCharacter (src/Enemy/en_red.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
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

f32 func_00149050(EnLOCAL_DATA *, f32 *, f32 *);
f32 func_001651A0(void);
f32 func_001751B0(f32);
f32 func_00146190(f32 *, f32 *);
typedef struct {
    f32 x0;
    f32 z0;
    f32 x1;
    f32 z1;
} Rect;
extern Rect D_0058B210[];
extern s32 D_0058B2D4;

#pragma peephole off
s32 func_00164A20(EnLOCAL_DATA *arg0, SubCharacter *m) {
    s32 i;
    register f32 *p;
    register f32 d;
    f32 z;
    f32 a;
    f32 x;
    EnLOCAL_DATA *e;
    register f32 *q;
    Rect *r;
    f32 *u;
    f32 *t;
    register f32 b;

    e = arg0;
    p = &m->pos.x;
    t = &arg0->scp->pos.x;
    d = func_00149050(arg0, p, t);
    if (d >= 0.0f) {
        return 0;
    }
    q = V2001(&e->scp->pos.x, (f32 *)e->scp);
    asm {
        lwc1 d, 0(p)
        lwc1 f8, V2001(0, 32)(q)
        lwc1 f9, 8(p)
        lwc1 f10, V2001(8, 40)(q)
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
    if (d > func_001651A0()) {
        return 0;
    }
    u = &e->scp->pos.x;
    a = func_00146190(p, u);
    a = func_001751B0(a - e->scp->rot.y);
    b = a;
    asm {
        abs.s a, a
    }
    if (d < 900.0f && a < 0.17453292f) {
        return 2;
    }
    if (d < 1500.0f && a < 0.12217305f) {
        return 3;
    }
    if (d < 500.0f && b < 0.5235988f && b > -0.6981317f) {
        return 4;
    }
    for (r = D_0058B210, i = 0; i < D_0058B2D4; i++, r++) {
        x = p[0];
        if (x >= r->x0 && x <= r->x1) {
            z = p[2];
            if (z >= r->z0 && z <= r->z1) {
                return 0;
            }
        }
    }
    return 1;
}
