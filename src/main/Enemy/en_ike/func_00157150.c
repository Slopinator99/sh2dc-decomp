/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern En D_00588F10[];
void func_00148680(f32 *, f32); void func_0014A880(En *); void func_00145750(En *, s32); void func_00147170(f32 *, f32); void func_00145EB0(void);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
void func_00157150(En *dp) {
    s32 i;
    En *tp;

    if (dp->sub == 0) {
        func_00148680(&dp->ang, dp->scp->ry);
        if (absf(dp->scp->ry) <= 1.5707964f) {
            dp->u28 = 0.0f;
        } else {
            dp->u28 = 3.1415927f;
        }
        tp = D_00588F10;
        for (i = 0; i < 32; i++, tp++) {
            if (tp->u0 == 7) {
                tp->u5 = 0;
            }
        }
        dp->u5 = 4;
        func_0014A880(dp);
        dp->sub++;
    }
    func_00145750(dp, V2001(0x3D, 0x37));
    func_00147170(&dp->ang, 0.008726646f);
    dp->scp->ry = dp->ang;
    if (dp->sub == 2) {
        dp->u44 = -500.0f;
        if (dp->scp->pos[1] < -4000.0f) {
            func_00145EB0();
        }
    } else if (dp->scp->pos[2] < -21450.0f) {
        dp->scp->pos[2] = -21500.0f;
        dp->sub++;
    } else {
        dp->u48 = -500.0f;
        if (dp->scp->pos[2] < -21300.0f) {
            dp->flags |= 8;
        }
    }
}
