/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0x34]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x24]; f32 f50; s8 p54[0xC]; f32 f60; s8 p64[0x5C]; f32 vC0[2]; struct En *comm; s8 pCC[4]; } En;
s32 func_001451B0(En *); s32 func_001453B0(En *); s32 func_00164550(En *); f32 func_00145010(En *); void func_00164CB0(En *, s32); f32 func_00146190(f32 *, f32 *); f32 func_00165210(void); void func_00147170(f32 *, f32); void func_001456D0(En *, s32); void func_00145690(En *); void func_00164D50(En *, s32); En *func_00146D00(En *); s32 func_00145DC0(void); void func_00148680(f32 *, f32); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00165380(En *);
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
static inline f32 dyf(f32 a, f32 b) {
    return absf(a - b);
}
void func_00163A20(En *dp) {
    En *tp;
    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            if (dp->sub != 4) {
                dp->sub = 0;
            }
        } else {
            if (func_00164550(dp)) {
                dp->act = 7;
 dp->sub = 0;
            } else {
                dp->act = 0;
 dp->sub = 0; asm { nop }
            }
            return;
        }
    }
    if (dp->sub == 0) {
        func_00145010(dp);
        func_00164CB0(dp, 2);
        dp->sub++;
    }
    if (dp->sub >= 4) {
        tp = dp->comm;
        dp->u28 = func_00146190((f32 *)((s32)tp->scp + 0x20), dp->scp->pos);
        func_00147170(&dp->ang, func_00165210());
        dp->scp->ry = dp->ang;
        func_001456D0(dp, V2001(0x32, 0x2C));
        if (dp->time == -1) {
            if (++dp->sub < 6 && dxz(tp->scp->pos, dp->scp->pos) < 900.0f) {
                func_00145690(dp);
                func_00164D50(dp, 3);
            } else {
                dp->act = 0;
 dp->sub = 0; asm { nop }
            }
        }
        return;
    }
    if (dp->sub == 1 && dp->time == -1) {
        tp = func_00146D00(dp);
        if (tp != 0 && func_00145DC0() && dyf(tp->scp->pos[1], dp->scp->pos[1]) < 250.0f && dxz(tp->scp->pos, dp->scp->pos) < 900.0f) {
            dp->comm = tp;
            func_00145690(dp);
            func_00164CB0(dp, 3);
            func_00148680(&dp->ang, dp->scp->ry);
            dp->sub = 4;
        } else {
            dp->sub++;
            func_00146BD0(dp, 600 - func_00144AD0() * 90);
        }
    } else if (dp->sub == 2 && func_00146C30(dp) <= 0) {
        dp->act = 0;
 dp->sub = 0; asm { nop }
    }
    func_00165380(dp);
}
