/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C2410 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001453B0(En *); void func_001453F0(En *); s32 func_001451B0(En *); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00145AA0(En *); f32 func_00145B00(En *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); f32 func_00206960(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
s32 func_00164550(En *); void func_00164CB0(En *, s32); void func_00164D50(En *, s32); s32 func_00164650(En *); void func_00165070(En *); f32 func_00165210(void); void func_00165380(En *); void func_00165120(En *);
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
extern f32 D_002D3C70[], D_002D3C80[], D_002D3C90[];
#define XC0 (*(s32 *)&dp->pA0[0x20])
void func_00162E30(En *dp) {
    f32 *target = 0;

    if (func_001451B0(dp)) {
        if (func_00164550(dp)) {
            ST(7, 0)
            return;
        }
        if (func_001453B0(dp)) {
            ST(6, 0)
            return;
        }
    }
    if (dp->sub != 4 && func_00145A10(dp)[2] < -99400.0f && dp->scp->pos[2] < -99400.0f) {
        ST(1, 0)
        return;
    }
    switch (dp->sub) {
    case 0:
        func_00164CB0(dp, 1);
        func_00148680(&dp->ang, dp->scp->ry);
        dp->sub++;
    case 1:
        target = D_002D3C80;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            dp->sub++;
        }
        break;
    case 2:
        target = D_002D3C90;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            dp->sub++;
        }
        break;
    case 3:
        target = func_00145A10(dp);
        break;
    case 4:
        {
            u16 k;
            if (dp->u9 == 3) {
                k = V2001(0x32, 0x2C);
            } else {
                k = V2001(0x33, 0x2D);
            }
            func_001456D0(dp, k);
        }
        if (dp->time == -1) {
            func_00164CB0(dp, 1);
            func_00165070(dp);
            func_00148680(&dp->ang, dp->scp->ry);
            if (dp->flags & 4) {
                dp->sub = 1;
            } else if (dp->scp->pos[2] < -99300.0f) {
                dp->sub = 6;
            } else {
                dp->sub = 5;
            }
        }
        return;
    case 5:
        target = D_002D3C80;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            dp->sub++;
        }
        break;
    case 6:
        target = D_002D3C70;
        if (dxz(dp->scp->pos, target) < 50.0f) {
            ST(1, 0)
        }
        break;
    }
    if (dp->sub < 4 && dp->dist < 1500.0f && func_001461D0(dp->scp->ry, func_00145B00(dp)) < 0.12217304855585098f && dp->time >= 48000) {
        if (XC0 < 3 && dp->scp->pos[2] < -99500.0f) {
            func_00164CB0(dp, 3);
        } else {
            func_00164CB0(dp, 4);
        }
        func_00145690(dp);
        XC0++;
        dp->sub = 4;
    }
    func_00165070(dp);
    dp->u28 = func_00146190(target, SPOS);
    func_00147170(&dp->ang, func_00165210());
    dp->scp->ry = dp->ang;
    if (dp->sub >= 5 && dp->dist < 500.0f) {
        ST(1, 0)
        asm { nop }
    }
    func_00165380(dp);
}
