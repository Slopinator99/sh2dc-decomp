/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x164]; f32 x164, x168, x16C; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; s8 p28[0x28]; f32 x50, x54; s8 p58[8]; f32 x60; } En;
s32 func_001453B0(En *); s32 func_00145DC0(void); s32 func_00145F90(En *); f32 func_00145010(En *); void func_0014A880(En *); void func_00145440(En *); void func_00146BD0(En *, s32); void func_00145F70(En *); f32 func_001757A0(void); s32 func_00149CD0(En *); s32 func_001499B0(En *); void func_00161570(En *, s32); void func_0014AB10(void); void func_00145FB0(En *); void func_00145540(En *, f32, f32, f32, f32); s32 func_00144AD0(void); s32 func_001451B0(En *); void func_00145FD0(En *); s32 func_00146C30(En *);
#if defined(VERSION_2001) && (defined(VERSION_PAL) || defined(VERSION_JP))
/* n0_ is filler, not game code: mwcc orders the constant arguments of a call below by a byte it never initialises,
   so the order depends on what was compiled earlier in the file, which is not in this unit. Unused inline functions emit no
   code. Found by search (docs/handmatch-plan.md). */
float g_(float, float); int h_(int, int, int); extern float q_[]; extern int p_[];
static inline void n0_(int a) { a++; q_[a] = (float)p_[a + 3]; while (a < 5) a += 7; p_[34] = h_(1, h_(a, 200, 2), h_(3, a, 2)); h_(p_[14], a - 233, -1); p_[12] = h_(1, h_(a, 216, 2), h_(3, a, 0)); while (a < 91) a += 14; q_[19] = q_[30] * 53.0f; h_(4, 25, 175); if (a == 190) p_[11] = a; g_(240.0f, q_[35]); p_[25] = p_[22] & 246; p_[29] = p_[10] & 55; h_(p_[31], a - 172, -1); h_(1, 38, 40); p_[8] = h_(1, h_(a, 188, 2), h_(3, a, 4)); }
#endif
void func_00160150(En *dp) {
    f32 d;

    switch (dp->sub) {
    case 0:
#ifndef VERSION_2001
        if (func_001453B0(dp) && func_00145DC0() == 2) {
            dp->scp->x16C = 0.0f;
            dp->scp->x164 = 0.0f;
            dp->x50 = 0.0f;
            dp->u8_ = 1;
        }
#endif
        if (dp->x50 == dp->x54 && !func_00145F90(dp)) {
            func_00145010(dp);
            func_0014A880(dp);
            func_00145440(dp);
            func_00146BD0(dp, 10);
            dp->sub = 3;
            break;
        }
        func_00145F70(dp);
        d = func_00145010(dp);
        if (d <= 0.0f || (d < 100.0f && func_001757A0() > 0.8f + 0.002f * d)) {
            func_00161570(dp, func_00149CD0(dp));
            if (dp->u4 == 1 && dp->scp->x164 <= 0.0f) {
                func_0014AB10();
                dp->flags |= 8;
                dp->uC = 0x200;
                func_00145FB0(dp);
                dp->act = 8;
                dp->sub = 0;
            }
        } else {
            func_00161570(dp, func_001499B0(dp));
        }
        if (dp->u9 >= 14 && dp->u9 < 22) {
            func_00145FB0(dp);
            func_00145540(dp, 300.0f, 250.0f, 200.0f, 250.0f);
            dp->sub = 2;
        } else {
            dp->sub = 1;
        }
        func_00145440(dp);
        break;
    case 1:
        if (dp->time == -1 && dp->x60 == 0.0f) {
            if ((dp->u4 == 1 || func_00144AD0() >= 2) && (dp->u8_ == 2 || dp->u8_ == 1)) {
                dp->act = 3;
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
            }
        } else if (func_001451B0(dp)) {
            dp->sub = 0;
        }
        break;
    case 2:
        if (dp->time == -1) {
            dp->act = 7;
            dp->sub = 0;
            func_00145FD0(dp);
        }
        break;
    case 3:
        if (func_00146C30(dp) <= 0) {
            dp->act = 2;
            dp->sub = 0;
        } else if (func_001451B0(dp)) {
            dp->sub = 0;
        }
        break;
    }
}
