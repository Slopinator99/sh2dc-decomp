/* DemoPlayerSetHeight (src/Chacter/m3_djames.c, beta debug symbols, align) */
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

typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[0x90];
    V4 nrm;
    f32 h;
} Chara;
typedef struct {
    s8 pad0[0xC0];
    s32 nrm[4];
    s32 h;
} CharaI;
typedef struct {
    s32 hit;
    s8 pad4[0x10];
    f32 y;
    s8 pad18[8];
    V4 nrm;
    s8 pad30[0x10];
} Hit;
void func_0013BA60(Hit *, Chara *, f32 *, f32 *);

#pragma peephole off
void DemoPlayerSetHeight(Chara *c) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Hit h;
    register f32 *pa;
    register f32 *pb;
    register f32 *s;

    pa = a;
    #ifndef VERSION_2001
V2001(s = c->pos;, )
#endif
    asm {
        lq t7, V2001(0(s), 0x20(a0))
        sq t7, 0(pa)
    }
    pb = b;
    asm {
        lq t7, 0(pa)
        sq t7, 0(pb)
    }
    a[1] -= 250.0f;
    b[1] += 1500.0f;
    func_0013BA60(&h, c, pa, pb);
    if (h.hit == 1) {
        c->h = h.y;
        {
            V4 *n = &h.nrm;
            f32 x = n->x;
            f32 y = n->y;
            f32 z = n->z;
            f32 w = n->w;

            c->nrm.x = x;
            c->nrm.y = y;
            c->nrm.z = z;
            c->nrm.w = w;
        }
    } else {
        ((CharaI *)c)->h = 0;
        ((CharaI *)c)->nrm[3] = 0;
        ((CharaI *)c)->nrm[2] = 0;
        ((CharaI *)c)->nrm[1] = 0;
        ((CharaI *)c)->nrm[0] = 0;
    }
}
