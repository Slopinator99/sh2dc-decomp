/* CFLAGS: -O2,p */
/* enCheckHitEyes2 (src/Enemy/en_common.c, beta debug symbols, align) */
#include "saigo_as_e01.h"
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
    s8 pad0[0x10];
    s16 type;
    s8 pad12[0xE];
    f32 pos[4];
} Chara;
typedef union {
    struct {
        s32 hit;
        s8 pad4[0xC];
        Chara *chr;
    } c;
    struct {
        s32 hit;
        s8 pad4[0xC];
        f32 p10[4];
        f32 p20[4];
    } p;
} EyeHit2;
void func_0013B9F0(EyeHit2 *, void *, f32 *, f32 *, s32);
extern EyeHit2 D_0058B2F0;

typedef struct {
    s8 pad0[0x10];
    s32 flags;
    s8 pad14[0xC];
    s8 *model;
} En2;

f32 func_00149490(En2 *e, register f32 *pa, register f32 *b) {
    register f32 *q;
    Chara *c;
    EyeHit2 *h;
    register f32 d;

    h = &D_0058B2F0;
    func_0013B9F0(h, e->model, pa, b, 1);
    if (h->c.hit == 0) {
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
            .word 0x46000004 /* sqrt.s f0, f0 */
#ifdef VERSION_2001
nop
nop
#endif
        }
        return -d;
    }
    if (h->c.hit == 3) {
        c = h->c.chr;
        if (c->type < V2001S(0x12F, 0x12F, 0x12E) && !(e->flags & 0x200)) {
#ifndef VERSION_2001
            asm {
                addiu v0, c, 0x20
            }
#endif
        asm {
            lwc1 d, 0(pa)
#ifdef VERSION_2001
 lwc1 f8, 32(c)
#else
            .word 0xC4480000 /* lwc1 f8, 0(v0) */
#endif
            lwc1 f9, 4(pa)
            sub.s d, d, f8
#ifdef VERSION_2001
 lwc1 f10, 36(c)
#else
            .word 0xC44A0004 /* lwc1 f10, 4(v0) */
#endif
            mula.s d, d
            lwc1 d, 8(pa)
#ifdef VERSION_2001
 lwc1 f8, 40(c)
#else
            .word 0xC4480008 /* lwc1 f8, 8(v0) */
#endif
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46000004 /* sqrt.s f0, f0 */
#ifdef VERSION_2001
nop
nop
#endif
        }
            return -d;
        }
#ifndef VERSION_2001
        asm {
            addiu v0, h, 0x20
        }
#endif
        asm {
            lwc1 d, 0(pa)
#ifdef VERSION_2001
 lwc1 f8, 32(h)
#else
            .word 0xC4480000 /* lwc1 f8, 0(v0) */
#endif
            lwc1 f9, 4(pa)
            sub.s d, d, f8
#ifdef VERSION_2001
 lwc1 f10, 36(h)
#else
            .word 0xC44A0004 /* lwc1 f10, 4(v0) */
#endif
            mula.s d, d
            lwc1 d, 8(pa)
#ifdef VERSION_2001
 lwc1 f8, 40(h)
#else
            .word 0xC4480008 /* lwc1 f8, 8(v0) */
#endif
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46000004 /* sqrt.s f0, f0 */
#ifdef VERSION_2001
nop
nop
nop
#endif
        }
        return d;
    }
#ifndef VERSION_2001
    asm {
        addiu v0, h, 0x10
    }
#endif
        asm {
            lwc1 d, 0(pa)
#ifdef VERSION_2001
 lwc1 f8, 16(h)
#else
            .word 0xC4480000 /* lwc1 f8, 0(v0) */
#endif
            lwc1 f9, 4(pa)
            sub.s d, d, f8
#ifdef VERSION_2001
 lwc1 f10, 20(h)
#else
            .word 0xC44A0004 /* lwc1 f10, 4(v0) */
#endif
            mula.s d, d
            lwc1 d, 8(pa)
#ifdef VERSION_2001
 lwc1 f8, 24(h)
#else
            .word 0xC4480008 /* lwc1 f8, 8(v0) */
#endif
            sub.s f9, f9, f10
            sub.s d, d, f8
            madda.s f9, f9
            madd.s d, d, d
            .word 0x46000004 /* sqrt.s f0, f0 */
        }
    return d;
}
