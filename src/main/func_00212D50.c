/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern f32 D_003745C0[], D_003745D0[]; f32 func_00146190(f32 *, s8 *); f32 func_001751B0(f32);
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
void func_00212D50(En *dp) {
    f32 d0;
    f32 a;
    f32 b;
    f32 e;
    f32 f;
    s32 r;
    s32 j;
#define PT (*(En **)((s8 *)dp + 0xC8))
    dp->act = 10;
    dp->sub = 0;
    PT->act = 10;
    PT->sub = 0;
    d0 = func_00146190((f32 *)((s32)PT->scp + 0x20), (s8 *)dp->scp->pos);
    a = func_00146190(D_003745C0, (s8 *)dp->scp->pos);
    b = func_00146190(D_003745D0, (s8 *)dp->scp->pos);
    e = func_001751B0(a - d0);
    f = func_001751B0(b - d0);
    if (e * f < 0.0f) {
        d0 = dxz(PT->scp->pos, dp->scp->pos);
        a = dxz(D_003745C0, dp->scp->pos);
        b = dxz(D_003745D0, dp->scp->pos);
        e = dxz(D_003745C0, PT->scp->pos);
        f = dxz(D_003745D0, PT->scp->pos);
        if (b > d0 && a < d0) {
            r = 0;
        } else if (a > d0 && b < d0) {
            r = 1;
        } else {
            r = 0;
            if (b > a) {
                a = b;
                r = 1;
            }
            j = 0;
            if (f > e) {
                e = f;
                j = 1;
            }
            if (r != j || a < e) {
                r = r;
            } else {
                r ^= 1;
            }
        }
    } else {
        e = absf(e);
        f = absf(f);
        if (e > f) {
            r = 0;
        } else {
            r = 1;
        }
    }
    ((s8 *)dp)[0xC0] = r;
    ((s8 *)PT)[0xC0] = r ^ 1;
}
