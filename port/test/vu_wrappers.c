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
