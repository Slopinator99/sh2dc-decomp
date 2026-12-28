/* shadow_set_micro_params (src/sh2shd/sh2shd_shadow_vu1_packet.c, beta debug symbols, align) */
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

typedef struct { f32 m[4][4]; } M44;
typedef struct {
    M44 local;
    M44 a;
    M44 b;
    s8 padC0[0xE8];
    s32 x1A8;
    s8 pad1AC[0x44];
    f32 cam[4];
} Shadow;
typedef struct {
    s8 pad[0x150];
    M44 a;
    M44 b;
} ShadowSrc;
void vcGetNowCamPos(f32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void shadow_set_micro_params(register Shadow *sh, ShadowSrc *src, register M44 *mtx, s32 arg3) {
    register M44 *d;
    register M44 *s;

    asm {
        lq t6, 0(mtx)
        lq t7, 0x10(mtx)
        sq t6, 0(sh)
        sq t7, 0x10(sh)
        lq t6, 0x20(mtx)
        lq t7, 0x30(mtx)
        sq t6, 0x20(sh)
        sq t7, 0x30(sh)
    }
    d = &sh->a;
    s = &src->a;
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
    }
    d = &sh->b;
    s = &src->b;
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
    }
    vcGetNowCamPos(sh->cam);
    sh->x1A8 = arg3;
}
