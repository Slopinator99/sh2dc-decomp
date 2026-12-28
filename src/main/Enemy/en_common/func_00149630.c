/* enCheckPlayerHitEyes (src/Enemy/en_common.c, beta debug symbols, align) */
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
    s8 pad30[0x74];
    f32 eye;
} Head;
typedef struct {
    s8 pad0[0x160];
    Head *head;
} Model;
typedef struct {
    s8 pad0[0x20];
    Model *model;
} Enemy;
typedef struct {
    s32 hit;
    s8 pad4[0xC];
    f32 p10[4];
    f32 p20[4];
} EyeHit;
void func_0013B9F0(EyeHit *, Head *, f32 *, f32 *, s32);
extern EyeHit D_0058B2F0;

#pragma peephole off
f32 enCheckPlayerHitEyes(Enemy *e, register f32 *target) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    EyeHit *h;
    register f32 *s;
    register f32 *pa;
    register f32 *pb;
    register f32 *q;
    register f32 d;
    f32 y;
    Head *hd;

    h = &D_0058B2F0;
    s = V2001(e->model->head->pos, (f32 *)e->model->head);
    pa = a;
    asm {
        lq t7, V2001(0, 32)(s)
        sq t7, 0(pa)
    }
    pb = b;
    asm {
        lq t7, 0(target)
        sq t7, 0(pb)
    }
    y = e->model->head->eye;
    a[1] = y;
    b[1] = y;
    hd = e->model->head;
    func_0013B9F0(h, hd, pa, pb, 0);
    if (h->hit == 0) {
        pa = a;
        q = b;
        asm {
            lwc1 d, 0(pa)
            lwc1 f8, 0(q)
            lwc1 f9, 4(pa)
            sub.s d, d, f8
            lwc1 f10, 4(q)
            mula.s d, d
            lwc1 d, 8(pa)
            lwc1 f8, 8(q)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46000004
#ifdef VERSION_2001
nop
nop
#endif
        }
        return -d;
    }
    if (h->hit == 3) {
        pa = a;
        q = V2001(h->p20, (f32 *)h);
        asm {
            lwc1 d, 0(pa)
            lwc1 f8, V2001(0, 32)(q)
            lwc1 f9, 4(pa)
            sub.s d, d, f8
            lwc1 f10, V2001(4, 36)(q)
            mula.s d, d
            lwc1 d, 8(pa)
            lwc1 f8, V2001(8, 40)(q)
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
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
    q = V2001(h->p10, (f32 *)h);
    asm {
        lwc1 d, 0(pa)
        lwc1 f8, V2001(0, 16)(q)
        lwc1 f9, 4(pa)
        sub.s d, d, f8
        lwc1 f10, V2001(4, 20)(q)
        mula.s d, d
        lwc1 d, 8(pa)
        lwc1 f8, V2001(8, 24)(q)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        .word 0x46000004
    }
    return d;
}
