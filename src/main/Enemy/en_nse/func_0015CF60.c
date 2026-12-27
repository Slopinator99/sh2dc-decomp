/* CFLAGS: -O2,p */
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001451B0(En *); void func_00145540(En *, f32, f32, f32, f32); f32 func_001757A0(void); f32 func_0015E600(void); s32 func_0015E0F0(En *); s32 func_00144AD0(void); void func_0015E1D0(En *, s32); void func_0015E120(En *, s32); void func_0015E650(En *); void func_00145690(En *); void func_00148680(f32 *, f32); void func_0015EA00(En *); void func_001456D0(En *, u8); f32 func_0015E6F0(void); void func_00147230(En *, f32); void func_0015E480(En *);
static inline f32 chance(s32 n) {
    f32 k = 0.2f;
    return k + k * n;
}
void func_0015CF60(En *dp) {
    f32 k;

    if (func_001451B0(dp)) {
        dp->act = 4;
        dp->sub = 0;
        { f32 a = 150.0f; f32 c = 750.0f; f32 d = 750.0f; f32 b = 800.0f; func_00145540(dp, a, b, c, d); };
        dp->flags &= ~0x400;
        return;
    }
    switch (dp->sub) {
    case 0:
        if (func_001757A0() < func_0015E600()) {
            if (func_0015E0F0(dp) == 4 && (k = 0.2f, func_001757A0() < k + k * func_00144AD0())) {
                func_0015E1D0(dp, 4);
            } else {
                func_0015E1D0(dp, 3);
            }
        } else {
            func_0015E120(dp, 2);
            dp->sub = 2;
            break;
        }
        func_0015E650(dp);
        { f32 c = 750.0f; f32 d = 750.0f; f32 a = 300.0f; f32 b = 800.0f; func_00145540(dp, a, b, c, d); };
        dp->flags |= 0x400;
        func_00145690(dp);
        func_00148680(&dp->ang, dp->scp->ry);
        func_0015EA00(dp);
        dp->sub++;
        break;
    case 1:
        if (*(s16 *)&dp->scp->p0[0x10] == 0x207) {
            func_001456D0(dp, dp->u9 == 3 ? V2001(0x2E, 0x28) : V2001(0x2F, 0x29));
        } else {
            func_001456D0(dp, dp->u9 == 3 ? V2001(0x30, 0x2A) : V2001(0x31, 0x2B));
        }
        if (func_00144AD0() >= 3 || dp->u9 == 3) {
            func_00147230(dp, func_0015E6F0());
        }
        if (dp->time == -1) {
            if (func_0015E0F0(dp) >= 3) {
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
                func_00145540(dp, 150.0f, 800.0f, 750.0f, 750.0f);
                dp->flags &= ~0x400;
            }
        }
        break;
    case 2:
        if (dp->time == -1) {
            if (func_0015E0F0(dp) >= 3) {
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
            }
        }
        break;
    }
    func_0015E480(dp);
}
