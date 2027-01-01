#ifndef SH_VU_INLINE_H
#define SH_VU_INLINE_H
#include "version.h"
/* Inline vector helpers that the game's C code uses (VU0 macro mode). They stand for the original's own inline functions; the names are ours.
 * The parameters are copied to register locals: with `register` parameters mwcc evaluates the arguments in another order.
 * All pointers are 16-byte aligned vectors (x, y, z, w) or 4x4 matrices. */
typedef float VuVec[4] __attribute__((aligned(16)));
/* a vector that can be assigned: `VuVecS v = D_x;` is how the original fills a local vector from constant data */
typedef struct { VuVec v; } VuVecS;
#define vuInit(d, s) (*(VuVecS *)(d) = *(VuVecS *)(s))

/* a matrix that can be assigned; the compiler copies it with a loop of 8-byte steps */
typedef struct { float m[4][4]; } Mtx44;
#define mtxCopy(d, s) (*(Mtx44 *)(d) = *(Mtx44 *)(s))

/* d = s */
static inline void vuCopy(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
/* the same with the source as first argument */
static inline void vuCopyTo(void *s_, void *d_) {
    register void *s = s_;
    register void *d = d_;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
/* d = (s.x, s.y, s.z, 1) */
static inline void vuCopyPoint(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lqc2 vf4, 0(s)
        vmove.w vf4, vf0
        sqc2 vf4, 0(d)
    }
}
/* matrix d = matrix s */
static inline void vuCopyMatrix(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
    }
}
/* the same with the source as first argument; addresses are not folded into the offsets */
static inline void vuCopyMatrixTo(void *s_, void *d_) {
    register void *s = s_;
    register void *d = d_;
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
/* d = 0 */
static inline void vuZero(void *d_) {
    register void *d = d_;
    asm { sq zero, 0(d) }
}
/* d = a + b */
static inline void vuAdd(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
/* d = a + b, w from a */
static inline void vuAddXYZ(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
/* d = a - b */
static inline void vuSub(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
/* d = a - b, w from a */
static inline void vuSubXYZ(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
/* d = s / k, w from s */
static inline void vuDivXYZ(void *d_, void *s_, float k_) {
    register void *d = d_;
    register void *s = s_;
    register float k = k_;
    asm {
        ASM_NOREORDER
        lui t7, 0x3F80
        mtc1 t7, f8
        div.s f8, f8, k
        lqc2 vf4, 0(s)
        mfc1 t7, f8
        qmtc2.ni t7, vf5
        vmulx.xyz vf4, vf4, vf5x
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
/* d = s / |s| */
static inline void vuNormalize(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lqc2 vf4, 0(s)
        vmul.xyz vf5, vf4, vf4
        vaddy.x vf5, vf5, vf5y
        vaddz.x vf5, vf5, vf5z
        vrsqrt Q, vf0w, vf5x
        vwaitq
        vmulq.xyz vf4, vf4, Q
        sqc2 vf4, 0(d)
    }
}
/* m = identity */
static inline void vuUnitMatrix(void *m_) {
    register void *m = m_;
    asm {
        ASM_NOREORDER
        vsub.xyzw vf5, vf0, vf0
        vsub.xyzw vf6, vf0, vf0
        vmr32.xyzw vf4, vf0
        vaddw.y vf5, vf0, vf0w
        vaddw.x vf6, vf0, vf0w
        sqc2 vf0, 0x30(m)
        sqc2 vf4, 0x20(m)
        sqc2 vf5, 0x10(m)
        sqc2 vf6, 0(m)
        ASM_REORDER
    }
}
/* a.x * b.x + a.y * b.y + a.z * b.z */
static inline float vuInnerProduct(float *a_, float *b_) {
    register float *a = a_;
    register float *b = b_;
    register float r;
    asm {
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        lwc1 f10, 4(b)
        mula.s r, f8
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        madda.s f9, f10
        madd.s r, r, f8
    }
    return r;
}
/* the same; the compiler leaves the address calculations of the arguments alone */
static inline float vuInnerProductN(float *a_, float *b_) {
    register float *a = a_;
    register float *b = b_;
    register float r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        lwc1 f10, 4(b)
        mula.s r, f8
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        madda.s f9, f10
        madd.s r, r, f8
        ASM_REORDER
    }
    return r;
}
/* d = s * k */
static inline void vuScale(void *d_, void *s_, float k_) {
    register void *d = d_;
    register void *s = s_;
    register float k = k_;
    asm {
        ASM_NOREORDER
        mfc1 t7, k
        lqc2 vf4, 0(s)
        qmtc2.ni t7, vf5
        vmulx.xyzw vf4, vf4, vf5x
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
/* d = s * k, w from s */
static inline void vuScaleXYZ(void *d_, void *s_, float k_) {
    register void *d = d_;
    register void *s = s_;
    register float k = k_;
    asm {
        mfc1 t7, k
        lqc2 vf4, 0(s)
        qmtc2.ni t7, vf5
        vmulx.xyz vf4, vf4, vf5x
        sqc2 vf4, 0(d)
    }
}
/* d = m * v */
static inline void vuApplyMatrix(void *d_, void *m_, void *v_) {
    register void *d = d_;
    register void *m = m_;
    register void *v = v_;
    asm {
        lqc2 vf4, 0(v)
        lqc2 vf5, 0(m)
        lqc2 vf6, 0x10(m)
        vmulax.xyzw ACC, vf5, vf4x
        lqc2 vf5, 0x20(m)
        vmadday.xyzw ACC, vf6, vf4y
        lqc2 vf6, 0x30(m)
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf6, vf4w
        sqc2 vf4, 0(d)
    }
}
/* d = m * v divided by its w; returns 1 / w */
static inline float vuProject(void *d_, void *m_, void *v_) {
    register void *d = d_;
    register void *m = m_;
    register void *v = v_;
    register float r;
    asm {
        ASM_NOREORDER
        lqc2 vf4, 0(v)
        lqc2 vf5, 0(m)
        lqc2 vf6, 0x10(m)
        vmulax.xyzw ACC, vf5, vf4x
        vmadday.xyzw ACC, vf6, vf4y
        lqc2 vf5, 0x20(m)
        lqc2 vf6, 0x30(m)
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf6, vf4w
        vdiv Q, vf0w, vf4w
        vwaitq
        vmulq.xyz vf4, vf4, Q
        cfc2.ni t7, vi22
        sqc2 vf4, 0(d)
        mtc1 t7, r
        ASM_REORDER
    }
    return r;
}
/* *out = |a - b| squared */
static inline void vuDistSq(float *out_, void *a_, void *b_) {
    register void *a = a_;
    register void *b = b_;
    register float *out = out_;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xyz vf3, vf1, vf2
        vmul.xyz vf3, vf3, vf3
        vaddz.x vf3, vf3, vf3z
        vaddy.x vf3, vf3, vf3y
        qmfc2.ni t0, vf3
        mtc1 t0, f12
        sw t0, 0(out)
    }
}
/* *out = |a - b| squared without y */
static inline void vuDistSqXZ(float *out_, void *a_, void *b_) {
    register void *a = a_;
    register void *b = b_;
    register float *out = out_;
    asm {
        lqc2 vf1, 0(a)
        lqc2 vf2, 0(b)
        vsub.xz vf3, vf1, vf2
        vmul.xz vf3, vf3, vf3
        vaddz.x vf3, vf3, vf3z
        qmfc2.ni t0, vf3
        mtc1 t0, f12
        sw t0, 0(out)
    }
}
/* matrix d = matrix s moved by v */
static inline void vuTransMatrix(void *d_, void *s_, void *v_) {
    register void *d = d_;
    register void *s = s_;
    register void *v = v_;
    asm {
        lqc2 vf5, 0(v)
        lqc2 vf4, 0x30(s)
        lq t7, 0(s)
        lq t6, 0x10(s)
        sq t7, 0(d)
        vadd.xyz vf4, vf4, vf5
        sq t6, 0x10(d)
        lq t7, 0x20(s)
        sq t7, 0x20(d)
        sqc2 vf4, 0x30(d)
    }
}
/* d = (0, 0, 0, 1) */
static inline void vuUnitW(void *d_) {
    register void *d = d_;
    asm {
        sqc2 vf0, 0(d)
    }
}
/* d = a x b, w = 0 */
static inline void vuOuterProduct(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        ASM_NOREORDER
        lqc2 vf5, 0(a)
        lqc2 vf6, 0(b)
        vsub.w vf4, vf0, vf0
        vopmula.xyz ACC, vf5, vf6
        vopmsub.xyz vf4, vf6, vf5
        sqc2 vf4, 0(d)
        ASM_REORDER
    }
}
/* x in 28.4 fixed point */
static inline int vuFtoi4(float x_) {
    register float x = x_;
    register int r;
    asm {
        ASM_NOREORDER
        mfc1 r, x
        qmtc2.ni r, vf4
        vftoi4.x vf4, vf4
        qmfc2.ni r, vf4
        ASM_REORDER
    }
    return r;
}
/* 28.4 fixed point to float */
static inline float vuItof4(int x_) {
    register int x = x_;
    register float r;
    asm {
        ASM_NOREORDER
        qmtc2.ni x, vf4
        vitof4.x vf4, vf4
        qmfc2.ni t7, vf4
        mtc1 t7, r
        ASM_REORDER
    }
    return r;
}
/* two floats packed into 64 bits, a in the low half */
static inline unsigned long long vuPack2(float a_, float b_) {
    register float a = a_;
    register float b = b_;
    register unsigned long long r;
    asm {
        ASM_NOREORDER
        mfc1 r, a
        mfc1 t7, b
        pextlw r, t7, r
        ASM_REORDER
    }
    return r;
}
/* x cut to an integer (cvt.w.s truncates on the EE) */
static inline int fpToInt(float x_) {
    register float x = x_;
    register int r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
/* larger of two integers (four words at once) */
static inline int mmiMaxW(int a_, int b_) {
    register int a = a_;
    register int b = b_;
    register int r;
    asm {
        pmaxw r, a, b
    }
    return r;
}
/* distance of a and b on the ground (x, z) */
static inline float vuDistXZ(void *a_, void *b_) {
    register void *a = a_;
    register void *b = b_;
    register float r;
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
/* distance of a and b */
static inline float vuDist(void *a_, void *b_) {
    register void *a = a_;
    register void *b = b_;
    register float r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
/* length of a on the ground (x, z) */
static inline float vuLengthXZ(void *a_) {
    register void *a = a_;
    register float r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 8(a)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
/* length of a */
static inline float vuLength(void *a_) {
    register void *a = a_;
    register float r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 4(a)
        lwc1 f9, 8(a)
        mula.s r, r
        madda.s f8, f8
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
/* square root */
static inline float fpSqrt(float x_) {
    register float x = x_;
    register float r;
    asm {
        ASM_NOREORDER
        sqrt.s r, x
        ASM_REORDER
    }
    return r;
}
/* x, y, z of d = x, y, z of s; w of d stays */
static inline void vuCopyXYZ(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        lq t7, 0(s)
        sd t7, 0(d)
        pcpyud t7, t7, zero
        sw t7, 8(d)
    }
}
/* the same, addresses not folded into the offsets */
static inline void vuCopyXYZN(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sd t7, 0(d)
        pcpyud t7, t7, zero
        sw t7, 8(d)
        ASM_REORDER
    }
}
/* |x| */
static inline float fpAbs(float x_) {
    register float x = x_;
    asm { abs.s x, x }
    return x;
}
/* larger of two numbers */
static inline float fpMax(float a_, float b_) {
    register float a = a_;
    register float b = b_;
    asm {
        max.s a, a, b
    }
    return a;
}
/* smaller of two numbers */
static inline float fpMin(float a_, float b_) {
    register float a = a_;
    register float b = b_;
    asm {
        min.s a, a, b
    }
    return a;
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
