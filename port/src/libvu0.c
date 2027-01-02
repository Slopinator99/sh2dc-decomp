/* libvu0: the vector library of the PS2 SDK. The originals are VU0 code (src/main/func_002BDB88.c and the files after it). */
#include "port_functions.h"

typedef const f32 (*CMtx)[4];

u32 portClipFlags;

u32 portClip(const f32 *v) {
    f32 w = portAbs(v[3]);
    u32 f = 0;
    int i;
    for (i = 0; i < 3; i++) {
        if (v[i] > w) f |= 1u << (2 * i);
        if (v[i] < -w) f |= 2u << (2 * i);
    }
    portClipFlags = ((portClipFlags << 6) | f) & 0xFFFFFF;
    return portClipFlags;
}

/* d = m * v */
void sceVu0ApplyMatrix(f32 *d, f32 (*m)[4], f32 *v) {
    portTransform(d, (CMtx)m, v[0], v[1], v[2], v[3]);
}
/* d = a * b */
void sceVu0MulMatrix(f32 (*d)[4], f32 (*a)[4], f32 (*b)[4]) {
    f32 t[4][4];
    int i;
    sceVu0CopyMatrix(t, a);
    for (i = 0; i < 4; i++) sceVu0ApplyMatrix(d[i], t, b[i]);
}
/* d = a x b, w = 0 */
void sceVu0OuterProduct(f32 *d, f32 *a, f32 *b) {
    portSet4(d, a[1] * b[2] - b[1] * a[2], a[2] * b[0] - b[2] * a[0], a[0] * b[1] - b[0] * a[1], 0.0f);
}
f32 sceVu0InnerProduct(f32 *a, f32 *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}
/* d = v / |v|, w = 0 */
void sceVu0Normalize(f32 *d, f32 *v) {
    f32 k = portDiv(1.0f, portSqrt(sceVu0InnerProduct(v, v)));
    portSet4(d, v[0] * k, v[1] * k, v[2] * k, 0.0f);
}
void sceVu0TransposeMatrix(f32 (*d)[4], f32 (*s)[4]) {
    f32 t[4][4];
    int i, j;
    sceVu0CopyMatrix(t, s);
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++) d[i][j] = t[j][i];
}
/* inverse of a rotation and translation matrix */
void sceVu0InversMatrix(f32 (*d)[4], f32 (*s)[4]) {
    f32 t[4][4];
    int i;
    sceVu0CopyMatrix(t, s);
    for (i = 0; i < 3; i++) portSet4(d[i], t[0][i], t[1][i], t[2][i], 0.0f);
    for (i = 0; i < 3; i++) d[3][i] = 0.0f - (t[i][0] * t[3][0] + t[i][1] * t[3][1] + t[i][2] * t[3][2]);
    d[3][3] = t[3][3];
}
void sceVu0DivVector(f32 *d, f32 *v, f32 k) {
    sceVu0ScaleVector(d, v, portDiv(1.0f, k));
}
/* w from v */
void sceVu0DivVectorXYZ(f32 *d, f32 *v, f32 k) {
    sceVu0ScaleVectorXYZ(d, v, portDiv(1.0f, k));
}
/* d = a * t + b * (1 - t) */
void sceVu0InterVector(f32 *d, f32 *a, f32 *b, f32 t) {
    f32 u = 1.0f - t;
    int i;
    for (i = 0; i < 4; i++) d[i] = a[i] * t + b[i] * u;
}
/* w from a */
void sceVu0InterVectorXYZ(f32 *d, f32 *a, f32 *b, f32 t) {
    f32 u = 1.0f - t;
    int i;
    for (i = 0; i < 3; i++) d[i] = a[i] * t + b[i] * u;
    d[3] = a[3];
}
void sceVu0AddVector(f32 *d, f32 *a, f32 *b) {
    portSet4(d, a[0] + b[0], a[1] + b[1], a[2] + b[2], a[3] + b[3]);
}
void sceVu0SubVector(f32 *d, f32 *a, f32 *b) {
    portSet4(d, a[0] - b[0], a[1] - b[1], a[2] - b[2], a[3] - b[3]);
}
void sceVu0MulVector(f32 *d, f32 *a, f32 *b) {
    portSet4(d, a[0] * b[0], a[1] * b[1], a[2] * b[2], a[3] * b[3]);
}
void sceVu0ScaleVector(f32 *d, f32 *v, f32 k) {
    portSet4(d, v[0] * k, v[1] * k, v[2] * k, v[3] * k);
}
/* w from v */
void sceVu0ScaleVectorXYZ(f32 *d, f32 *v, f32 k) {
    portSet4(d, v[0] * k, v[1] * k, v[2] * k, v[3]);
}
/* d = s moved by v */
void sceVu0TransMatrix(f32 (*d)[4], f32 (*s)[4], f32 *v) {
    f32 x = s[3][0] + v[0], y = s[3][1] + v[1], z = s[3][2] + v[2];
    sceVu0CopyMatrix(d, s);
    d[3][0] = x;
    d[3][1] = y;
    d[3][2] = z;
}
void sceVu0CopyVector(f32 *d, f32 *s) {
    portSet4(d, s[0], s[1], s[2], s[3]);
}
void sceVu0CopyMatrix(f32 (*d)[4], f32 (*s)[4]) {
    int i;
    for (i = 0; i < 4; i++) sceVu0CopyVector(d[i], s[i]);
}
void sceVu0FTOI4Vector(s32 *d, f32 *s) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portToFix4(s[i]);
}
void sceVu0FTOI0Vector(s32 *d, f32 *s) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portToInt(s[i]);
}
void sceVu0ITOF4Vector(f32 *d, s32 *s) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portFromFix4(s[i]);
}
void sceVu0ITOF0Vector(f32 *d, s32 *s) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portFromInt(s[i]);
}
void sceVu0UnitMatrix(f32 (*m)[4]) {
    int i, j;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++) m[i][j] = i == j ? 1.0f : 0.0f;
}

