/* Vector functions that other game files have for themselves. */
#include "port_functions.h"

typedef const f32 (*CMtx)[4];

/* Chacter_Draw/sh_kt_vu0.c: d = m * (x, y, z, 1) */
void ktVu0ApplyMatrixXYZ1(f32 *d, f32 (*m)[4], f32 *v) {
    portTransform(d, (CMtx)m, v[0], v[1], v[2], 1.0f);
}
/* d = m * (x, y, z, 0) */
void ktVu0ApplyMatrixXYZ0(f32 *d, f32 (*m)[4], f32 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    int i;
    for (i = 0; i < 4; i++) d[i] = m[0][i] * x + m[1][i] * y + m[2][i] * z;
}
/* the original leaves a leftover register value in d[3] */
void ktVu0FTOI4VectorXYZ(s32 *d, f32 *v) {
    s32 x = portToFix4(v[0]), y = portToFix4(v[1]), z = portToFix4(v[2]);
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = 0;
}

void animeApplyMatrix(f32 *d, f32 (*m)[4], f32 *v) {
    portTransform(d, (CMtx)m, v[0], v[1], v[2], 1.0f);
}
void animeNormalizeXYZ(f32 *d, f32 *v) {
    sceVu0Normalize(d, v);
}
void lensFlareNormalizeXYZ(f32 *d, f32 *v) {
    sceVu0Normalize(d, v);
}
void lensFlareApplyMatrix(s32 *d, f32 (*m)[4], f32 *v, s32 mode) {
    sceVu0RotTransPers(d, m, v, mode);
}
/* screen point as the GS register XYZ: x and y with 4 fraction bits, z whole */
u64 insectPackXYZ(f32 *v) {
    u32 x = (u32)portToFix4(v[0]), y = (u32)portToFix4(v[1]), z = (u32)portToInt(v[2]);
    return ((u64)z << 32) | (y << 16) | (x & 0xFFFF);
}
f32 enONIVectorLength(f32 *v) {
    return portSqrt(sceVu0InnerProduct(v, v));
}

/* view/vb_main.c: angle between -pi and pi */
f32 vbNormalizeRadianAngle(f32 a) {
    f32 t;
    if (a > 3.14159274f) t = a + 3.14159274f;
    else if (a < -3.14159274f) t = a + -3.14159274f;
    else return a;
    return a - portFromInt(portToInt(t * 0.159154937f)) * 6.28318548f;
}
/* turns the 3x3 part, keeps the translation */
void vbTransposeMatrixWithoutTr(f32 (*d)[4], f32 (*s)[4]) {
    f32 t[4][4];
    int i;
    sceVu0CopyMatrix(t, s);
    for (i = 0; i < 3; i++) portSet4(d[i], t[0][i], t[1][i], t[2][i], 0.0f);
    sceVu0CopyVector(d[3], t[3]);
}
/* d = the 3x3 part of m * v, w from v */
void vbApplyMatrixWithoutTr(f32 *d, f32 (*m)[4], f32 *v) {
    f32 x = v[0], y = v[1], z = v[2], w = v[3];
    int i;
    for (i = 0; i < 3; i++) d[i] = m[0][i] * x + m[1][i] * y + m[2][i] * z;
    d[3] = m[0][3] * x + m[1][3] * y + m[2][3] * z + w;
}

/* Collision/cl_calc.c: plane of the triangle t[1], t[2], t[3] (normal not normalised, and its distance) */
void clCalcPlaneEquation(f32 (*t)[4], f32 *plane) {
    f32 a[4], b[4], n[4];
    sceVu0SubVector(a, t[2], t[1]);
    sceVu0SubVector(b, t[3], t[2]);
    sceVu0OuterProduct(n, b, a);
    n[3] = 0.0f - sceVu0InnerProduct(n, t[1]);
    sceVu0CopyVector(plane, n);
}
/* Collision/cl_main.c: not 0 if the line a-b cannot touch the plane p0-p3, seen from above */
s32 Line2PlaneBoundaryCheckXZ(f32 *a, f32 *b, f32 *p0, f32 *p1, f32 *p2, f32 *p3) {
    s32 r = 0;
    int i;
    for (i = 0; i < 3; i += 2) {
        f32 hi = portMax(portMax(p0[i], p1[i]), portMax(p2[i], p3[i])), lo = portMin(portMin(p0[i], p1[i]), portMin(p2[i], p3[i]));
        if (hi - portMin(a[i], b[i]) < 0.0f || portMax(a[i], b[i]) - lo < 0.0f) r = 0x80;
    }
    return r;
}

