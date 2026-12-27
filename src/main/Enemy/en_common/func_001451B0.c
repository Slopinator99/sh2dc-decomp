/* CFLAGS: -O2,p */
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_00145DC0(void);
static inline f32 i2f(register s32 i) {
    register f32 x;
    asm {
        ASM_NOREORDER
        mtc1 i, x
        cvt.s.w x, x
        ASM_REORDER
    }
    return x;
}
s32 func_001451B0(En *dp) {
    typeof(&dp->scp->bi) bi;
    bi = &dp->scp->bi;
    if (bi->f28 == 0.0f) {
        dp->u7 = 0;
        return 0;
    }
    if ((bi->f60 & 0x40) || bi->k == V2001(0x2B, 0x25) || (bi->k >= V2001(0x1F, 0x19) && bi->k <= V2001(0x28, 0x22) && !(bi->f60 & 4)) || (dp->u0 == 1 && bi->k == V2001(0x2A, 0x24)) || (dp->u0 == 3 && bi->k == V2001(0x39, 0x33))) {
        bi->f28 = 0.0f;
        bi->f2C = 0.0f;
        return 0;
    }
    if ((bi->k == 8 || bi->k == 9) && dp->u0 != 1 && dp->u0 != 2 && dp->u0 != 6 && dp->u0 != 3 && dp->u0 != 13 && dp->u0 != 14 && dp->u0 != 15 && dp->u0 != 8 && (dp->u0 != 9 || dp->u4 != 0)) {
        if (func_00145DC0() >= 0 && func_00145DC0() < 2) {
            bi->f28 = 0.0f;
            bi->f2C = 0.0f;
            return 0;
        }
    }
    bi->f28 /= i2f(++dp->u7);
    dp->u8_ = bi->k;
    return 1;
}
