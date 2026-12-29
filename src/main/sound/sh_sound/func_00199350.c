/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
extern s8 *D_003FF780;
extern float D_010F6E40[4];
static inline f32 sqrtN(f32 x_) {
    register f32 x = x_;
    asm {
        ASM_NOREORDER
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
        nop
        nop
#endif
        sqrt.s x, x
        ASM_REORDER
    }
    return x;
}
static inline f32 max2(f32 a_, f32 b_) {
    register f32 a = a_;
    register f32 b = b_;
    asm {
        ASM_NOREORDER
        nop
        max.s a, a, b
        ASM_REORDER
    }
    return a;
}
static inline f32 min2(f32 a_, f32 b_) {
    register f32 a = a_;
    register f32 b = b_;
    asm {
        ASM_NOREORDER
        nop
        min.s a, a, b
        nop
        ASM_REORDER
    }
    return a;
}
s32 SeCallPosDistance(float *arg0, f32 arg1) {
    VuVec sp0;
    VuVec sp10;
    f32 a;
    f32 b;

    vuCopyPoint(sp10, arg0);
    vuSub(sp0, D_010F6E40, D_003FF780 + 0x20);
    a = 0.000100000005f * (sqrtN(vuInnerProduct(sp0, sp0)) - 1500.0f);
    a = 1.0f - min2(max2(0.0f, a), 1.0f);
    vuSub(sp0, sp10, D_003FF780 + 0x20);
    b = 0.000100000005f * (sqrtN(vuInnerProduct(sp0, sp0)) - 1500.0f);
    b = 1.0f - min2(max2(0.0f, b), 1.0f);
    return fpToInt(255.0f - arg1 * (255.0f * a * b));
}
