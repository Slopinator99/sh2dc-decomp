/* CFLAGS: -O2,p */
#include "version.h"
/* DATA: 0x2D37B8 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
typedef struct { u16 anm; s16 a, b; } Rg; typedef struct { u16 anm, k; } An; extern An D_002D3660[];
s32 func_001451B0(En *); void func_00145540(En *, f32, f32, f32, f32); void func_00145ED0(En *); f32 func_001757A0(void); void func_0015B9B0(En *, u16); void func_0014A0C0(En *, s32, u16, s16); void func_0014A8F0(En *, u16); void func_0014A880(En *); s32 func_00146C30(En *); void func_0014AC60(s32, s32, f32 *, s32, f32); void func_0014A8B0(En *); void func_00148680(f32 *, f32); void func_00145690(En *); void func_001456D0(En *, u8); void func_00147230(En *, f32); s32 func_0015B710(En *); void func_00146BD0(En *, s32); s32 func_0014AD20(s32, f32 *);
#define XA8 (*(s32 *)&dp->pA0[8])
#define XE8 (*(s16 *)&dp->pE4[4])
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
void func_00158790(En *dp) {
    s32 shr0;
    Rg pose[2] = { { 3, 0, 17 }, { 4, 0, 17 } };
    s32 t;

    if (func_001451B0(dp)) {
        func_00145540(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        dp->act = 9;
        dp->sub = 0;
        func_00145ED0(dp);
        return;
    }
    switch (dp->sub) {
    case 0:
        t = ftoi(2.0f * func_001757A0());
        { u16 k = pose[t].anm; func_0015B9B0(dp, k); }
        XE8 = ftoi(pose[t].a + (pose[t].b - pose[t].a + 1) * func_001757A0());
        func_0014A0C0(dp, dp->u9, (shr0 = D_002D3660[dp->u9].anm), shr0 = XE8);
        XA8 = 5;
        dp->sub++;
        break;
    case 1:
        func_0014A8F0(dp, XE8);
        if (--XA8 <= 0) {
            func_0014A880(dp);
            dp->sub++;
        }
        break;
    case 3:
        if (func_00146C30(dp) <= 0) {
            func_0014AC60(2, 1, (f32 *)((s32)dp->scp + 0x20), 2, 1000.0f);
            func_00145ED0(dp);
            func_0014A8B0(dp);
            func_00148680(&dp->ang, dp->scp->ry);
            func_00145690(dp);
            func_00145540(dp, 350.0f, 800.0f, 750.0f, 750.0f);
            dp->sub++;
        }
        return;
    case 4:
        { u16 k; if (dp->u9 == 3) { k = V2001(0x2C, 0x26); } else { k = V2001(0x2D, 0x27); } func_001456D0(dp, k); }
        func_00147230(dp, 0.017453292f);
        if (dp->time == -1) {
            { f32 fb = 800.0f; f32 fa = 150.0f; f32 fc = 750.0f; f32 fd = 750.0f; func_00145540(dp, fa, fb, fc, fd); }
            dp->act = 5;
            dp->sub = 0;
            if (dp->u4 == 0) {
                dp->u4 = 1;
            }
        }
        return;
    }
    t = func_0015B710(dp);
    if (t == 2) {
        func_0014AC60(2, 1, (f32 *)((s32)dp->scp + 0x20), 2, 1000.0f);
        dp->act = 8;
        dp->sub = 0;
        func_00145ED0(dp);
        if (dp->u4 == 0) {
            dp->u4 = 1;
        }
    } else if (t == 1) {
        func_00146BD0(dp, 0);
        dp->sub = 3;
    } else if (func_0014AD20(2, dp->scp->pos) && dp->sub != 3) {
        func_00146BD0(dp, 90);
        dp->sub = 3;
    }
}
