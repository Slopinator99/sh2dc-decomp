/* The helpers of include/sh_vu_inline.h and sh_vu_inline2.h as functions of their own, built with the original compiler for the test. */
#include "sh_vu_inline2.h"
/* from clCheckBg2Chara */
static inline void vuSnap16(void *d_, void *s_) {
    register void *d = d_;
    register void *s = s_;
    asm {
        .set noreorder
        lqc2 vf4, 0(s)
        vftoi4.xyzw vf5, vf4
        vitof4.xyzw vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
void t_vuCopy(float *d, float *s) { vuCopy(d, s); }
void t_vuCopyTo(float *s, float *d) { vuCopyTo(s, d); }
void t_vuCopyPoint(float *d, float *s) { vuCopyPoint(d, s); }
void t_vuCopyXYZ(float *d, float *s) { vuCopyXYZ(d, s); }
void t_vuCopyXYZN(float *d, float *s) { vuCopyXYZN(d, s); }
void t_vuCopyMatrix(float *d, float *s) { vuCopyMatrix(d, s); }
void t_vuCopyMatrixN(float *d, float *s) { vuCopyMatrixN(d, s); }
void t_vuCopyMatrixTo(float *s, float *d) { vuCopyMatrixTo(s, d); }
void t_vuZero(float *d) { vuZero(d); }
void t_vuUnitW(float *d) { vuUnitW(d); }
void t_vuUnitMatrix(float *d) { vuUnitMatrix(d); }
void t_vuAdd(float *d, float *a, float *b) { vuAdd(d, a, b); }
void t_vuAddXYZ(float *d, float *a, float *b) { vuAddXYZ(d, a, b); }
void t_vuSub(float *d, float *a, float *b) { vuSub(d, a, b); }
void t_vuSubXYZ(float *d, float *a, float *b) { vuSubXYZ(d, a, b); }
void t_vuOuterProduct(float *d, float *a, float *b) { vuOuterProduct(d, a, b); }
void t_vuNormalize(float *d, float *s) { vuNormalize(d, s); }
void t_vuDistSq(float *o, float *a, float *b) { vuDistSq(o, a, b); }
void t_vuDistSqXZ(float *o, float *a, float *b) { vuDistSqXZ(o, a, b); }
void t_vuApplyMatrix(float *d, float *m, float *v) { vuApplyMatrix(d, m, v); }
void t_vuTransMatrix(float *d, float *s, float *v) { vuTransMatrix(d, s, v); }
void t_vuSnap16(float *d, float *s) { vuSnap16(d, s); }
void t_vuDivXYZ(float *d, float *s, float k) { vuDivXYZ(d, s, k); }
void t_vuScale(float *d, float *s, float k) { vuScale(d, s, k); }
void t_vuScaleXYZ(float *d, float *s, float k) { vuScaleXYZ(d, s, k); }
float t_vuInnerProduct(float *a, float *b) { return vuInnerProduct(a, b); }
float t_vuInnerProductN(float *a, float *b) { return vuInnerProductN(a, b); }
float t_vuProject(float *d, float *m, float *v) { return vuProject(d, m, v); }
float t_vuDistXZ(float *a, float *b) { return vuDistXZ(a, b); }
float t_vuDist(float *a, float *b) { return vuDist(a, b); }
float t_vuLengthXZ(float *a) { return vuLengthXZ(a); }
float t_vuLength(float *a) { return vuLength(a); }
float t_fpSqrt(float x) { return fpSqrt(x); }
float t_fpAbs(float x) { return fpAbs(x); }
float t_fpMax(float a, float b) { return fpMax(a, b); }
float t_fpMin(float a, float b) { return fpMin(a, b); }
int t_vuFtoi4(float x) { return vuFtoi4(x); }
float t_vuItof4(int x) { return vuItof4(x); }
int t_fpToInt(float x) { return fpToInt(x); }
unsigned long long t_vuPack2(float a, float b) { return vuPack2(a, b); }
int t_mmiMaxW(int a, int b) { return mmiMaxW(a, b); }
void t_vuSpecularAdd(int *out, float *base, float *spec, float ratio) { vuSpecularAdd(out, base, spec, ratio); }
/* copies of helpers that are in single files of src/; the comment names one of them */
/* 00100B20 */
void t_vuMix(float *d, float *a, float *b, float k) {
    register float * r_d = d;
    register float * r_a = a;
    register float * r_b = b;
    register float r_k = k;
    asm {
        .set noreorder
        mfc1 t7, r_k
        qmtc2.ni t7, vf6
        vsubx.w vf6, vf0, vf6x
        lqc2 vf4, 0(r_a)
        lqc2 vf5, 0(r_b)
        vmulax.xyzw ACC, vf4, vf6x
        vmaddw.xyzw vf4, vf5, vf6w
        sqc2 vf4, 0(r_d)
        .set reorder
    }
}
/* 001A4420 */
void t_vuScaleAdd(float *d, float *a, float *b, float k) {
    register float * r_d = d;
    register float * r_a = a;
    register float * r_b = b;
    register float r_k = k;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_a)
        lqc2 vf5, 0(r_b)
        mfc1 t7, r_k
        qmtc2.ni t7, vf6
        vmulx.xyzw vf4, vf4, vf6x
        vadd.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(r_d)
        .set reorder
    }
}
/* 0019C530 */
void t_vuSquare(float *d, float *s) {
    register float * r_d = d;
    register float * r_s = s;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_s)
        vmove.xyzw vf5, vf4
        vmul.xyzw vf4, vf4, vf5
        sqc2 vf4, 0(r_d)
        .set reorder
    }
}
/* 001319A0 */
void t_vuSquareXYZ(float *d, float *s) {
    register float * r_d = d;
    register float * r_s = s;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_s)
        vmove.xyzw vf5, vf4
        vmul.xyz vf4, vf4, vf5
        sqc2 vf4, 0(r_d)
        .set reorder
    }
}
/* 00147FC0 */
void t_vuApplyMatrixPoint(float *d, float *m, float *v) {
    register float * r_d = d;
    register float * r_m = m;
    register float * r_v = v;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_v)
        lqc2 vf5, 0(r_m)
        lqc2 vf6, 0x10(r_m)
        vmulax.xyzw ACC, vf5, vf4x
        lqc2 vf5, 0x20(r_m)
        vmadday.xyzw ACC, vf6, vf4y
        lqc2 vf6, 0x30(r_m)
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf6, vf0w
        sqc2 vf4, 0(r_d)
        .set reorder
    }
}
/* 00172290 */
void t_vuRotate(float *d, float *m, float *v) {
    register float * r_d = d;
    register float * r_m = m;
    register float * r_v = v;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_v)
        lqc2 vf5, 0(r_m)
        lqc2 vf6, 0x10(r_m)
        vmulax.xyzw ACC, vf5, vf4x
        lqc2 vf5, 0x20(r_m)
        vmadday.xyzw ACC, vf6, vf4y
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf0, vf4w
        sqc2 vf4, 0(r_d)
        .set reorder
    }
}
/* 00103E90 */
void t_vuTranspose(float *d, float *m) {
    register float * r_d = d;
    register float * r_m = m;
    asm {
        .set noreorder
        lq t0, 0(r_m)
        lq t1, 0x10(r_m)
        lq t2, 0x20(r_m)
        lq t3, 0x30(r_m)
        pextlw t4, t1, t0
        pextuw t5, t1, t0
        pextlw t6, t3, t2
        pextuw t7, t3, t2
        pcpyld t0, t6, t4
        pcpyud t1, t4, t6
        pcpyld t2, t7, t5
        pcpyud t3, t5, t7
        sq t0, 0(r_d)
        sq t1, 0x10(r_d)
        sq t2, 0x20(r_d)
        sq t3, 0x30(r_d)
        .set reorder
    }
}
/* 0019C530 */
void t_vuInvertRigid(float *d, float *m) {
    register float * r_d = d;
    register float * r_m = m;
    asm {
        .set noreorder
        lq t0, 0(r_m)
        lq t1, 0x10(r_m)
        lq t2, 0x20(r_m)
        lqc2 vf4, 0x30(r_m)
        pextlw t3, t1, t0
        pextuw t4, t1, t0
        pextlw t5, zero, t2
        pextuw t6, zero, t2
        pcpyld t0, t5, t3
        pcpyud t1, t3, t5
        pcpyld t2, t6, t4
        qmtc2.ni t0, vf5
        qmtc2.ni t1, vf6
        qmtc2.ni t2, vf7
        vmulax.xyz ACC, vf5, vf4x
        vmadday.xyz ACC, vf6, vf4y
        vmaddz.xyz vf4, vf7, vf4z
        sq t0, 0(r_d)
        sq t1, 0x10(r_d)
        vsub.xyz vf4, vf0, vf4
        sq t2, 0x20(r_d)
        sqc2 vf4, 0x30(r_d)
        .set reorder
    }
}
/* 0024A8E0 */
void t_vuSpecularAddW(int *o, float *b, float *s, float k) {
    register int * r_o = o;
    register float * r_b = b;
    register float * r_s = s;
    register float r_k = k;
    asm {
        .set noreorder
        lqc2 vf30, 0(r_b)
        lqc2 vf31, 0(r_s)
        mfc1 t0, r_k
        nop
        qmtc2.ni t0, vf29
        vmulx.w vf31, vf31, vf29x
        vadd.xyzw vf31, vf30, vf31
        vftoi0.xyzw vf29, vf31
        sqc2 vf29, 0(r_o)
        .set reorder
    }
}
/* 001002D0 */
void t_vuItof12Vector(float *d, int *s) {
    register float * r_d = d;
    register int * r_s = s;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_s)
        vitof12.xyzw vf5, vf4
        sqc2 vf5, 0(r_d)
        .set reorder
    }
}
void t_vuItof15Vector(float *d, int *s) {
    register float * r_d = d;
    register int * r_s = s;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_s)
        vitof15.xyzw vf5, vf4
        sqc2 vf5, 0(r_d)
        .set reorder
    }
}
/* 0014CC60 */
unsigned long t_vuPackXYZ(int *v) {
    register int * r_v = v;
    register unsigned long r;
    asm {
        .set noreorder
        lq r, 0(r_v)
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
        .set reorder
    }
    return r;
}
/* 00161D10 */
unsigned long t_vuProjectPack(int *d, float *m, float *v) {
    register int * r_d = d;
    register float * r_m = m;
    register float * r_v = v;
    register unsigned long r;
    asm {
        .set noreorder
        lqc2 vf4, 0(r_v)
        lqc2 vf5, 0(r_m)
        lqc2 vf6, 0x10(r_m)
        vmulax.xyzw ACC, vf5, vf4x
        vmadday.xyzw ACC, vf6, vf4y
        lqc2 vf5, 0x20(r_m)
        lqc2 vf6, 0x30(r_m)
        vmaddaz.xyzw ACC, vf5, vf4z
        vmaddw.xyzw vf4, vf6, vf4w
        vdiv Q, vf0w, vf4w
        vwaitq
        vmulq.xyz vf4, vf4, Q
        vftoi4.xyw vf4, vf4
        vftoi0.z vf4, vf4
        sqc2 vf4, 0(r_d)
        qmfc2.ni r, vf4
        pexch t7, r
        pextuw r, zero, r
        pextlw r, r, t7
        .set reorder
    }
    return r;
}
/* 001319A0 */
float t_fpClamp(float x, float lo, float hi) {
    register float r_x = x;
    register float r_lo = lo;
    register float r_hi = hi;
    asm {
        .set noreorder
        max.s r_x, r_x, r_lo
        min.s r_x, r_x, r_hi
        .set reorder
    }
    return r_x;
}
/* 0013FE70 */
int t_intClamp(int x, int lo, int hi) {
    register int r_x = x;
    register int r_lo = lo;
    register int r_hi = hi;
    asm {
        .set noreorder
        slt t6, r_x, r_lo
        slt t7, r_hi, r_x
        movn r_x, r_lo, t6
        movn r_x, r_hi, t7
        .set reorder
    }
    return r_x;
}
/* 00172290 */
int t_fpFloor(float x) {
    register float r_x = x;
    register int r; register float t;
    asm {
        .set noreorder
        mfc1 r, r_x
        addi t7, zero, 1
        slt r, r, zero
        cvt.w.s t, r_x
        movz t7, zero, r
        mfc1 r, t
        sub r, r, t7
        .set reorder
    }
    return r;
}
/* 001A3C40 */
float t_fpFlush(float x) {
    register float r_x = x;
    asm {
        .set noreorder
        lui t5, 0x7F80
        mfc1 t7, r_x
        lui t6, 0x3780
        and t7, t7, t5
        slt t7, t7, t6
        bnel t7, zero, L1
        mtc1 zero, r_x
        L1:
        .set reorder
    }
    return r_x;
}
/* the cell of a particle, 00170560; the constants are in registers there */
int t_fogCell(float *p, float *centre, float *k) {
    register float * r_p = p;
    register float * r_centre = centre;
    register float * r_k = k;
    register int r;
    asm {
        .set noreorder
        lqc2 vf29, 0(r_centre)
        lqc2 vf24, 0x40(r_k)
        lqc2 vf4, 0(r_p)
        vadd.w vf6, vf0, vf0
        vsub.xyz vf5, vf4, vf29
        vadd.w vf7, vf6, vf0
        vmulw.xyz vf5, vf5, vf24w
        vaddw.xyz vf5, vf5, vf6w
        vmaxx.xyz vf5, vf5, vf0x
        vminiw.xyz vf5, vf5, vf7w
        vftoi0.xyz vf5, vf5
        qmfc2.ni t0, vf5
        dsrl t2, t0, 30
        or t1, t0, t2
        pextuw t2, zero, t0
        sll t2, t2, 4
        or t1, t1, t2
        or r, t1, t1
        .set reorder
    }
    return r;
}
/* 001BAB10 */
float t_fpCross2(float ax, float bx, float cz, float bz, float az, float cx) {
    register float r_ax = ax;
    register float r_bx = bx;
    register float r_cz = cz;
    register float r_bz = bz;
    register float r_az = az;
    register float r_cx = cx;
    register float r;
    asm {
        .set noreorder
        sub.s f1, r_ax, r_bx
        sub.s f2, r_cz, r_bz
        sub.s f3, r_az, r_bz
        sub.s f4, r_cx, r_bx
        mul.s f1, f1, f2
        mul.s f3, f3, f4
        sub.s r, f1, f3
        .set reorder
    }
    return r;
}
