/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
#pragma fast_fptosi on
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0x100]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x34]; f32 f60; s8 p64[0x6C]; s8 uD0; s8 pD1[0xF]; struct En *comm; } En;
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
s32 func_001451B0(En *); s32 func_001453B0(En *); s32 func_001614A0(En *); f32 func_00145010(En *); void func_00161570(En *, s32); void func_00145540(En *, f32, f32, f32, f32); void func_00146BD0(En *, s32); f32 func_00145B00(En *); void func_001610A0(En *); s32 func_00146C30(En *); f32 func_00146200(f32 *, f32, f32 *); f32 *func_00145A10(En *); f32 func_00161990(En *); s32 func_00161290(En *); void func_00145FB0(En *); s32 func_00145790(void); f32 func_001751B0(f32); void func_00161920(En *); void func_001620D0(En *);
void func_0015F970(En *dp) {
    f32 d;
    if (func_001451B0(dp)) {
        if (func_001453B0(dp)) {
            if (func_001614A0(dp)) {
                return;
            }
        } else if (dp->u8_ == 2 || dp->u8_ == 1) {
            dp->scp->f138 *= 0.4f;
            func_00145010(dp);
            if (dp->scp->f164 <= 0.0f || ++dp->uD0 >= 8) {
                dp->act = 5;
                dp->sub = 0;
                return;
            }
        } else {
            dp->act = 5;
            dp->sub = 0;
            return;
        }
    }
    if (dp->sub == 0) {
        func_00161570(dp, 1);
        { f32 fa = 200.0f; func_00145540(dp, fa, 650.0f, 600.0f, 650.0f); }
        func_00146BD0(dp, 300);
        dp->uD0 = 0;
        dp->sub++;
    } else if (dp->sub == 2 && dp->time == -1) {
        func_00161570(dp, 1);
        dp->act = 2;
        dp->sub = 0;
    }
    dp->u28 = func_00145B00(dp);
    dp->ang = dp->scp->ry;
    func_001610A0(dp);
    if (func_00146C30(dp) <= 0) {
        dp->act = 2;
        dp->sub = 0;
#ifndef VERSION_2001
        { f32 fb = 650.0f; f32 fc = 600.0f; func_00145540(dp, 400.0f, fb, fc, 650.0f); }
#elif defined(VERSION_PAL)
        { f32 fb = 650.0f; f32 fc = 600.0f; func_00145540(dp, 400.0f, fb, fc, 650.0f); }
#else
        { f32 a = 400.0f; f32 c = 600.0f; f32 d = 650.0f; func_00145540(dp, a, 650.0f, c, d); }
#endif
        return;
    }
    if (dp->sub != 2) {
        d = func_00146200(dp->scp->pos, dp->scp->ry, func_00145A10(dp));
        {
            f32 q = 5120.0f * func_00161990(dp);
            q *= d;
            dp->uC = f2i(q);
        }
        if (func_00161290(dp) == 2) {
            func_00145FB0(dp);
            dp->act = 4;
            dp->sub = 0;
        }
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (func_00145790()) {
        dp->u28 = func_001751B0(3.1415927f + func_00145B00(dp));
        dp->act = 1;
        dp->sub = 0;
        func_00161570(dp, 30);
        dp->sub = 3;
    }
#endif
    func_00161920(dp);
    func_001620D0(dp);
}