/* sine and cosine of an angle from -pi to pi: the cosine from a polynomial, the sine as the root of 1 - cos * cos */
static void vu0SinCos(f32 *s, f32 *c, f32 a) {
    int neg = a < 0.0f;
    f32 x = neg ? 1.57079637f + a : 1.57079637f - a, x2 = x * x, k, root;
    k = x + -0.166666567f * x * x2;
    k += 0.0083330255f * x * x2 * x2;
    k += -0.000198074136f * x * x2 * x2 * x2;
    k += 2.60188699e-06f * x * x2 * x2 * x2 * x2;
    root = portSqrt(1.0f - k * k);
    *c = k;
    *s = neg ? 0.0f - root : root;
}
/* d = (columns x, y, z and the unit w) * s */
static void vu0Rotate(f32 (*d)[4], f32 (*s)[4], const f32 (*r)[4]) {
    int i;
    for (i = 0; i < 4; i++) portTransform(d[i], r, s[i][0], s[i][1], s[i][2], s[i][3]);
}
void sceVu0RotMatrixZ(f32 (*d)[4], f32 (*m)[4], f32 a) {
    f32 r[4][4], s, c;
    vu0SinCos(&s, &c, a);
    sceVu0UnitMatrix(r);
    r[0][0] = c;
    r[0][1] = s;
    r[1][0] = -s;
    r[1][1] = c;
    vu0Rotate(d, m, (CMtx)r);
}
void sceVu0RotMatrixX(f32 (*d)[4], f32 (*m)[4], f32 a) {
    f32 r[4][4], s, c;
    vu0SinCos(&s, &c, a);
    sceVu0UnitMatrix(r);
    r[1][1] = c;
    r[1][2] = s;
    r[2][1] = -s;
    r[2][2] = c;
    vu0Rotate(d, m, (CMtx)r);
}
void sceVu0RotMatrixY(f32 (*d)[4], f32 (*m)[4], f32 a) {
    f32 r[4][4], s, c;
    vu0SinCos(&s, &c, a);
    sceVu0UnitMatrix(r);
    r[0][0] = c;
    r[0][2] = -s;
    r[2][0] = s;
    r[2][2] = c;
    vu0Rotate(d, m, (CMtx)r);
}
void sceVu0ClampVector(f32 *d, f32 *v, f32 lo, f32 hi) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portMin(portMax(v[i], lo), hi);
}
/* point to screen; the third and fourth value without fraction bits if `mode` is not 0 */
void sceVu0RotTransPers(s32 *d, f32 (*m)[4], f32 *v, s32 mode) {
    f32 t[4], q;
    sceVu0ApplyMatrix(t, m, v);
    q = portDiv(1.0f, t[3]);
    d[0] = portToFix4(t[0] * q);
    d[1] = portToFix4(t[1] * q);
    d[2] = mode ? portToInt(t[2] * q) : portToFix4(t[2] * q);
    d[3] = mode ? portToInt(t[3]) : portToFix4(t[3]);
}
void sceVu0RotTransPersN(s32 (*d)[4], f32 (*m)[4], f32 (*v)[4], s32 n, s32 mode) {
    f32 t[4][4];
    sceVu0CopyMatrix(t, m);
    do sceVu0RotTransPers(*d++, t, *v++, mode);
    while (--n != 0);
}
/* 0x40: a value is 0; 0x80: a value is negative */
static s32 signFlags(f32 x) {
    return (x == 0.0f ? 0x40 : 0) | (x < 0.0f ? 0x80 : 0);
}
/* not 0 if a screen point is outside 0..4096 */
s32 sceVu0ClipScreen(f32 *v) {
    return signFlags(v[0]) | signFlags(v[1]) | signFlags(v[3]) | signFlags(4096.0f - v[0]) | signFlags(4096.0f - v[1]);
}
s32 sceVu0ClipScreen3(f32 *a, f32 *b, f32 *c) {
    return sceVu0ClipScreen(a) | sceVu0ClipScreen(b) | sceVu0ClipScreen(c);
}
/* 1 if all n points are outside of the volume from `lo` to `hi` */
s32 sceVu0ClipAll(f32 *lo, f32 *hi, f32 (*m)[4], f32 (*v)[4], s32 n) {
    f32 t[4];
    do {
        sceVu0ApplyMatrix(t, m, *v++);
        if (!(signFlags(t[0] - lo[0] * t[3]) | signFlags(t[1] - lo[1] * t[3]) | signFlags(t[3] - lo[3]) |
              signFlags(hi[0] * t[3] - t[0]) | signFlags(hi[1] * t[3] - t[1]) | signFlags(hi[3] - t[3])))
            return 0;
    } while (--n != 0);
    return 1;
}
/* d = m * v; returns the clip flags of the last four points */
u32 sceVu0ViewVolumeClip(f32 *d, f32 (*m)[4], f32 *v) {
    sceVu0ApplyMatrix(d, m, v);
    return portClip(d);
}
