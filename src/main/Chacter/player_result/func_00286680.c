/* GameMoveDistanceCountUp (src/Chacter/player_result.c, beta debug symbols, align) */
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
    s8 pad30[0xB0];
    f32 prev[4];
} Chara;
extern f32 D_012361FC;
extern f32 D_012361F8;

#ifndef VERSION_2001
#pragma peephole off
#endif
void GameMoveDistanceCountUp(Chara *c, s32 type) {
    register f32 *a;
    register f32 *b;
    register f32 d;

    a = c->pos;
    b = c->prev;
    asm {
        lwc1 d, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s d, d, f8
        lwc1 f10, 4(b)
        mula.s d, d
        lwc1 d, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s d, d, f8
        madda.s f9, f9
        madd.s d, d, d
        .word 0x46010044
    }
    if (d < 200.0f) {
        switch (type) {
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            D_012361FC += d;
            break;
        default:
            D_012361F8 += d;
            break;
        }
    }
}
