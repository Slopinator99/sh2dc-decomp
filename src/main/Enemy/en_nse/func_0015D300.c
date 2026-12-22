/* CFLAGS: -O2,p */
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
f32 func_00145010(En *); s32 func_001453B0(En *); s32 func_00145DC0(void); f32 func_001757A0(void); void func_0015E120(En *, s32); s32 func_00149CD0(En *); void func_0015E1D0(En *, s32); s32 func_001499B0(En *); s32 func_00149F90(s32); void func_00145FB0(En *); void func_00145540(En *, f32, f32, f32, f32); void func_00145440(En *); s32 func_001451B0(En *); void func_00145FD0(En *); extern s32 D_0058B2DC;
void func_0015D300(En *dp) {
    f32 d;
    switch (dp->sub) {
    case 0:
        d = func_00145010(dp);
        if (func_001453B0(dp)) {
            if (func_00145DC0() == 2) {
                *(s32 *)((s8 *)dp->scp + 0x16C) = 0;
                *(s32 *)((s8 *)dp->scp + 0x164) = 0;
                d = 0.0f;
                dp->u8_ = 1;
            } else {
                dp->act = 5;
                dp->sub = 0;
                break;
            }
        }
        if (d <= 0.0f || (d < 100.0f && func_001757A0() > 0.8f + 0.002f * d)) {
            func_0015E120(dp, func_00149CD0(dp));
        } else {
            func_0015E1D0(dp, func_001499B0(dp));
        }
        if (dp->u9 >= 14 && dp->u9 <= 21) {
            dp->u6 = func_00149F90(dp->u9);
            func_00145FB0(dp);
            if (D_0058B2DC & 4) {
                f32 h = 100.0f;
                func_00145540(dp, 200.0f, 200.0f, h, 200.0f);
            } else {
                func_00145540(dp, 400.0f, 200.0f, 100.0f, 200.0f);
            }
            dp->sub = 2;
        } else {
            dp->sub = 1;
        }
        func_00145440(dp);
        break;
    case 1:
        if (dp->time == -1 && 0.0f == *(f32 *)((s8 *)dp + 0x60)) {
            dp->act = 1;
            dp->sub = 0;
        } else if (func_001451B0(dp)) {
            dp->sub = 0;
        }
        break;
    case 2:
        if (dp->time == -1) {
            dp->act = 6;
            dp->sub = 0;
            func_00145FD0(dp);
        }
        break;
    }
}
