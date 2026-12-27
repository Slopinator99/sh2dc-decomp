/* CFLAGS: -O2,p */
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0x34]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x24]; f32 f50; s8 p54[0xC]; f32 f60; s8 p64[0x5C]; f32 vC0[2]; struct En *comm; s8 pCC[4]; } En;
extern s32 D_0058B2DC, D_011377B4; f32 func_00145010(En *); s32 func_001453B0(En *); s32 func_00145DC0(void); f32 func_001757A0(void); s32 func_00149CD0(En *); void func_001698E0(En *, s32); s32 func_001499B0(En *); s32 func_00149F90(s32); void func_00145540(En *, f32, f32, f32, f32); void func_00145440(En *); s32 func_001451B0(En *); void func_001459D0(En *); void func_001697E0(En *, s32);
void func_00168240(En *dp) {
    f32 d;
    switch (dp->sub) {
    case 0:
        d = func_00145010(dp);
        if (func_001453B0(dp)) {
            switch (func_00145DC0()) {
            case 2:
                dp->scp->f16C = 0.0f;
                dp->scp->f164 = 0.0f;
                d = 0.0f;
                dp->u8_ = 1;
                break;
            case 1:
            case -1:
                dp->act = 6;
                dp->sub = 0;
                dp->sub = -1;
                return;
            default:
                dp->act = 9;
                dp->sub = 0;
                return;
            }
        }
        if (d <= 0.0f || (d < 100.0f && func_001757A0() > 0.8f + 0.002f * d)) {
            func_001698E0(dp, func_00149CD0(dp));
        } else {
            func_001698E0(dp, func_001499B0(dp));
        }
        if (dp->u9 >= 14 && dp->u9 < 22) {
            dp->u6 = func_00149F90(dp->u9);
#ifdef VERSION_2001
            { f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 225.0f; func_00145540(dp, fa, fb, fc, fd); }
#else
            if (!(D_0058B2DC & 4) && dp->scp->kind != 6) {
                { f32 fb = 200.0f; f32 fd = 200.0f; func_00145540(dp, 225.0f, fb, 100.0f, fd); }
            } else {
                func_00145540(dp, 150.0f, 200.0f, 100.0f, 200.0f);
            }
#endif
            dp->sub = 2;
        } else {
            dp->sub = 1;
        }
        func_00145440(dp);
        break;
    case 1:
        if (dp->time == -1 && 0.0f == dp->f60) {
            dp->act = 1;
            dp->sub = 0;
        } else if (func_001451B0(dp)) {
            dp->sub = 0;
        }
        break;
    case 2:
        if (func_001451B0(dp)) {
            func_00145010(dp);
        }
        if (dp->time == -1) {
            if (dp->u4 == V2001(0x40, 0x20)) {
                dp->scp->f164 = 0.0f;
                dp->scp->f16C = 0.0f;
                dp->f50 = 0.0f;
                func_001459D0(dp);
                D_011377B4 |= 0x200;
                func_001697E0(dp, 0x20);
                dp->act = 11;
                dp->sub = 0;
            } else {
#ifdef VERSION_2001
                do {
                    dp->act = 10;
                    dp->sub = 0;
                } while (0);
#else
                dp->act = 10;
                dp->sub = 0;
#endif
            }
        }
        break;
    }
}
