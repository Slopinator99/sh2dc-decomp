/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
extern f32 D_002D6E10, D_002D6E14, D_002D6E18, D_002D6E1C;
extern u64 *D_0064D810; extern f32 D_010F6D50[], D_010F6C30;
s32 func_0025AEA0(s32 *, f32 *, f32 *, f32 *, f32 *); f32 func_0025B4E0(f32 *, f32 *, f32 *, f32, f32);
static inline s32 clamp(s32 v) {
    s32 lo = 0;
    s32 hi = 0xFF;
    asm {
        slt t6, v, lo
        slt t7, hi, v
        movn v, lo, t6
        movn v, hi, t7
    }
    return v;
}
static inline s32 clamp40(s32 v) {
    s32 lo = 0;
    s32 hi = 0x40;
    asm {
        slt t6, v, lo
        slt t7, hi, v
        movn v, lo, t6
        movn v, hi, t7
    }
    return v;
}
static inline s32 clamp50(s32 v) {
    s32 lo = 0;
    s32 hi = 0x50;
    asm {
        slt t6, v, lo
        slt t7, hi, v
        movn v, lo, t6
        movn v, hi, t7
    }
    return v;
}
static inline f32 fclamp(register f32 v) {
    register f32 lo = 0.0f;
    register f32 hi = 255.0f;
    asm {
        ASM_NOREORDER
        max.s v, v, lo
        min.s v, v, hi
        ASM_REORDER
    }
    return v;
}
static inline f32 fclamp1(register f32 v) {
    register f32 lo = 0.0f;
    register f32 hi = 1.0f;
    asm {
        ASM_NOREORDER
        max.s v, v, lo
        min.s v, v, hi
        ASM_REORDER
    }
    return v;
}
static inline f32 fcl(register f32 v, register f32 lo) {
    register f32 hi = 255.0f;
    asm {
        ASM_NOREORDER
        max.s v, v, lo
        min.s v, v, hi
        ASM_REORDER
    }
    return v;
}
#define FOG(o, w) { f32 b_ = (D_002D6E10 * D_002D6E18 - D_002D6E14 * D_002D6E1C) / (D_002D6E10 - D_002D6E14); f32 a_ = D_002D6E10 * D_002D6E14 * (D_002D6E1C - D_002D6E18) / (D_002D6E10 - D_002D6E14); o = clamp(b_ + w * a_); }
static inline void PK(u64 v) {
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = v;
}
#define RGBAQ(r, g, b, a, q) ((u64)(r) | ((u64)(g) << 8) | ((u64)(b) << 16) | ((u64)(a) << 24) | ((u64)*(u32 *)&(q) << 32))
#define XYZF(v, f) ((u64)(v)[0] | ((u64)(v)[1] << 16) | ((u64)(v)[2] << 32) | ((u64)(f) << 56))
typedef struct { f32 v[4][4]; u8 c[4]; } P;
s32 func_001849B0(void); extern s32 D_011C1CB0; extern f32 D_011C1D10[], D_011C1CC0[], D_011C1CD0[], D_011C1CE0[], D_011C1D00, D_011C1D08;
static inline u64 prim(void) {
    u64 v = 0x24;

    return v;
}
void func_00209D90(P *p) {
    s32 sp[4][4];
    f32 q;
    u8 rgba[4];
    f32 z;
    s32 i;
    u8 fog;
    f32 w;
    f32 perc;
    f32 para;

    q = 1.0f;
    for (i = 0; i < 4; i++) {
        if (func_0025AEA0(sp[i], &z, D_010F6D50, D_011C1D10, p->v[i])) {
            return;
        }
    }
    FOG(fog, z);
    if (func_001849B0() && D_011C1CB0) {
        para = func_0025B4E0(D_011C1CD0, D_011C1CE0, p->v[0], D_011C1D00, D_011C1D08);
        for (i = 0; i < 3; i++) {
            w = fclamp((u32)p->c[i] * para);
            rgba[i] = (u32)fcl(w, 128.0f * D_011C1CC0[i]);
        }
    } else {
        for (i = 0; i < 3; i++) {
            w = D_011C1CC0[i] / 2.0f;
            w = fclamp((u32)p->c[i] * w);
            rgba[i] = (u32)w;
        }
    }
    PK(prim());
    PK(RGBAQ(rgba[0], rgba[1], rgba[2], 0xFF, q));
    PK(XYZF(sp[0], fog));
    PK(XYZF(sp[1], fog));
    PK(XYZF(sp[3], fog));
    PK(XYZF(sp[2], fog));
}
