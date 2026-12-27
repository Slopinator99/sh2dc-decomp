/* CFLAGS: -O1,p */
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
#pragma opt_common_subs on

extern volatile u32 D_1137C68;
extern volatile u32 D_1137800;
extern volatile u32 D_11377C8;
extern volatile u32 D_11377DC;
extern volatile u32 D_11377EC;
extern volatile u32 D_11377FC;
extern u8 D_1137C4A;
extern u8 D_1137C4B;
extern f32 D_1137BA8, D_1137BA4, D_1137B9C, D_1137BA0;
extern u8 D_12361E4;
extern u8 D_1236254;
extern f32 D_1236210, D_1236208, D_123620C;

/* Four score counters from story flags, then one of four result flags. The asm mtc1 constants and the block locals
   only steer register choice / stop CSE of the 2.0f; the logic follows the original branch order. */
s32 func_01F26670(void) {
    s32 a = 5;
    s32 b = 3;
    s32 c = 2;
    s32 d = 0;
    u32 f;
    f32 t;
    f32 k;
    s32 g;
    s32 e1, e2;

    f = D_1137C68;
    if ((f >> V2001(10, 7)) & 1) d++;
    if ((f >> V2001(11, 8)) & 1) d++;
    if ((f >> V2001(12, 9)) & 1) d++;
    if ((f >> V2001(13, 10)) & 1) d++;
    f = D_1137800;
    if ((f >> 15) & 1) a--;
    if ((f >> 16) & 1) b--;
    if ((D_11377C8 >> 12) & 1) c++;
    if ((D_11377DC >> 19) & 1) b++;
    if ((D_11377EC >> 20) & 1) c++;
    f = D_11377FC;
    if ((f >> 7) & 1) c++;
    if ((f >> 22) & 1) c++;
    if ((f >> 21) & 1) b++;
    if ((f >> 16) & 1) {
        a++;
        c++;
    }
    if (D_1137C4A >= 2) b--;
    t = D_1137BA8;
    if (!(t <= 60.0f)) c++;
    if (!(t <= 240.0f)) c++;
    {
        f32 v = D_1137BA4;
        f32 two;
        s32 i = 0x40000000;
        asm { mtc1 i, two }
        if (!(v <= two)) a++;
    }
    if (!(D_1137B9C <= 600.0f)) b++;
    if (!(D_1137BA0 <= 300.0f)) b--;
    g = D_12361E4;
    e1 = g & 1;
    if (e1) {
        if (!(g & 2)) b++;
        if (!(g & 4)) c++;
    }
    e2 = g & 2;
    if (e2) {
        if (!e1) a++;
        if (!(g & 4)) c++;
    }
    g &= 4;
    if (g) {
        if (!e1) a++;
        if (!e2) b++;
    }
    if (D_1236254 <= 1) {
        s32 i = 0x43200000;
        asm { mtc1 i, k }
    } else {
        s32 i = 0x42A00000;
        asm { mtc1 i, k }
    }
    {
        f32 h = D_1236210;
        f32 two;
        s32 i;
        if (!(h <= 0.0f)) b--;
        i = 0x40000000;
        asm { mtc1 i, two }
        if (!(h <= k / two)) b--;
    }
    {
        s32 m = D_1137C4B;
        if (!(m <= 30)) b--;
        if (m <= 2) b++;
    }
    if (!(D_1236208 <= 1.0f)) {
        t = D_123620C / D_1236208;
    } else {
        t = 0.0f;
    }
    if (t < 0.03f) b++;
    if (d == 4) {
        D_11377FC |= 0x2000;
    } else if ((a > b && a > c) || (!e1 && !(a < b) && !(a < c))) {
        D_11377FC |= 0x400;
    } else if ((b > a && b > c) || (!e2 && !(b < a) && !(b < c))) {
        D_11377FC |= 0x800;
    } else if ((c > a && c > b) || !g || (!(c < a) && !(c < b))) {
        D_11377FC |= 0x1000;
    } else if (!(a < b) && !(a < c)) {
        D_11377FC |= 0x400;
    } else if (!(b < c)) {
        D_11377FC |= 0x800;
    } else {
        D_11377FC |= 0x1000;
    }
    return 1;
}
