/* shCharacterGetGroundInfoForShadow (src/Chacter/m3_sc.c, beta debug symbols, align) */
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
    s8 pad[0x20];
    f32 pos[4];
    s8 pad30[0x90];
    f32 nrm[4];
    f32 h;
} Ground;
Ground *func_0011ED60(s32, s16);

#ifndef VERSION_2001
#pragma peephole off
#endif
void shCharacterGetGroundInfoForShadow(register s32 *pos, register s32 *nrm, f32 *h, s32 arg3, s32 arg4) {
    register Ground *g;
    register f32 *q;

    g = func_0011ED60(arg3, (s16)arg4);
    if (g != NULL) {
        q = g->pos;
        asm {
            lq t7, 0(q)
            sq t7, 0(pos)
        }
        q = g->nrm;
        asm {
            lq t7, 0(q)
            sq t7, 0(nrm)
        }
        *h = g->h;
    }
}
