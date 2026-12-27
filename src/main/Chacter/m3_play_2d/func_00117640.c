/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct Sc { s8 p[0x10]; s16 x10; s8 p12[0x22]; f32 f34; s8 p38[8]; f32 v40[4]; s8 p50[0x60]; f32 fB0, fB4, fB8; } Sc; typedef void (*Fn)(Sc *); extern Fn D_002D2000[], D_002D2080[]; extern u8 D_003FF7F1, D_003FF7F0; extern f32 D_003FFD10; typedef struct { f32 x, y, z; } V3; extern V3 D_003FF9E0, D_003FF7B0; s32 func_00113E10(void); void func_00113EC0(Sc *); extern u8 D_003FFCA7; f32 func_00175440(f32); f32 func_001754F0(f32);
static inline f32 norm(f32 x) {
    x = ((x > 3.1415927f) != 0) ? x - 6.2831855f : (x < -3.1415927f ? 6.2831855f + x : x);
    return x;
}
void func_00117640(Sc *p) {
    s32 up;
    s32 lo;
    Fn uf;
    Fn lf;
    f32 r;
    s32 t;
    f32 cx;
    f32 cz;
    up = D_003FF7F1;
    if (up >= 0 && up <= 0x1F) {
        t = 0;
    }
    lo = D_003FF7F0;
    if (lo >= 0 && lo <= 0x1F) {
        t = 0;
    }
    uf = D_002D2000[(u8)up];
    uf(p);
    lf = D_002D2080[D_003FF7F0];
    lf(p);
    if (func_00113E10()) {
        p->fB0 *= 0.65f;
    }
#ifndef VERSION_2001
    if (p->x10 == 0x10E) {
        p->fB0 *= 0.8f;
    }
#endif
    switch (D_003FF7F0) {
    case 0x19:
        p->v40[0] = p->fB0 * D_003FFD10 * (func_00175440(norm(p->f34 + p->fB8)));
        p->v40[2] = p->fB0 * D_003FFD10 * (func_001754F0(norm(p->f34 + p->fB8)));
        break;
    default:
        if (D_003FFCA7) {
            p->v40[0] = p->fB0 * D_003FFD10 * (func_00175440(norm(p->fB8)));
            p->v40[2] = p->fB0 * D_003FFD10 * (func_001754F0(norm(p->fB8)));
        } else {
            func_00113EC0(p);
            p->v40[0] = p->fB0 * D_003FFD10 * (func_00175440(norm(p->f34)));
            p->v40[2] = p->fB0 * D_003FFD10 * (func_001754F0(norm(p->f34)));
        }
        break;
    }
    p->v40[1] = p->fB4;
    cx = func_001754F0(D_003FF9E0.x);
    cz = func_001754F0(D_003FF9E0.z);
    p->v40[0] = cx * (p->v40[0] * cx);
    p->v40[2] = cz * (p->v40[2] * cz);
    D_003FF7B0.x = p->v40[0];
    D_003FF7B0.y = p->v40[1];
    D_003FF7B0.z = p->v40[2];
    D_003FF7B0.x = 500.0f * D_003FF7B0.x;
    D_003FF7B0.y = 500.0f * D_003FF7B0.y;
    D_003FF7B0.z = 500.0f * D_003FF7B0.z;
}
