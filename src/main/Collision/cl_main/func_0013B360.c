/* CFLAGS: -O2,p */
/* clCheckCrossLine2LineXZ (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
int clCheckCrossLine2LineXZ(float *a, float *b, float *c, float *d) {
    VuVec u;
    VuVec v;
    VuVec w;
    float s;
    float t;

    vuSub(u, b, a);
    vuSub(v, c, a);
    vuSub(w, d, a);
    s = u[0] * v[2] - u[2] * v[0];
    t = u[0] * w[2] - u[2] * w[0];
    if (s == 0.0f && t == 0.0f) {
        if ((a[0] <= fpMax(c[0], d[0]) && a[0] >= fpMin(c[0], d[0]) && a[2] <= fpMax(c[2], d[2]) && a[2] >= fpMin(c[2], d[2])) ||
            (b[0] <= fpMax(c[0], d[0]) && b[0] >= fpMin(c[0], d[0]) && b[2] <= fpMax(c[2], d[2]) && b[2] >= fpMin(c[2], d[2])) ||
            (c[0] <= fpMax(a[0], b[0]) && c[0] >= fpMin(a[0], b[0]) && c[2] <= fpMax(a[2], b[2]) && c[2] >= fpMin(a[2], b[2])) ||
            (d[0] <= fpMax(a[0], b[0]) && d[0] >= fpMin(a[0], b[0]) && d[2] <= fpMax(a[2], b[2]) && d[2] >= fpMin(a[2], b[2]))) {
            return 1;
        }
        return 0;
    }
    if (!(s * t < 0.0f)) {
        return 0;
    }
    vuSub(u, d, c);
    vuSub(v, a, c);
    vuSub(w, b, c);
    s = u[0] * v[2] - u[2] * v[0];
    t = u[0] * w[2] - u[2] * w[0];
    if (!(s * t < 0.0f)) {
        return 0;
    }
    return 1;
}
