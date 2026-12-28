/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
#pragma global_optimizer off
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001451B0(En *); s32 func_00145790(void); void func_001453F0(En *); void func_00145540(En *, f32, f32, f32, f32); void func_00157B00(En *); void func_00157EF0(En *, s32); void func_00145690(En *); void func_00145F50(En *); void func_001456D0(En *, s32); void func_00146BD0(En *, s32); s32 func_00145EA0(void); void func_00145750(En *, s32); s32 func_00146C30(En *); s32 func_00175770(void); void func_0014AB90(s32, f32 *, f32); void func_00145F70(En *); void func_00158040(En *);
void func_00156C40(En *dp) {
    if (func_001451B0(dp)) {
        if (func_00145790()) {
            func_001453F0(dp);
        } else {
            dp->act = 9;
            dp->sub = 0;
            { f32 fa = 600.0f; func_00145540(dp, 150.0f, 500.0f, 500.0f, fa); }
            dp->flags &= ~0x8000;
            return;
        }
    }
    switch (dp->sub) {
    case 0:
        func_00157B00(dp);
        func_00157EF0(dp, 2);
        func_00145540(dp, 150.0f, V2001S(625.0f, 625.0f, 600.0f), 400.0f, 600.0f);
        func_00145690(dp);
        dp->flags |= 0x8000;
        func_00145F50(dp);
        dp->sub++;
        break;
    case 1:
        func_00157B00(dp);
        func_001456D0(dp, V2001(60, 54));
        if (dp->time == -1) {
            dp->pA0[0x3F] = 0;
            if (dp->flags & 4) {
                func_00157EF0(dp, 6);
                dp->sub = 4;
            } else {
                func_00157EF0(dp, 3);
                dp->sub++;
            }
        }
        break;
    case 2:
        if (dp->time == -1) {
            func_00157EF0(dp, 4);
            func_00145690(dp);
            func_00146BD0(dp, 0x78);
            dp->flags &= ~0x8000;
            dp->sub++;
        }
        break;
    case 3:
        if (func_00145EA0() == 3) {
            dp->act = 8;
            dp->sub = 0;
            break;
        }
        func_00145750(dp, V2001(0x3D, 0x37));
        if (func_00146C30(dp) <= 0) {
            { s32 k = 0x4848 + ((func_00175770() >> 10) & 1); f32 v = 1.0f; f32 *q = dp->scp->pos;
 func_0014AB90(k, q, v); }
            func_00146BD0(dp, 0x78);
        }
        if (!func_00145790()) {
            func_00157EF0(dp, 5);
            dp->sub++;
        }
        break;
    case 4:
        if (dp->time == -1) {
            dp->act = 2;
            dp->sub = 0;
            dp->flags &= ~0x8000;
            func_00145F70(dp);
            func_00145540(dp, 150.0f, V2001S(710.0f, 725.0f, 775.0f), 500.0f, 600.0f);
        }
        break;
    }
    func_00158040(dp);
}
