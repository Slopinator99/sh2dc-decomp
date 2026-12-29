/* CFLAGS: -O2,p */
/* clCheckCrossLine2BoxXZ (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
typedef struct { int n[5]; } Ring;
extern Ring D_002D2C00;
int clCheckCrossLine2LineXZ(float *, float *, float *, float *);
int clCheckCrossLine2BoxXZ(VuVec *poly, float *a, float *b) {
    VuVec u;
    VuVec v;
    Ring r = D_002D2C00;
    int i;

    for (i = 0; i < 4; i++) {
        vuSub(u, poly[r.n[i + 1]], poly[r.n[i]]);
        vuSub(v, a, poly[i]);
        if (!(u[0] * v[2] - u[2] * v[0] <= 0.0f)) {
            break;
        }
    }
    if (i == 4) {
        return 1;
    }
    for (i = 0; i < 4; i++) {
        vuSub(u, poly[r.n[i + 1]], poly[r.n[i]]);
        vuSub(v, b, poly[i]);
        if (!(u[0] * v[2] - u[2] * v[0] <= 0.0f)) {
            break;
        }
    }
    if (i == 4) {
        return 1;
    }
    for (i = 0; i < 4; i++) {
        if (clCheckCrossLine2LineXZ(a, b, poly[r.n[i]], poly[r.n[i + 1]]) != 0) {
            return 1;
        }
    }
    return 0;
}
