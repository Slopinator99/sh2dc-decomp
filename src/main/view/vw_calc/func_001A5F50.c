/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
f32 func_00175220(f32, f32);
static inline void tr(register void *m) {
    asm {
        ASM_NOREORDER
        lq t0, 0(m)
        lq t1, 0x10(m)
        lq t2, 0x20(m)
        lq t3, 0x30(m)
        pextlw t4, t1, t0
        pextuw t5, t1, t0
        pextlw t6, t3, t2
        pextuw t7, t3, t2
        pcpyld t0, t6, t4
        pcpyud t1, t4, t6
        pcpyld t2, t7, t5
        pcpyud t3, t5, t7
        sq t0, 0(m)
        sq t1, 0x10(m)
        sq t2, 0x20(m)
        sq t3, 0x30(m)
        ASM_REORDER
    }
}
static inline f32 sq(register f32 x) {
    asm {
        sqrt.s x, x
    }
    return x;
}
void func_001A5F50(f32 *ang, f32 (*m)[4]) {
    tr(m);
    ang[0] = func_00175220(sq(m[0][2] * m[0][2] + m[2][2] * m[2][2]), -m[1][2]);
    if (1.5707964f == ang[0]) {
        ang[2] = 0.0f;
        ang[1] = func_00175220(m[2][1], m[0][1]);
    } else if (-1.5707964f == ang[0]) {
        ang[2] = 0.0f;
        ang[1] = func_00175220(-m[2][1], -m[0][1]);
    } else {
        ang[2] = func_00175220(m[1][1], m[1][0]);
        ang[1] = func_00175220(m[2][2], m[0][2]);
    }
    tr(m);
}