/* GFW/gfw_test/sh2gfw_util.c: a point of a polygon that is being clipped: the corner matrix of the drawing data and the clip position */
u32 ClipCheck(GfwNode *a, GfwNode *b) {
    portClip(a->clip);
    return portClip(b->clip);
}
/* d = the point where the edge a-b crosses the clip plane `axis` (0 x, 1 y, 2 z); `side` is 1 or -1 */
void InterpNode(GfwNode *d, GfwNode *a, GfwNode *b, s32 axis, f32 side) {
    f32 p = portAbs(a->clip[axis] - a->clip[3] * side), q = portAbs(b->clip[axis] - b->clip[3] * side), t = portAbs(portDiv(p, q + p));
    int i, j;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++) d->data[i][j] = (b->data[i][j] - a->data[i][j]) * t + a->data[i][j];
    for (j = 0; j < 4; j++) d->clip[j] = a->clip[j] + (b->clip[j] - a->clip[j]) * t;
}

/* Effect2/hh_class_wrapper.c: d = (b + c * k) between 0 and 255 as whole numbers. The five water files have a copy each. */
void HH_SpecularRGBA_Calculator(s32 *d, f32 *b, f32 *c, f32 k) {
    int i;
    for (i = 0; i < 4; i++) d[i] = portToInt(portMin(portMax(b[i] + c[i] * k, 0.0f), 255.0f));
}
/* point to screen; *q = 1 / w; 1 if this point or one of the two before is outside of the picture */
s32 HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(s32 *d, f32 *q, f32 (*screen)[4], f32 (*clip)[4], f32 *v) {
    f32 t[4], k;
    u32 flags;
    ktVu0ApplyMatrixXYZ1(t, clip, v);
    flags = portClip(t);
    ktVu0ApplyMatrixXYZ1(t, screen, v);
    k = portDiv(1.0f, t[3]);
    d[0] = portToFix4(t[0] * k);
    d[1] = portToFix4(t[1] * k);
    d[2] = portToInt(t[2] * k);
    *q = k;
    return (flags & 0x3FFFF) != 0;
}
/* the same for drawing lists: d[3] = -0x8000 (the GS bit for "do not draw") if the clip flags in `mask` are set; st = (s / w, t / w, 1 / w) */
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *d, f32 *st, f32 (*screen)[4], f32 (*clip)[4], f32 *v, u32 mask) {
    f32 t[4], k;
    u32 flags;
    ktVu0ApplyMatrixXYZ1(t, clip, v);
    flags = portClip(t);
    ktVu0ApplyMatrixXYZ1(t, screen, v);
    k = portDiv(1.0f, t[3]);
    st[0] = st[0] * k;
    st[1] = st[1] * k;
    st[2] = k;
    d[0] = portToFix4(t[0] * k);
    d[1] = portToFix4(t[1] * k);
    d[2] = portToFix4(t[2] * k);
    d[3] = (flags & mask) ? -0x8000 : 0;
}
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(s32 *d, f32 *st, f32 (*screen)[4], f32 (*clip)[4], f32 *v) {
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(d, st, screen, clip, v, 0x3FFFF);
}
/* how many of n points are outside of the picture */
s32 HH_ClassWrapper_Point_Clip_Judge(f32 (*m)[4], f32 (*v)[4], s32 n) {
    f32 t[4];
    s32 r = 0;
    do {
        ktVu0ApplyMatrixXYZ1(t, m, *v++);
        if (portClip(t) & 0x3F) r++;
    } while (--n > 0);
    return r;
}
/* copies `size` units of 16 bytes, skips `skip` units in both, `count` times */
void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(u32 *d, u32 *s, s32 count, s32 size, s32 skip) {
    int i;
    do {
        for (i = 0; i < size * 4; i++) *d++ = *s++;
        d += skip * 4;
        s += skip * 4;
    } while (--count > 0);
}

/* Event/event.c */
s32 EventCheckLookLine(const f32 *line, f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 dx = line[4], dz = line[5], ex, ez;
    x0 = x0 - line[0];
    z0 = z0 - line[2];
    x1 = x1 - line[0];
    z1 = z1 - line[2];
    ex = x1 - x0;
    ez = z1 - z0;
    if (x0 * dz - z0 * dx <= 0.0f || x1 * dz - z1 * dx >= 0.0f) return 0; /* both on one side */
    return x0 * ez - z0 * ex > 0.0f && (dx - x0) * ez - (dz - z0) * ex > 0.0f;
}
