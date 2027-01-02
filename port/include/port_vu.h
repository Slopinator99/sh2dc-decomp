#ifndef PORT_VU_H
#define PORT_VU_H
/* The shared vector helpers of the game's C code: the same names as in include/sh_vu_inline.h and sh_vu_inline2.h, in plain C.
 * d may be the same vector as a source. */
#include <string.h>

#include "port.h"

static inline void vuCopy(f32 *d, const f32 *s) { memmove(d, s, 16); }
static inline void vuCopyTo(const f32 *s, f32 *d) { vuCopy(d, s); }
static inline void vuCopyPoint(f32 *d, const f32 *s) { portSet4(d, s[0], s[1], s[2], 1.0f); }
static inline void vuCopyXYZ(f32 *d, const f32 *s) { memmove(d, s, 12); }
static inline void vuCopyXYZN(f32 *d, const f32 *s) { vuCopyXYZ(d, s); }
static inline void vuCopyMatrix(f32 *d, const f32 *s) { memmove(d, s, 64); }
static inline void vuCopyMatrixN(f32 *d, const f32 *s) { vuCopyMatrix(d, s); }
static inline void vuCopyMatrixTo(const f32 *s, f32 *d) { vuCopyMatrix(d, s); }
static inline void vuZero(f32 *d) { portSet4(d, 0.0f, 0.0f, 0.0f, 0.0f); }
static inline void vuUnitW(f32 *d) { portSet4(d, 0.0f, 0.0f, 0.0f, 1.0f); }
static inline void vuUnitMatrix(f32 *m) {
    portSet4(m, 1.0f, 0.0f, 0.0f, 0.0f);
    portSet4(m + 4, 0.0f, 1.0f, 0.0f, 0.0f);
    portSet4(m + 8, 0.0f, 0.0f, 1.0f, 0.0f);
    portSet4(m + 12, 0.0f, 0.0f, 0.0f, 1.0f);
}
/* XYZ: w comes from the first source */
static inline void vuAdd(f32 *d, const f32 *a, const f32 *b) { portSet4(d, a[0] + b[0], a[1] + b[1], a[2] + b[2], a[3] + b[3]); }
static inline void vuAddXYZ(f32 *d, const f32 *a, const f32 *b) { portSet4(d, a[0] + b[0], a[1] + b[1], a[2] + b[2], a[3]); }
static inline void vuSub(f32 *d, const f32 *a, const f32 *b) { portSet4(d, a[0] - b[0], a[1] - b[1], a[2] - b[2], a[3] - b[3]); }
static inline void vuSubXYZ(f32 *d, const f32 *a, const f32 *b) { portSet4(d, a[0] - b[0], a[1] - b[1], a[2] - b[2], a[3]); }
static inline void vuScale(f32 *d, const f32 *s, f32 k) { portSet4(d, s[0] * k, s[1] * k, s[2] * k, s[3] * k); }
static inline void vuScaleXYZ(f32 *d, const f32 *s, f32 k) { portSet4(d, s[0] * k, s[1] * k, s[2] * k, s[3]); }
static inline void vuDivXYZ(f32 *d, const f32 *s, f32 k) { vuScaleXYZ(d, s, portDiv(1.0f, k)); }
static inline f32 vuInnerProduct(const f32 *a, const f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static inline f32 vuInnerProductN(const f32 *a, const f32 *b) { return vuInnerProduct(a, b); }
static inline void vuOuterProduct(f32 *d, const f32 *a, const f32 *b) {
    portSet4(d, a[1] * b[2] - b[1] * a[2], a[2] * b[0] - b[2] * a[0], a[0] * b[1] - b[0] * a[1], 0.0f);
}
static inline f32 vuLength(const f32 *a) { return portSqrt(vuInnerProduct(a, a)); }
static inline f32 vuLengthXZ(const f32 *a) { return portSqrt(a[0] * a[0] + a[2] * a[2]); }
/* w stays; a zero vector stays zero */
static inline void vuNormalize(f32 *d, const f32 *s) { vuScaleXYZ(d, s, portDiv(1.0f, vuLength(s))); }
static inline f32 vuDist(const f32 *a, const f32 *b) {
    f32 v[4];
    vuSubXYZ(v, a, b);
    return vuLength(v);
}
static inline f32 vuDistXZ(const f32 *a, const f32 *b) {
    f32 v[4];
    vuSubXYZ(v, a, b);
    return vuLengthXZ(v);
}
static inline void vuDistSq(f32 *out, const f32 *a, const f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    *out = x * x + z * z + y * y;
}
static inline void vuDistSqXZ(f32 *out, const f32 *a, const f32 *b) {
    f32 x = a[0] - b[0], z = a[2] - b[2];
    *out = x * x + z * z;
}
static inline void vuApplyMatrix(f32 *d, f32 (*m)[4], const f32 *v) { portTransform(d, (const f32(*)[4])m, v[0], v[1], v[2], v[3]); }
/* x, y, z divided by w, which stays; gives 1 / w */
static inline f32 vuProject(f32 *d, f32 (*m)[4], const f32 *v) {
    f32 q;
    vuApplyMatrix(d, m, v);
    q = portDiv(1.0f, d[3]);
    vuScaleXYZ(d, d, q);
    return q;
}
static inline void vuTransMatrix(f32 *d, const f32 *s, const f32 *v) {
    f32 t[4];
    vuAddXYZ(t, s + 12, v);
    memmove(d, s, 48);
    vuCopy(d + 12, t);
}
/* base + spec * ratio as colours from 0 to 255 */
static inline void vuSpecularAdd(s32 *out, const f32 *base, const f32 *spec, f32 ratio) {
    s32 r[4];
    int i;
    for (i = 0; i < 4; i++) r[i] = portToInt(portMin(portMax(base[i] + spec[i] * ratio, 0.0f), 255.0f));
    memcpy(out, r, sizeof r);
}
static inline s32 vuFtoi4(f32 x) { return portToFix4(x); }
static inline f32 vuItof4(s32 x) { return portFromFix4(x); }
static inline s32 fpToInt(f32 x) { return portToInt(x); }
/* the bits of two floats, a in the low half */
static inline u64 vuPack2(f32 a, f32 b) {
    u32 x, y;
    memcpy(&x, &a, 4);
    memcpy(&y, &b, 4);
    return x | (u64)y << 32;
}
static inline s32 mmiMaxW(s32 a, s32 b) { return a > b ? a : b; }
static inline f32 fpSqrt(f32 x) { return portSqrt(x); }
static inline f32 fpAbs(f32 x) { return portAbs(x); }
static inline f32 fpMax(f32 a, f32 b) { return portMax(a, b); }
static inline f32 fpMin(f32 a, f32 b) { return portMin(a, b); }
/* all numbers cut to 1/16 */
static inline void vuSnap16(f32 *d, const f32 *s) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portFromFix4(portToFix4(s[i]));
}
#endif
