#ifndef SH_VU_INLINE_H
#define SH_VU_INLINE_H
/* Inline vector helpers that the game's C code uses (VU0 macro mode). They stand for the original's own inline functions; the names are ours.
 * The parameters are copied to register locals: with `register` parameters mwcc evaluates the arguments in another order.
 * All pointers are 16-byte aligned vectors (x, y, z, w) or 4x4 matrices. */
typedef float VuVec[4] __attribute__((aligned(16)));

/* d = s */
static inline void vuCopy(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
/* d = (s.x, s.y, s.z, 1) */
static inline void vuCopyPoint(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        .set noreorder
        lqc2 vf4, 0(s)
        vmove.w vf4, vf0
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* matrix d = matrix s */
static inline void vuCopyMatrix(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        .set noreorder
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
        .set reorder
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
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* d = a + b, w from a */
static inline void vuAddXYZ(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vadd.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* d = a - b */
static inline void vuSub(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* d = a - b, w from a */
static inline void vuSubXYZ(void *d_, void *a_, void *b_) {
    register void *d = d_;
    register void *a = a_;
    register void *b = b_;
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* d = s / k, w from s */
static inline void vuDivXYZ(void *d_, void *s_, float k_) {
    register void *d = d_;
    register void *s = s_;
    register float k = k_;
    asm {
        .set noreorder
        lui t7, 0x3F80
        mtc1 t7, f8
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        nop
#endif
        div.s f8, f8, k
        lqc2 vf4, 0(s)
        mfc1 t7, f8
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        nop
#endif
        qmtc2.ni t7, vf5
        vmulx.xyz vf4, vf4, vf5x
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* d = s / |s| */
static inline void vuNormalize(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        .set noreorder
        lqc2 vf4, 0(s)
        vmul.xyz vf5, vf4, vf4
        vaddy.x vf5, vf5, vf5y
        vaddz.x vf5, vf5, vf5z
        vrsqrt Q, vf0w, vf5x
        vwaitq
        vmulq.xyz vf4, vf4, Q
        sqc2 vf4, 0(d)
        .set reorder
    }
}
/* m = identity */
static inline void vuUnitMatrix(void *m_) {
    register void *m = m_;
    asm {
        .set noreorder
        vsub.xyzw vf5, vf0, vf0
        vsub.xyzw vf6, vf0, vf0
        vmr32.xyzw vf4, vf0
        vaddw.y vf5, vf0, vf0w
        vaddw.x vf6, vf0, vf0w
        sqc2 vf0, 0x30(m)
        sqc2 vf4, 0x20(m)
        sqc2 vf5, 0x10(m)
        sqc2 vf6, 0(m)
        .set reorder
    }
}
/* a.x * b.x + a.y * b.y + a.z * b.z */
static inline float vuInnerProduct(float *a_, float *b_) {
    register float *a = a_;
    register float *b = b_;
    register float r;
    asm {
        .set noreorder
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        lwc1 f10, 4(b)
        mula.s r, f8
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        madda.s f9, f10
        madd.s r, r, f8
        .set reorder
    }
    return r;
}
#endif
