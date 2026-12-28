/* CFLAGS: -O2,p --orig-mfc1 */
#include "jp_as_eu.h"
#include "version.h"
#pragma fast_fptosi on
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern s32 D_0058B2DC;
s32 func_001451B0(En *); s32 func_001614A0(En *); void func_00161570(En *, s32); s32 func_00145790(void); f32 func_00145B00(En *); void func_001610A0(En *); void *func_00145A10(En *); f32 func_00146200(void *, f32, void *); f32 func_00161990(En *); s32 func_00161290(En *); f32 func_001461D0(f32, f32); void func_00161920(En *); void func_001620D0(En *);
void func_0015F700(En *dp) {
    s32 t;
    void *p;
    if (func_001451B0(dp) && func_001614A0(dp)) {
        return;
    }
    if (dp->sub == 0) {
        func_00161570(dp, 1);
        dp->sub++;
    } else if (dp->sub == 2 && dp->time == -1) {
        func_00161570(dp, 1);
        dp->sub = 1;
    }
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (func_00145790() && dp->dist < 1000.0f) {
        dp->act = 1;
        dp->sub = 0;
        return;
    }
#endif
    dp->u28 = func_00145B00(dp);
    dp->ang = dp->scp->ry;
    func_001610A0(dp);
    if (dp->sub != 2) {
        p = func_00145A10(dp);
        dp->uC = (s32)(4096.0f * func_00161990(dp) * func_00146200(dp->scp->pos, dp->scp->ry, p));
        t = func_00161290(dp);
        if (t == 2) {
            dp->act = 4;
            dp->sub = 0;
        } else if (t == 0 && dp->u4 == 0 && (dp->dist > 2500.0f || (D_0058B2DC & 1))) {
            dp->act = 0;
            dp->sub = 0;
        } else if (func_001461D0(dp->u28, dp->ang) > 1.5707964f) {
            func_00161570(dp, 0x1E);
            dp->sub = 2;
        }
    }
    func_00161920(dp);
    func_001620D0(dp);
}
