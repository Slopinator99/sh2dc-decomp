/* clCheckHitWallCollision (src/Collision/cl_main.c, beta debug symbols, fill) */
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
    s32 id;
    s8 pad4[0xC];
    f32 nrm[4];
    s32 x20;
    s8 pad24[0x2C];
} HitRec;
typedef struct {
    s32 id;
    s8 pad4[0x1C];
    union {
        f32 f[4];
        s32 i[4];
    } n;
    s32 x30;
    s8 pad34[0xC];
} WallHit;
typedef struct {
    s8 pad0[0x24];
    s32 ny;
} WallHitI;
typedef struct { s8 b[0x50]; } Wall;
void func_00137830(WallHit *, Wall *, s8 *);
extern HitRec D_004C5EC0[];

#ifndef VERSION_2001
#pragma peephole off
#endif
void clCheckHitWallCollision(s8 *arg0, s32 *count, Wall *walls, s32 *list) {
    WallHit h __attribute__((aligned(16)));
    register f32 *s;
    register f32 *d;

    for (; *list != -1; list++) {
        func_00137830(&h, &walls[*list], arg0);
        if (h.id != 0) {
            D_004C5EC0[*count].id = h.id;
            D_004C5EC0[*count].x20 = h.x30;
            h.n.i[1] = 0;
            d = D_004C5EC0[*count].nrm;
            s = h.n.f;
            asm {
                lq t7, 0(s)
                sq t7, 0(d)
            }
            (*count)++;
        }
    }
}
