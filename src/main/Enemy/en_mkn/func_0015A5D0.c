/* CFLAGS: -O2,p */
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0x100]; f32 f138; s8 p13C[0x28]; f32 f164, f168, f16C; } Sc;
typedef struct En { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang, u28; s8 p2C[0x34]; f32 f60; s8 p64[0x6C]; s8 uD0; s8 pD1[0xF]; struct En *comm; } En;
extern s32 D_0058B2DC; void func_0014AC60(s32, s32, s32, s32, f32); f32 func_00145010(En *); s32 func_001453B0(En *); s32 func_00145DC0(void); f32 func_001757A0(void); s32 func_00149CD0(En *); void func_0015B9B0(En *, s32); s32 func_001499B0(En *); void func_0015BA90(En *, s32); s32 func_00149F90(s32); void func_00145540(En *, f32, f32, f32, f32); void func_00145440(En *); s32 func_001451B0(En *); void func_00145FD0(En *);
void func_0015A5D0(En *dp) {
    f32 d;
    s32 v;
    switch (dp->sub) {
    case 0:
        func_0014AC60(2, 1, (s32)dp->scp + 0x20, 2, 1000.0f);
        d = func_00145010(dp);
        if (func_001453B0(dp)) {
            if (func_00145DC0() == 2) {
                dp->scp->f16C = 0.0f;
                dp->scp->f164 = 0.0f;
                d = 0.0f;
                dp->u8_ = 1;
            } else {
                dp->act = 10;
                dp->sub = 0;
                break;
            }
        }
        if (d <= 0.0f || (d < 100.0f && func_001757A0() > 0.8f + 0.002f * d)) {
            func_0015B9B0(dp, func_00149CD0(dp));
        } else {
            func_0015BA90(dp, func_001499B0(dp));
        }
        if (dp->u9 >= 14 && dp->u9 < 22) {
            dp->u6 = func_00149F90(dp->u9);
            v = D_0058B2DC;
#ifdef VERSION_2001
            if (v & 4) {
                { f32 fa = 250.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; func_00145540(dp, fa, fb, fc, fd); }
            } else {
                { f32 fa = 400.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f; func_00145540(dp, fa, fb, fc, fd); }
#else
            if (v & 0x10) {
                func_00145540(dp, 150.0f, 200.0f, 100.0f, 200.0f);
            } else if (v & 4) {
                { f32 fa = 250.0f; f32 fc = 100.0f; func_00145540(dp, fa, 200.0f, fc, 200.0f); }
            } else {
                func_00145540(dp, 400.0f, 200.0f, 100.0f, 200.0f);
#endif
            }
            dp->sub = 2;
        } else {
            dp->sub = 1;
        }
        func_00145440(dp);
        break;
    case 1:
        if (dp->time == -1 && 0.0f == dp->f60) {
            dp->act = 5;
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
            dp->act = 11;
            dp->sub = 0;
            func_00145FD0(dp);
        }
        break;
    }
}
