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
/* ---- helpers that the game defines in single files ---- */
/* a * t + b * (1 - t) */
static inline void vuMix(f32 *d, const f32 *a, const f32 *b, f32 t) {
    f32 u = 1.0f - t;
    int i;
    for (i = 0; i < 4; i++) d[i] = a[i] * t + b[i] * u;
}
/* a * k + b */
static inline void vuScaleAdd(f32 *d, const f32 *a, const f32 *b, f32 k) {
    int i;
    for (i = 0; i < 4; i++) d[i] = a[i] * k + b[i];
}
static inline void vuSquare(f32 *d, const f32 *s) { portSet4(d, s[0] * s[0], s[1] * s[1], s[2] * s[2], s[3] * s[3]); }
static inline void vuSquareXYZ(f32 *d, const f32 *s) { portSet4(d, s[0] * s[0], s[1] * s[1], s[2] * s[2], s[3]); }
/* a point: w of v does not count, it is 1 */
static inline void vuApplyMatrixPoint(f32 *d, f32 (*m)[4], const f32 *v) { portTransform(d, (const f32(*)[4])m, v[0], v[1], v[2], 1.0f); }
/* only turned: the last row of m does not count */
static inline void vuRotate(f32 *d, f32 (*m)[4], const f32 *v) {
    f32 r[4][4];
    memcpy(r, m, 48);
    vuUnitW(r[3]);
    vuApplyMatrix(d, r, v);
}
static inline void vuTranspose(f32 (*d)[4], f32 (*m)[4]) {
    f32 r[4][4];
    int i, j;
    for (i = 0; i < 4; i++) for (j = 0; j < 4; j++) r[i][j] = m[j][i];
    memcpy(d, r, sizeof r);
}
/* inverse of a matrix that only turns and moves (vbInvertMatrix...) */
static inline void vuInvertRigid(f32 (*d)[4], f32 (*m)[4]) {
    f32 r[4][4], p[4];
    int i, j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) r[i][j] = m[j][i];
        r[i][3] = 0.0f;
    }
    for (j = 0; j < 3; j++) p[j] = 0.0f - (r[0][j] * m[3][0] + r[1][j] * m[3][1] + r[2][j] * m[3][2]);
    p[3] = m[3][3];
    vuCopy(r[3], p);
    memcpy(d, r, sizeof r);
}
/* base + spec, only the w of spec is scaled, as integers */
static inline void vuSpecularAddW(s32 *out, const f32 *base, const f32 *spec, f32 ratio) {
    s32 r[4];
    int i;
    for (i = 0; i < 4; i++) r[i] = portToInt(i == 3 ? base[i] + spec[i] * ratio : base[i] + spec[i]);
    memcpy(out, r, sizeof r);
}
/* fixed point with 12 or 15 fraction bits (animation data) to numbers */
static inline void vuItof12Vector(f32 *d, const s32 *s) { portSet4(d, portFromInt(s[0]) * (1.0f / 4096), portFromInt(s[1]) * (1.0f / 4096), portFromInt(s[2]) * (1.0f / 4096), portFromInt(s[3]) * (1.0f / 4096)); }
static inline void vuItof15Vector(f32 *d, const s32 *s) { portSet4(d, portFromInt(s[0]) * (1.0f / 32768), portFromInt(s[1]) * (1.0f / 32768), portFromInt(s[2]) * (1.0f / 32768), portFromInt(s[3]) * (1.0f / 32768)); }
/* the GS register XYZ from integers: x and y with 4 fraction bits */
static inline u64 vuPackXYZ(const s32 *v) { return (u64)(u32)v[2] << 32 | (u32)v[1] << 16 | (v[0] & 0xFFFF); }
/* to the screen: d = x, y, w with 4 fraction bits and whole z; gives the register XYZ */
static inline u64 vuProjectPack(s32 *d, f32 (*m)[4], const f32 *v) {
    f32 p[4];
    vuProject(p, m, v);
    d[0] = portToFix4(p[0]);
    d[1] = portToFix4(p[1]);
    d[2] = portToInt(p[2]);
    d[3] = portToFix4(p[3]);
    return vuPackXYZ(d);
}
static inline f32 fpClamp(f32 x, f32 lo, f32 hi) { return portMin(portMax(x, lo), hi); }
static inline s32 intClamp(s32 x, s32 lo, s32 hi) { return hi < x ? hi : x < lo ? lo : x; }
/* rounded down, but a whole negative number goes one lower, too */
static inline s32 fpFloor(f32 x) { return x < 0.0f ? portToInt(x) - 1 : portToInt(x); }
/* very small numbers become 0 */
static inline f32 fpFlush(f32 x) { return portAbs(x) < 1.0f / 65536 ? (f32)0.0f : x; }
/* (a - b) x (c - b) seen from above, for three points of (x, z) */
static inline f32 fpCross2(f32 ax, f32 bx, f32 cz, f32 bz, f32 az, f32 cx) { return (ax - bx) * (cz - bz) - (az - bz) * (cx - bx); }
#endif
