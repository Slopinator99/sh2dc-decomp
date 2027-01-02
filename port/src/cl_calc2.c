/* The basic collision tests (src/Collision/cl_calc2.c). See port_collision.h. */
#include "port_collision.h"
#include "port_functions.h"
#include "port_vu.h"

static void sub3(f32 *d, const f32 *a, const f32 *b) {
    int i;
    for (i = 0; i < 3; i++) d[i] = a[i] - b[i];
}
static void cross3(f32 *d, const f32 *a, const f32 *b) {
    d[0] = a[1] * b[2] - b[1] * a[2];
    d[1] = a[2] * b[0] - b[2] * a[0];
    d[2] = a[0] * b[1] - b[0] * a[1];
}
static f32 inner3(const f32 *a, const f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static f32 sq(f32 x) { return x * x; }

/* a face with n corners */
static s32 lineToFace(f32 *pos, const f32 *p, const f32 *q, const f32 **v, int n, f32 w) {
    f32 dir[3], e1[3], e2[3], normal[3], d, dp, dq, along, k;
    int i, j;
    for (i = 0; i < 3; i++) { /* boxes around both */
        f32 lo = portMin(v[0][i], v[1][i]), hi = portMax(v[0][i], v[1][i]);
        for (j = 2; j < n; j++) {
            lo = portMin(lo, v[j][i]);
            hi = portMax(hi, v[j][i]);
        }
        if (hi - portMin(p[i], q[i]) < 0.0f || portMax(p[i], q[i]) - lo < 0.0f) return 0;
    }
    sub3(e1, v[1], v[0]);
    sub3(e2, v[2], v[0]);
    sub3(dir, q, p);
    cross3(normal, e2, e1);
    d = 0.0f - normal[0] * v[0][0] - normal[1] * v[0][1] - normal[2] * v[0][2];
    dp = inner3(normal, p) + d;
    dq = d + normal[0] * q[0] + normal[1] * q[1] + normal[2] * q[2];
    if (!(dp < 0.0f || dq < 0.0f)) return 0; /* both ends in front of it */
    for (i = 0; i < n; i++) { /* the line must pass all edges on the same side */
        f32 edge[3], from[3], side[3];
        sub3(edge, v[(i + 1) % n], v[i]);
        sub3(from, p, v[i]);
        cross3(side, edge, dir);
        if (inner3(from, side) > 0.0f) return 0;
    }
    along = inner3(normal, dir);
    k = along == 0.0f ? 0.0f : portDiv(dp, along);
    for (i = 0; i < 3; i++) pos[i] = along == 0.0f ? p[i] : p[i] - dir[i] * k;
    pos[3] = w;
    return 1;
}
s32 clCheckSubLineToPlane(f32 *pos, const f32 *p, const f32 *q, const f32 *a, const f32 *b, const f32 *c, const f32 *d) {
    const f32 *v[4];
    v[0] = a;
    v[1] = b;
    v[2] = c;
    v[3] = d;
    return lineToFace(pos, p, q, v, 4, 0.0f);
}
s32 clCheckSubLineToPlane3(f32 *pos, const f32 *p, const f32 *q, const f32 *a, const f32 *b, const f32 *c) {
    const f32 *v[3];
    v[0] = a;
    v[1] = b;
    v[2] = c;
    return lineToFace(pos, p, q, v, 3, p[3]);
}

/* boxes around the line and the column */
static int farFromColumn(const f32 *p, const f32 *q, const f32 *c) {
    int i;
    for (i = 0; i < 3; i++) {
        f32 hi = i == 1 ? c[1] : c[i] + c[7], lo = i == 1 ? c[5] : c[i] - c[7];
        if (hi - portMin(p[i], q[i]) < 0.0f || portMax(p[i], q[i]) - lo < 0.0f) return 1;
    }
    return 0;
}
s32 clCheckSubLineToColumnPlus(f32 *pos, const f32 *p, const f32 *q, const f32 *c) {
    f32 a[3], b[3], d[3], hit[3], r = c[7], rr = r * r, len2, da, db, y;
    int i;
    if (farFromColumn(p, q, c)) return 0;
    for (i = 0; i < 3; i++) { /* x and z from the centre of the column */
        a[i] = i == 1 ? p[1] : p[i] - c[i];
        b[i] = i == 1 ? q[1] : q[i] - c[i];
        d[i] = b[i] - a[i];
    }
    len2 = sq(d[0]) + sq(d[2]);
    da = portSqrt(sq(a[0]) + sq(a[2])) - r; /* distance of both ends from the side */
    db = portSqrt(sq(b[0]) + sq(b[2])) - r;
    hit[0] = a[0];
    hit[2] = a[2];
    if (da > 0.0f) { /* starts outside: where does it cross the circle? */
        f32 x1, z1, x2, z2;
        if (len2 < da * da) return 0;
        if (db > 0.0f && len2 < db * db) return 0;
        if (d[0] == 0.0f) {
            x1 = x2 = a[0];
            z1 = portSqrt(rr - sq(a[0]));
            z2 = 0.0f - z1;
        } else { /* z = m * x + k */
            f32 m = portDiv(d[2], d[0]), k = a[2] - m * a[0], mm = m * m + 1.0f, root = rr * mm - k * k, mid, inv;
            if (root < 0.0f) return 0;
            root = portSqrt(root);
            mid = 0.0f - m * k;
            inv = portDiv(1.0f, mm);
            x1 = (mid + root) * inv;
            x2 = (mid - root) * inv;
            z1 = k + m * x1;
            z2 = k + m * x2;
        }
        /* the nearer one */
        if (sq(x1 - a[0]) - sq(x2 - a[0]) + sq(z1 - a[2]) - sq(z2 - a[2]) > 0.0f) {
            x1 = x2;
            z1 = z2;
        }
        hit[0] = x1;
        hit[2] = z1;
    }
    if (d[0] != 0.0f) hit[1] = a[1] + d[1] * portDiv(hit[0] - a[0], d[0]);
    else if (d[2] != 0.0f) hit[1] = a[1] + d[1] * portDiv(hit[2] - a[2], d[2]);
    else hit[1] = a[1];
    if (c[1] < hit[1] || hit[1] < c[5]) { /* below or above: then it enters through the bottom or the top */
        y = c[1] < hit[1] ? c[1] : c[5];
        y = d[1] == 0.0f ? 0.0f : portDiv(y - a[1], d[1]);
        for (i = 0; i < 3; i++) hit[i] = d[1] == 0.0f ? a[i] : a[i] + d[i] * y;
    }
    portSet4(pos, hit[0] + c[0], hit[1], hit[2] + c[2], 0.0f);
    return 1;
}
s32 clCheckSubWallToColumn(f32 *pos, const f32 *p, const f32 *q, const f32 *c) {
    f32 ex, ez, px, pz, qx, qz, len2, t, x, z, r = c[7], rr = r * r, dist;
    if (farFromColumn(p, q, c)) return 0;
    ex = q[0] - p[0];
    ez = q[2] - p[2];
    px = c[0] - p[0];
    pz = c[2] - p[2];
    qx = c[0] - q[0];
    qz = c[2] - q[2];
    len2 = ex * ex + ez * ez;
    if (len2 == 0.0f) return 0;
    t = portDiv(ex * px + ez * pz, len2); /* nearest point of the wall: 0 = p, 1 = q */
    x = c[0] - (p[0] + ex * t);
    z = c[2] - (p[2] + ez * t);
    if (rr - x * x - z * z < 0.0f) return 0;
    if (px * px + pz * pz - rr > 0.0f && qx * qx + qz * qz - rr > 0.0f && (t < 0.0f || t > 1.0f)) return 0;
    dist = x * x + z * z;
    portSet4(pos, 0.0f, 0.0f, 0.0f, p[3]);
    if (dist == 0.0f) return 1;
    dist = portSqrt(dist);
    t = portDiv(r - dist, dist);
    pos[0] = x * t;
    pos[2] = z * t;
    return 1;
}
s32 clCheckSubColumnToColumn(f32 *pos, const f32 *a, const f32 *b) {
    f32 x = b[0] - a[0], z = b[2] - a[2], len, over;
    int i;
    for (i = 0; i < 3; i += 2)
        if (a[i] + a[7] - (b[i] - b[7]) < 0.0f || b[i] + b[7] - (a[i] - a[7]) < 0.0f) return 0;
    if (a[1] - b[5] < 0.0f || b[1] - a[5] < 0.0f) return 0;
    len = portSqrt(x * x + z * z);
    over = a[7] + b[7] - len;
    if (over < 0.0f) return 0;
    over = portDiv(over + 1.0f, len);
    portSet4(pos, x * over, 0.0f, z * over, 0.0f); /* the original leaves y and w undefined */
    return 1;
}

s32 clCheckColumn2WallHit(f32 *push, ClWall *wall, const f32 *c) { /* src/Collision/cl_main.c */
    f32 plane[4], from0[4], from2[4], along[4], back[4], dist;
    const f32 *near;
    vuSub(from2, c, wall->p[2]);
    clCalcPlaneEquation((f32(*)[4])wall, plane);
    if (vuInnerProduct(plane, from2) < 0.0f) return 0; /* behind it */
    if (!clCheckSubWallToColumn(push, wall->p[0], wall->p[2], c)) return 0;
    vuSub(back, wall->p[0], wall->p[2]);
    vuSub(along, wall->p[2], wall->p[0]);
    vuSub(from0, c, wall->p[0]);
    back[1] = from2[1] = along[1] = from0[1] = 0.0f;
    if ((vuInnerProduct(back, from2) < 0.0f) == (vuInnerProduct(along, from0) < 0.0f)) return 1;
    /* the column is beyond one end: move it away from that end instead */
    vuDistSqXZ(&plane[0], c, wall->p[0]);
    vuDistSqXZ(&plane[1], c, wall->p[2]);
    near = plane[0] < plane[1] ? from0 : from2;
    dist = portSqrt(portMin(plane[0], plane[1]));
    dist = portDiv(c[7] + 1.0f - dist, dist); /* 1 further than needed */
    portSet4(push, near[0] * dist, 0.0f, near[2] * dist, 1.0f);
    return 2;
}
