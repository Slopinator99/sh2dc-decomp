/* CFLAGS: -O1,p */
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

f32 *func_00145A10(EnLOCAL_DATA *);
f32 func_00149050(EnLOCAL_DATA *, f32 *, f32 *);
V2001(f32 func_00146190(f32 *);, f32 func_00146190(f32 *, f32 *);)
f32 func_001461D0(f32, f32);
s32 func_00151C50(EnLOCAL_DATA *);

#pragma peephole off
s32 func_00151A60(EnLOCAL_DATA *arg0, f32 ang0) {
    f32 a;
    EnLOCAL_DATA *e;
    register f32 *p;
    register f32 d;
    register SubCharacter *q;
    f32 *t;
    f32 ang;

    e = arg0;
    ang = ang0;
    p = func_00145A10(arg0);
    t = &e->scp->pos.x;
    d = func_00149050(e, p, t);
    if (d >= 0.0f) {
        return 0;
    }
#ifdef VERSION_2001
    q = e->scp;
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
    }
#else
    q = e->scp;
    asm {
        addiu a1, q, 32
        lwc1 d, 0(p)
        lwc1 f8, 0(a1)
        lwc1 f9, 8(p)
        lwc1 f10, 8(a1)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
    }
#endif
    if (d > 5000.0f) {
        return 0;
    }
#ifdef VERSION_2001
    a = func_00146190(p, (f32 *)((s8 *)q + 0x20));
#else
    a = func_00146190(p);
#endif
    a = func_001461D0(a, ang);
    if (d < 550.0f && a < 0.5235988f) {
        return 3;
    }
    if (d < 4000.0f && a < 0.5235988f && func_00151C50(e)) {
        return 2;
    }
    if (a > 1.3962634f) {
        return 0;
    }
    return 1;
}
