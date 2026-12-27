/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern s32 D_0058B2DC;
f32 *func_00145A10(En *); f32 func_00149050(En *, f32 *, V4 *); f32 func_00146190(f32 *, V4 *); f32 func_001461D0(f32, f32); s32 func_00145640(En *); f32 func_00145BD0(void);
static inline f32 dxz(register f32 *a, register V4 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
s32 func_00161290(En *dp) {
    f32 *tp;
    f32 d;
    f32 ang;
    f32 k;
    tp = func_00145A10(dp);
    d = func_00149050(dp, tp, (V4 *)dp->scp->pos);
    dp->dist = dxz(tp, (V4 *)dp->scp->pos);
    if (d >= 0.0f) {
        return 0;
    }
    d = dp->dist;
    if (d > 2500.0f) {
        return 0;
    }
    ang = func_00146190(tp, (V4 *)dp->scp->pos);
    ang = func_001461D0(ang, dp->scp->ry);
    if (!func_00145640(dp) && ang < 0.17453292f) {
        k = dp->act == 3 ? 100.0f : 0.0f;
        if (d < 405.0f + func_00145BD0() - k) {
            return 2;
        }
    }
    if (D_0058B2DC & 1) {
        return 0;
    }
    if (ang > 0.17453292f) {
        return 0;
    }
    return 1;
}
