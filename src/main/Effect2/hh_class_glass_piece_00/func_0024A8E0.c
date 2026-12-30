/* CFLAGS: -O2,p */
/* SpecularRGBA_Calculator (src/Effect2/hh_class_glass_piece_00.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
f32 func_0024A790(f32 *n);
/* rgba = base + spec * ratio, only the alpha of spec is scaled */
static inline void addSpecular(s32 *out_, f32 *base_, f32 *spec_, f32 ratio_) {
    register s32 *out = out_;
    register f32 *base = base_;
    register f32 *spec = spec_;
    register f32 ratio = ratio_;
    asm {
        ASM_NOREORDER
        lqc2 vf30, 0(base)
        lqc2 vf31, 0(spec)
        mfc1 t0, ratio
        nop
        qmtc2.ni t0, vf29
        vmulx.w vf31, vf31, vf29x
        vadd.xyzw vf31, vf30, vf31
        vftoi0.xyzw vf29, vf31
        sqc2 vf29, 0(out)
        ASM_REORDER
    }
}

void func_0024A8E0(s32 *out, f32 *base, f32 *spec, f32 *n) {
    addSpecular(out, base, spec, func_0024A790(n));
}
