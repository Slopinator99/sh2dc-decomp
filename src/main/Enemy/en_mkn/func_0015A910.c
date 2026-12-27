/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0x100]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x34]; f32 f60; s8 p64[0x6C]; s8 uD0; s8 pD1[0xF]; struct En *comm; } En;
s32 func_001451B0(En *); s32 func_001453B0(En *); f32 func_00145010(En *); void func_0015B9B0(En *, s32); f32 func_00146190(f32 *, f32 *); f32 func_0015C060(void); void func_00147170(f32 *, f32); void func_001456D0(En *, s32); void func_00145690(En *); En *func_00146D00(En *); s8 func_00145DE0(void); s32 func_00175770(void); void func_00148680(f32 *, f32); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *);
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
static inline u8 m1(En *dp) {
    if (dp->u9 == 3) {
        return V2001(0x2C, 0x26);
    }
    return V2001(0x2D, 0x27);
}
static inline u8 m2(En *dp) {
    if (dp->u9 == 3) {
        return 4;
    }
    return 3;
}
void func_0015A910(En *dp) {
    En *tp;
    u8 m;
    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            if (dp->sub != 4) {
                dp->sub = 0;
            }
        } else {
            dp->act = 9;
            dp->sub = 0;
            return;
        }
    }
    if (dp->sub == 0) {
        func_00145010(dp);
        func_0015B9B0(dp, 2);
        dp->sub++;
    }
    if (dp->sub >= 4) {
        tp = dp->comm;
        {
            f32 * h0 = tp->scp->pos;
            dp->u28 = func_00146190(h0, dp->scp->pos);
        }
        func_00147170(&dp->ang, func_0015C060());
        dp->scp->ry = dp->ang;
        m = m1(dp);
        func_001456D0(dp, m);
        if (dp->time == -1) {
            if (++dp->sub < 6) {
                func_00145690(dp);
                m = m2(dp);
                func_0015B9B0(dp, m);
            } else {
                dp->act = 5;
                dp->sub = 0;
            }
        }
        return;
    }
    if (dp->sub == 1 && dp->time == -1) {
        tp = func_00146D00(dp);
        if (tp != 0 && func_00145DE0() && dyf(tp->scp->pos[1], dp->scp->pos[1]) < 250.0f && dxz(tp->scp->pos, dp->scp->pos) < 1000.0f) {
            dp->comm = tp;
            func_00145690(dp);
            func_0015B9B0(dp, ((func_00175770() >> 20) & 1) + 3);
            func_00148680(&dp->ang, dp->scp->ry);
            dp->sub = 4;
        } else {
            dp->sub++;
            func_00146BD0(dp, 600 - func_00144AD0() * 90);
        }
    } else if (dp->sub == 2 && func_00146C30(dp) <= 0) {
        dp->act = 5;
        dp->sub = 0;
    }
}
