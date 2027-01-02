/* SH2_common/sh_vu0.c: the game's own maths. The originals are in src/main/SH2_common/sh_vu0/. */
#include "port_functions.h"
#include <string.h>

typedef const f32 (*CMtx)[4];

#define HALF_PI 1.57079637f
#define PI 3.14159274f
#define PER_TURN 0.159154952f  /* 1 / (2 * pi) */
#define PER_HALF 0.318309903f  /* 1 / pi */

/* a + pi in whole turns, as an angle */
static f32 wholeTurns(f32 a) {
    return portFromInt(portToInt(a * PER_TURN)) * (PI + PI);
}
/* sine of an angle from -pi/2 to pi/2 */
static f32 sinPolynomial(f32 x) {
    f32 x2 = x * x, x3 = x * x2, x5 = x3 * x2, x7 = x5 * x2, x9 = x7 * x2;
    return x + -0.166666567f * x3 + 0.0083330255f * x5 + -0.000198074136f * x7 + 2.60188699e-06f * x9;
}

/* angle between -pi and pi */
f32 shAngleRegulate(f32 a) {
    f32 x = portAbs(a), t;
    if (x < PI) return a;
    t = (x + PI) * PER_TURN;
    if (a < 0.0f) t = -t;
    return a - portFromInt(portToInt(t)) * (PI + PI);
}
/* angle of (x, z), 0 along +z; 0 for (0, 0) */
f32 shAtan2(f32 z, f32 x) {
    f32 big = portAbs(x), small = portAbs(z), r, r2, r4, r6, r8, a;
    int swap = big - small < 0.0f;
    if (swap) {
        f32 t = big;
        big = small;
        small = t;
    }
    if (big == 0.0f) return 0.0f;
    r = portDiv(small, big);
    r2 = r * r;
    a = r * 34459424.0f + r * (61486424.0f * r2);
    r4 = 33648616.0f * r2 * r2;
    r6 = 5742495.0f * r2 * r2 * r2;
    r8 = 147456.0f * r2 * r2 * r2 * r2;
    a = a + r * r4 + r * r6 + r * r8;
    r4 = 51081032.0f * r2;
    r6 = 13097700.0f * r2 * r2;
    r8 = 893025.0f * r2 * r2 * r2;
    a = portDiv(a, 34459424.0f + r2 * 72972896.0f + r2 * r4 + r2 * r6 + r2 * r8);
    if (!swap) a = HALF_PI - a;
    if (z < 0.0f) a = PI - a;
    if (x < 0.0f) a = 0.0f - a;
    return a;
}
f32 shAtanV(f32 *v) {
    return shAtan2(v[2], v[0]);
}
f32 shSinF(f32 a) {
    f32 x = portAbs(a), r;
    if (!(x < HALF_PI)) {
        x = x - wholeTurns(x + PI);
        if (!(x < HALF_PI)) x = PI - x;
        else if (x < -HALF_PI) x = -PI - x;
    }
    r = sinPolynomial(x);
    return a < 0.0f ? -r : r;
}
f32 shCosF(f32 a) {
    f32 x = HALF_PI - portAbs(a);
    if (x < -HALF_PI) {
        x = x + wholeTurns(portAbs(a));
        if (x < -HALF_PI) x = -PI - x;
    }
    return sinPolynomial(x);
}
/* both at once; the sine is the root of 1 - cos * cos */
static void shSinCos(f32 *s, f32 *c, f32 a) {
    f32 k = shCosF(a), r = portSqrt(1.0f - k * k);
    int odd = portToInt(a * PER_HALF) & 1;
    if (a < 0.0f) odd ^= 1;
    *c = k;
    *s = odd ? 0.0f - r : r;
}
/* d = (sin, 0, cos, 0) */
void shSinCosV(f32 *d, f32 a) {
    f32 s, c;
    shSinCos(&s, &c, a);
    portSet4(d, s, 0.0f, c, 0.0f);
}
void shSinCosV_Scale(f32 *d, f32 a, f32 k) {
    f32 s, c;
    shSinCos(&s, &c, a);
    portSet4(d, s * k, 0.0f, c * k, 0.0f);
}
/* d = v turned around the y axis */
void shRotVectorY(f32 *d, f32 *v, f32 a) {
    f32 s, c, x = v[0], z = v[2];
    shSinCos(&s, &c, a);
    portSet4(d, c * x + s * z, v[1], (0.0f - s) * x + c * z, v[3]);
}
/* d = r * m */
static void shRotate(f32 (*d)[4], const f32 (*r)[4], f32 (*m)[4]) {
    int i;
    for (i = 0; i < 4; i++) portTransform(d[i], r, m[i][0], m[i][1], m[i][2], m[i][3]);
}
void shRotMatrixX(f32 (*d)[4], f32 (*m)[4], f32 a) {
    f32 r[4][4], s, c;
    shSinCos(&s, &c, a);
    sceVu0UnitMatrix(r);
    r[1][1] = c;
    r[1][2] = s;
    r[2][1] = -s;
    r[2][2] = c;
    shRotate(d, (CMtx)r, m);
}
void shRotMatrixY(f32 (*d)[4], f32 (*m)[4], f32 a) {
    f32 r[4][4], s, c;
    shSinCos(&s, &c, a);
    sceVu0UnitMatrix(r);
    r[0][0] = c;
    r[0][2] = -s;
    r[2][0] = s;
    r[2][2] = c;
    shRotate(d, (CMtx)r, m);
}
void shRotMatrixZ(f32 (*d)[4], f32 (*m)[4], f32 a) {
    f32 r[4][4], s, c;
    shSinCos(&s, &c, a);
    sceVu0UnitMatrix(r);
    r[0][0] = c;
    r[0][1] = s;
    r[1][0] = -s;
    r[1][1] = c;
    shRotate(d, (CMtx)r, m);
}

