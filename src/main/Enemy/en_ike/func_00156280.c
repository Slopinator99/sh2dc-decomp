/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 func_001453B0(En *); void func_001453F0(En *); s32 func_001451B0(En *); s32 func_00144AD0(void); void func_00146BD0(En *, s32); s32 func_00146C30(En *); void func_00145690(En *); void func_00148680(f32 *, f32); f32 *func_00145A10(En *); f32 func_00145AA0(En *); f32 func_00145B00(En *); f32 func_001751B0(f32); f32 func_00146190(f32 *, f32 *); f32 func_001461D0(f32, f32); void func_00147170(f32 *, f32); void func_001755A0(f32 *, f32, f32); void func_00147230(En *, f32); void func_001456D0(En *, u8); f32 func_00206960(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->act = a; dp->sub = s;
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        V2001A(, nop)
        .set reorder
    }
    return r;
}
typedef struct { s8 p0[0x10]; s16 kind; s8 p12[0x152]; f32 x164; } Ob; typedef struct { s32 type; s32 p4[3]; Ob *obj; } Hit; extern Hit D_0058B2F0;
void func_00157EF0(En *, s32); s32 func_001486C0(En *, f32 *, f32 *); s32 func_00144810(s16); f32 func_00157F60(En *); s32 func_00157D60(En *); s32 func_001578D0(En *); s32 func_00157860(En *); void func_00157B00(En *); void func_00158040(En *);
#define XDC (dp->pA0[0x3C])
#define XE0 (*(f32 *)&dp->comm)
static inline f32 sgn(f32 x) {
    f32 r = 0.0f;
    if (x < r) {
        r = -1.0f;
    } else if (x > r) {
        r = 1.0f;
    }
    return r;
}
void func_00156280(En *dp) {
    Hit *res;
    s32 t;
    f32 a2;
    f32 a1;

    if (func_001451B0(dp)) {
        ST(9, 0)
        return;
    }
    if (dp->sub == 0) {
        func_00157EF0(dp, 1);
        a2 = func_001751B0(func_00145B00(dp) - dp->scp->ry);
        XDC = ftoi(2.0f * (a2 / 3.1415927f) + sgn(a2) / 2.0f) & 3;
        func_00148680(&dp->ang, dp->scp->ry + 3.1415927f * XDC / 2.0f);
        func_00146BD0(dp, 0);
        dp->sub++;
        V2001(XE0 = 0.0f;, )
    }
    a2 = func_001751B0(func_00145B00(dp) - dp->scp->ry);
    a1 = 3.1415927f * XDC / 2.0f;
    if (*(s32 *)&dp->pA0[8]) {
        func_00146C30(dp);
    } else if (absf(a2) < 0.8726646304130554f) {
        if (XDC) {
            XDC = 0;
            func_00148680(&dp->ang, dp->scp->ry);
            func_00146BD0(dp, 30);
        }
    } else if (func_001461D0(a2, a1) > 0.7853982f) {
        XDC = ftoi(2.0f * (a2 / 3.1415927f) + sgn(a2) / 2.0f) & 3;
        func_00148680(&dp->ang, dp->scp->ry + 3.1415927f * XDC / 2.0f);
        func_00146BD0(dp, 30);
    }
    if (func_001486C0(dp, func_00145A10(dp), SPOS)) {
        res = &D_0058B2F0;
        if (func_00145AA0(dp) < V2001(2000.0f, 1000.0f) && res->type == 3 && func_00144810(res->obj->kind) == 7 && res->obj->x164 <= 0.0f) {
            ST(4, 0)
            V2001(return;, asm { nop })
        }
    }
#ifndef VERSION_2001
    if (dp->dist < 2500.0f) {
        if ((XE0 += func_00206960()) > 5.0f - func_00144AD0()) {
            ST(4, 0)
            return;
        }
    }
#endif
    func_00147170(&dp->ang, 0.017453292f);
    dp->scp->ry = func_001751B0(dp->ang - 3.1415927f * XDC / 2.0f);
    func_001755A0((f32 *)&dp->p2C[0x14], dp->ang, func_00157F60(dp));
    t = func_00157D60(dp);
    if (t == 3) {
        ST(7, 0)
    } else if (t == 2) {
        ST(6, 0)
    } else if (t == 0 || func_001578D0(dp)) {
        if (func_00144AD0() < 2 || func_00157860(dp)) {
            ST(2, 0) asm { nop }
        }
    }
    func_00157B00(dp);
    func_00158040(dp);
}
