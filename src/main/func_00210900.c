/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x24]; s16 xC4; s16 pC6; struct En *xC8; s8 pCC[0x14]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
#pragma fast_fptosi on
s32 func_001451B0(En *); s32 func_00213170(En *); s32 func_001453B0(En *); void func_00213A60(En *, s32); void func_00148680(f32 *, f32); s16 func_00146B90(s32); f32 *func_00145A10(En *); void func_001486C0(En *, f32 *, f32 *); f32 func_00213F20(void); void func_00147170(f32 *, f32); f32 func_00146200(f32 *, f32, f32 *); f32 func_00213D60(En *); s32 func_00144AD0(void); f32 func_00145B00(En *); f32 func_001461D0(f32, f32); s32 func_00206950(void); s32 func_00213520(En *); s32 func_00213980(En *);
#define PT dp->xC8
#define C4 dp->xC4
static inline s32 f2i(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
void func_00210900(En *dp) {
    f32 d;
    f32 r2;
    f32 *tp;
    s32 r;
    if (func_001451B0(dp)) {
        if (func_00213170(dp)) {
            return;
        }
        if (func_001453B0(dp)) {
            dp->act = 9;
            dp->sub = 0;
            return;
        }
    }
    if (dp->sub == 0) {
        func_00213A60(dp, 1);
        func_00148680(&dp->ang, dp->scp->ry);
        C4 = func_00146B90(0x3C);
        dp->sub++;
    }
    func_001486C0(dp, func_00145A10(dp), (f32 *)((s32)dp->scp + 0x20));
    func_00147170(&dp->ang, func_00213F20());
    dp->scp->ry = dp->ang;
    tp = func_00145A10(dp);
    d = func_00146200(dp->scp->pos, dp->scp->ry, tp);
    r2 = 4096.0f * func_00213D60(dp);
    dp->uC = f2i(r2 * d);
    if (dp->u4 == 2 && func_00144AD0() >= 2 && func_001461D0(dp->scp->ry, func_00145B00(dp)) < 0.08726646f) {
        dp->uC = dp->uC * 3 / 2;
    }
    if ((C4 -= (s16)func_00206950()) <= 0) {
        C4 = 0;
    }
    r = func_00213520(dp);
    if (r == 2) {
        dp->act = 6;
        dp->sub = 0;
    } else if (r == 4) {
        dp->act = 7;
        dp->sub = 0;
    } else if (r == 0 && dp->u4 != 2) {
        dp->act = 0;
        dp->sub = 0;
    } else if (C4 == 0 && PT && (PT->act == 1 || PT->act == 6 || PT->act == 7)) {
        if (dp->dist > PT->dist) {
            if (func_00213980(dp)) {
                dp->act = 3;
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
#ifdef VERSION_2001
        asm { nop }
#endif
            }
        }
    }
}
