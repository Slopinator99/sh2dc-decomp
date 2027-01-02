/* CFLAGS: -O2,p */
/* clCheckHitEyeVectorDynamicFloor (src/Collision/cl_main.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
#include "Collision/cl_types.h"
extern ClDynList16 D_004C5920[2];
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
        for (j = 0; D_004C5920[t].p[i][j].kind != 0; j++) {
            if ((D_004C5920[t].p[i][j].material != 9) && (D_004C5920[t].p[i][j].material != 0xB) && (D_004C5920[t].p[i][j].material != 0xC)) {
                if (D_004C5920[t].p[i][j].shape == 0) {
                    hit = clCheckSubLineToPlane3(&work, a, b, D_004C5920[t].p[i][j].v0, D_004C5920[t].p[i][j].v1, D_004C5920[t].p[i][j].v2);
                } else {
                    hit = clCheckSubLineToPlane(&work, a, b, D_004C5920[t].p[i][j].v0, D_004C5920[t].p[i][j].v1, D_004C5920[t].p[i][j].v2, D_004C5920[t].p[i][j].v3);
                }
                if (hit != 0) {
                    vuDistSq(&dist, a, work.cp);
                    if (dist < *best) {
                        *best = dist;
                        out->kind = 1;
                        vuCopy(out->cp, work.cp);
                        clCalcPlaneEquation(&D_004C5920[t].p[i][j], out->nl);
                        out->pd = &D_004C5920[t].p[i][j];
                    }
                }
            }
        }
    }
}