s32 portRandSeed;

s32 shRandI(void) {
    portRandSeed = (s32)(((u32)portRandSeed * 0x41C64E6Du + 0x3039u) & 0x7FFFFFFF);
    return portRandSeed;
}
/* 0 <= r < 1, from the upper 23 bits */
f32 shRandF(void) {
    return portFromInt(shRandI() >> 8) * 1.1920928955078125e-07f;
}
/* x, y, z each from -k to k, w = 0 */
void shRandV_Scale(f32 *d, f32 k) {
    f32 r[3];
    int i;
    for (i = 0; i < 3; i++) r[i] = shRandF();
    for (i = 0; i < 3; i++) d[i] = (r[i] + r[i] - 1.0f) * k;
    d[3] = 0.0f;
}
/* a random number up to +-a, the smaller k the more often near 0 */
f32 shSway1f(f32 a, f32 k) {
    f32 r;
    if (a <= 0.0f && (shRandI() & 0x1000)) a = -a;
    r = shRandF();
    return a * (portDiv((1.0f + k) * k, r + k) - k);
}
/* normal of the triangle a, b, c */
void shCreateNormal(f32 *d, f32 *a, f32 *b, f32 *c) {
    f32 u[4], v[4], n[4];
    sceVu0SubVector(u, c, a);
    sceVu0SubVector(v, b, a);
    sceVu0OuterProduct(n, u, v);
    sceVu0Normalize(d, n);
}
/* smallest and largest values of n points. The original starts with the first point twice and so never looks at the last one. */
void shSetMiniMaxN(f32 *lo, f32 *hi, f32 (*v)[4], s32 n) {
    f32 a[4], b[4];
    int i, j;
    for (j = 0; j < 4; j++) a[j] = b[j] = v[0][j];
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < 4; j++) {
            a[j] = portMin(a[j], v[i][j]);
            b[j] = portMax(b[j], v[i][j]);
        }
    sceVu0CopyVector(lo, a);
    sceVu0CopyVector(hi, b);
}
void shQzero(void *p, s32 size) {
    if (size > 0) memset(p, 0, (size_t)size);
}
/* n words */
void shFill(u32 *p, u32 value, s32 n) {
    while (n-- > 0) *p++ = value;
}
/* d = a * b */
void shMulMatrix(f32 (*d)[4], f32 (*a)[4], f32 (*b)[4]) {
    f32 t[4][4];
    sceVu0MulMatrix(t, a, b);
    sceVu0CopyMatrix(d, t);
}
