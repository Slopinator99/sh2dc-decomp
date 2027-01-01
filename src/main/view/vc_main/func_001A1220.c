/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x1D0]; f32 spd; s32 p1D4; f32 acc; } W; typedef struct { f32 a, b, max; } C;
typedef struct { s32 p[9]; s32 stage; } G;
extern G *D_011377A0; extern SubCharacter *D_003FF780;
s32 func_001BAAB0(s32); f32 func_00206960(void);
static inline f32 fabs1(register f32 x) { asm { abs.s x, x } return x; }
static inline f32 clp(register f32 v, register f32 lo, register f32 hi) {
    asm {
        ASM_NOREORDER
        max.s v, v, lo
        min.s v, v, hi
        ASM_REORDER
    }
    return v;
}
static inline f32 fmin1(register f32 a, register f32 b) { asm { min.s a, a, b } return a; }
static inline f32 fmax1(register f32 a, register f32 b) { asm { max.s a, a, b } return a; }
f32 func_001A1220(W *w, C *c) {
    f32 stg;
    f32 m;
    m = 500.0f + w->spd + fabs1(8.0f * w->acc);
    if (func_001BAAB0(0) || D_011377A0->stage == 5) {
        if (!(D_003FF780->status & 0x20000)) {
            stg = 1980.0f;
        } else {
            stg = 2244.0f;
        }
    } else {
        stg = 1200.0f;
    }
    m = clp(m, stg, c->max);
    return m * func_00206960();
}
