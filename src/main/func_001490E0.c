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
    s8 pad0[0x10];
    s32 flags;
    s8 pad14[0xC];
    Model *model;
} Enemy;
typedef struct {
    s32 hit;
    s8 pad4[0xC];
    f32 p10[4];
} EyeHit;
void func_0013BC60(EyeHit *, f32 *, f32 *);
extern EyeHit D_0058B2F0;

#pragma peephole off
f32 func_001490E0(Enemy *e, register f32 *p1, register f32 *p2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    EyeHit *h;
    register f32 *pa;
    register f32 *q;
    register f32 d;
    f32 y;

    h = &D_0058B2F0;
    pa = a;
    asm {
        lq t7, 0(p2)
        sq t7, 0(pa)
    }
    pa = b;
    asm {
        lq t7, 0(p1)
        sq t7, 0(pa)
    }
    if (e->flags & 0x40) {
        y = 50.0f + e->model->pos[1];
        b[1] = y;
        a[1] = y;
    } else {
        y = e->model->pos[1] - 50.0f;
        b[1] = y;
        a[1] = y;
    }
    func_0013BC60(h, a, b);
    if (h->hit == 1) {
        pa = a;
        q = V2001(h->p10, (f32 *)h);
        asm {
            lwc1 d, 0(pa)
            lwc1 f8, V2001(0, 16)(q)
            lwc1 f9, 8(pa)
            lwc1 f10, V2001(8, 24)(q)
            sub.s d, d, f8
            sub.s f9, f9, f10
            mula.s d, d
            madd.s d, f9, f9
            .word 0x46000004
#ifdef VERSION_2001
nop
nop
nop
#endif
        }
        return d;
    }
    pa = a;
    q = b;
    asm {
        lwc1 d, 0(pa)
        lwc1 f8, 0(q)
        lwc1 f9, 8(pa)
        lwc1 f10, 8(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46000004
    }
    return -d;
}
