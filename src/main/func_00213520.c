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
typedef struct Enemy {
    s8 pad0[2];
    s8 b2;
    s8 b3;
    s8 b4;
    s8 pad5[0x1B];
    Model *model;
    s8 pad24[0x78];
    f32 dist;
    s8 padA0[0x28];
    struct Enemy *other;
} Enemy;
f32 *func_00145A10(Enemy *);
f32 func_00149050(Enemy *, f32 *, f32 *);
s32 func_00145580(Enemy *);
f32 func_00213EB0(void);
s32 func_00145640(Enemy *);
f32 func_00146190(f32 *, f32 *);
f32 func_001461D0(f32, f32);
extern s32 D_0058B338;


s32 func_00213520(Enemy *arg0) {
    register f32 *p;
    s32 n;
    f32 *t;
    f32 *u;
    register f32 d;
    f32 a;
    Model *m;
    f32 x;
    register f32 r;
    f32 *pos;
    Enemy *o;
    register Enemy *q;
    s32 b;
    Enemy *e;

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
    d = e->dist;
    if (d > func_00213EB0()) {
        return 0;
    }
    if (func_00145640(e)) {
        return 1;
    }
    o = e->other;
    if (o != NULL) {
        if ((o->b2 == 6 && o->b3 < 2) || (b = (o = e->other)->b2) == 7 || (b == 3 && o->b3 == 4)) {
            return 1;
        }
    }
    u = e->model->pos;
    a = func_00146190(p, u);
    a = func_001461D0(a, e->model->rot);
    if (e->b4 == 2 && d < 1100.0f) {
        q = e->other;
        if (q != NULL) {
            asm {
#ifndef VERSION_2001
                lw v0, 32(q)
                .word 0x24430020
                lw v0, 32(e)
                .word 0x24420020
                lwc1 r, 0(v0)
                .word 0xC4680000
                lwc1 f9, 8(v0)
                .word 0xC46A0008
#else
                lw v1, 32(q)
                lw v0, 32(e)
                lwc1 r, 32(v0)
                lwc1 f8, 32(v1)
                lwc1 f9, 40(v0)
                lwc1 f10, 40(v1)
#endif
                sub.s r, r, f8
                sub.s f9, f9, f10
                mula.s r, r
                madd.s r, f9, f9
                .word 0x46020084
#ifdef VERSION_2001
                nop
                nop
#endif
            }
            if (!(r > 1100.0f)) {
                goto skip;
            }
        }
        m = e->model;
        x = m->pos[0];
        if (x > -22100.0f && x < -17900.0f) {
            x = m->pos[2];
            if (x > 19500.0f && x < 24500.0f) {
                return 4;
            }
        }
    }
skip:
    if (d < 1250.0f && a < 0.17453292f) {
        return 2;
    }
    return 1;
}
