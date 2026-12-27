/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C2260 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001453B0(En *); f32 func_00145010(En *); s32 func_001451B0(En *); void func_00145440(En *); s32 func_00144AD0(); void func_0014AC60(s32, s32, f32 *, s32, f32); s32 func_00145410(En *); s32 func_001454D0(En *); void func_001459D0(En *); void func_00146BD0(En *, s32); s32 func_00146C30(En *); s32 func_00145610(En *); void func_0014A8B0(En *); void func_0014A880(En *); void func_001450A0(En *, f32); s32 func_00149790(f32 *); void func_00146040(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); void func_0014AAD0(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 dxz(register f32 *a, register f32 *b) {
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
void func_001453F0(En *); void func_00151C90(En *, s32); s32 func_00151A60(En *, f32); void func_00152510(En *); void func_00152660(En *); f32 func_00152740(En *); f32 func_00148F60(En *, f32 *, f32 *); void func_001524A0(En *); extern f32 D_002D2F40[]; extern s32 D_011377DC;
#define XDC (dp->pA0[0x3C])
void func_00150B80(En *dp) {
    s32 t;

    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            func_00145010(dp);
        } else {
            {
                En * h0 = dp;
                func_001453F0(h0);
            }
        }
    }
    switch (dp->sub) {
    case 0:
        dp->u5 = 4;
        func_00151C90(dp, 3);
        func_00148680(&dp->ang, dp->scp->ry);
        func_00146BD0(dp, 60);
        dp->sub++;
        break;
    case 1:
        if (func_00146C30(dp) <= 0) {
            if (func_00151A60(dp, dp->scp->ry) == 3) {
                func_00151C90(dp, 8);
                func_00145690(dp);
                dp->sub = 2;
                break;
            }
        }
        dp->u28 = func_00146190(D_002D2F40, SPOS);
        if (dxz(D_002D2F40, func_00145A10(dp)) < 350.0f) {
            if (dp->dist < 550.0f && func_00144AD0(dp) >= 2) {
                func_00151C90(dp, 8);
                func_00145690(dp);
                dp->sub = 2;
                break;
            }
        } else if (dxz(D_002D2F40, dp->scp->pos) < 500.0f && absf(func_001461D0(dp->scp->ry, dp->u28)) < 1.5707964f) {
            func_0014AAD0();
            D_011377DC |= 0x200000;
        }
        func_00147170(&dp->ang, 0.05235988f);
        { f32 a = dp->scp->ry = dp->ang; f32 v = 1400.0f; func_001755A0((f32 *)&dp->p2C[0x14], a, v); }
        break;
    case 2:
        func_00152510(dp);
        func_00147230(dp, 0.05235988f);
        func_001456D0(dp, V2001(0x3B, 0x35));
        if (dp->time != -1) {
            break;
        }
        t = func_00151A60(dp, dp->scp->ry);
        if (t == 3) {
            dp->sub = 0;
            break;
        }
        if (t == 2) {
            if (XDC) {
                func_00151C90(dp, 6);
                dp->sub = 4;
                break;
            }
            func_00151C90(dp, 9);
            dp->sub = 3;
            break;
        }
        func_00151C90(dp, 3);
        dp->sub = 1;
        break;
    case 3:
        if (dp->time != -1) {
            break;
        }
        func_00151C90(dp, 3);
        dp->sub = 1;
        break;
    case 4:
        func_00152660(dp);
        func_00147230(dp, func_00152740(dp));
        if (dp->time != -1) {
            break;
        }
        func_00146BD0(dp, 60);
        dp->sub++;
        break;
    case 5:
        if (func_00148F60(dp, D_002D2F40, SPOS) < 0.0f) {
            func_00151C90(dp, 3);
            dp->sub = 1;
            break;
        }
        if (func_00146C30(dp) > 0) {
            break;
        }
        func_00151C90(dp, 7);
        func_00145690(dp);
        XDC--;
        dp->sub++;
        break;
    case 6:
        func_00152510(dp);
        func_001456D0(dp, V2001(0x3A, 0x34));
        if (dp->time != -1) {
            break;
        }
        func_00151C90(dp, 3);
        dp->sub = 1;
        break;
    }
    func_001524A0(dp);
}
