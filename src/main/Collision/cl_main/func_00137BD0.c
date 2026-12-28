/* clCollectCharaHeightNormal (src/Collision/cl_main.c, beta debug symbols, align) */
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
    s8 pad30[0x90];
    f32 nrm[4];
    f32 h;
} Chara;
typedef struct {
    s32 hit;
    s8 pad4[0x10];
    f32 y;
    s8 pad18[8];
    f32 nrm[4];
    s8 pad30[0x10];
} Hit;
typedef struct { f32 x, y, z; s32 w; } V3W;
void func_0013BA60(Hit *, s32, V3W *, V3W *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void clCollectCharaHeightNormal(Chara *arg0) {
    V3W a __attribute__((aligned(16)));
    V3W b __attribute__((aligned(16)));
    Hit h __attribute__((aligned(16)));
    f32 *p;
    Chara *c;
    register f32 *s;
    register f32 *d;

    c = arg0;
    p = c->pos;
    a.x = arg0->pos[0];
    a.y = -500.0f + arg0->pos[1];
    a.z = arg0->pos[2];
    a.w = 0x3F800000;
    b.x = arg0->pos[0];
    b.y = 1500.0f + arg0->pos[1];
    b.z = arg0->pos[2];
    b.w = 0x3F800000;
    func_0013BA60(&h, 0, &a, &b);
    if (h.hit == 1) {
        p[1] = h.y;
        p[1] = h.y;
        d = c->nrm;
        s = h.nrm;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        c->h = h.y;
    }
}
