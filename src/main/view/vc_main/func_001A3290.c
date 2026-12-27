/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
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
typedef struct { s8 p[0x24]; s32 u24; } R; typedef struct { s8 p[0x20]; f32 pos[4]; } S;
extern R *D_011377A0; extern S *D_003FF780; extern f32 D_003C3660[]; extern s8 D_002E2A80[];
f32 func_00175220(f32, f32); f32 func_001751B0(f32); s32 func_001A5E00(void *, s32, s32, s32, s32); f32 func_00206960(void);
f32 func_001A3290(f32 *ang, f32 *old, f32 *in, f32 *ch, f32 eye, u8 area) {
    f32 cp;
    f32 o;
    f32 r;
    f32 rate;
    f32 t;
    f32 d;
    f32 dist;
    cp = func_00175220(in[2] - ch[2], in[0] - ch[0]);
    o = func_001751B0(cp - eye);
    if (o < 0.0f) {
        o *= -1.0f;
    }
    if (D_011377A0->u24 == 1 && !(D_003FF780->pos[0] < -20000.0f)) {
        rate = 1.25f * D_003C3660[area];
    } else {
        rate = D_003C3660[area];
    }
    r = func_001A5E00(D_002E2A80, 9, 4096.0f * o, 0, 0x3243);
    r = 500.0f * r;
    r /= 4096.0f;
    r = rate * r;
    if (-1.0f != *old) {
        t = -250.0f * func_00206960();
        d = r - *old;
        if (d < t) {
            d = t;
        }
        r = *old + d;
    }
    *old = r;
    dist = dxz(in, ch);
    dist = dist < r ? r - dist : 0.0f;
    *ang = cp;
    return dist;
}
