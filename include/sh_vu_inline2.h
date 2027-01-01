/* More vector helpers. They are not in sh_vu_inline.h because the compiler's register choice in other functions depends on
   the helpers a file includes, used or not: leave that header as it is and add new helpers here or in the file. */
#ifndef SH_VU_INLINE2_H
#define SH_VU_INLINE2_H
#include "sh_vu_inline.h"

/* matrix d = matrix s; addresses are not folded into the offsets */
static inline void vuCopyMatrixN(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
        ASM_REORDER
    }
}
/* base + spec * ratio, held between 0 and 255 and rounded down to integers */
static inline void vuSpecularAdd(int *out_, float *base_, float *spec_, float ratio_) {
    register float max = 255.0f;
    register int *out = out_;
    register float *base = base_;
    register float *spec = spec_;
    register float ratio = ratio_;
    asm {
        ASM_NOREORDER
        lqc2 vf30, 0(base)
        lqc2 vf31, 0(spec)
        mfc1 t0, ratio
        mfc1 t1, max
        qmtc2.ni t0, vf29
        ctc2.ni t1, vi21
        vmulx.xyzw vf31, vf31, vf29x
        vadd.xyzw vf31, vf30, vf31
        vmaxx.xyzw vf31, vf31, vf0x
        vminii.xyzw vf31, vf31, I
        vftoi0.xyzw vf31, vf31
        sqc2 vf31, 0(out)
        ASM_REORDER
    }
}

#endif
