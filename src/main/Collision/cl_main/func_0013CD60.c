/* CFLAGS: -O2,p */
/* clCheckHitEyeVectorDynamicFloor (src/Collision/cl_main.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
typedef struct {
    int n;
    ClPlane *p[16];
} ClDyn;
extern ClDyn D_004C5920[2];
extern int D_004C59A8;
void clCheckHitEyeVectorDynamicFloor(ClHit *out, float *a, float *b, float *best) {
    ClHit work;
    float dist;
    int t;
    int i;
    int j;
    int hit;

    t = D_004C59A8 != 0 ? 0 : 1;
    for (i = 0; i < D_004C5920[t].n; i++) {
        for (j = 0; D_004C5920[t].p[i][j].x0 != 0; j++) {
            if ((D_004C5920[t].p[i][j].x8 != 9) && (D_004C5920[t].p[i][j].x8 != 0xB) && (D_004C5920[t].p[i][j].x8 != 0xC)) {
                if (D_004C5920[t].p[i][j].x1 == 0) {
                    hit = clCheckSubLineToPlane3(&work, a, b, D_004C5920[t].p[i][j].x10, D_004C5920[t].p[i][j].x20, D_004C5920[t].p[i][j].x30);
                } else {
                    hit = clCheckSubLineToPlane(&work, a, b, D_004C5920[t].p[i][j].x10, D_004C5920[t].p[i][j].x20, D_004C5920[t].p[i][j].x30, D_004C5920[t].p[i][j].x40);
                }
                if (hit != 0) {
                    vuDistSq(&dist, a, work.x10);
                    if (dist < *best) {
                        *best = dist;
                        out->x0 = 1;
                        vuCopy(out->x10, work.x10);
                        clCalcPlaneEquation(&D_004C5920[t].p[i][j], out->x20);
                        out->x30 = &D_004C5920[t].p[i][j];
                    }
                }
            }
        }
    }
}
