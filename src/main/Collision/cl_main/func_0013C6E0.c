/* CFLAGS: -O2,p */
/* clCheckHitEyeVectorWall (src/Collision/cl_main.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
void clCheckHitEyeVectorWall(ClHit *out, float *a, float *b, float *best, ClPlane *planes, int *list) {
    ClHit work;
    float dist;
    int hit;
    ClPlane *p;

    for (; *list != -1; list++) {
        p = (ClPlane *)((signed char *)(*list * sizeof(ClPlane)) + (int)planes);
        if ((p->material != 9) && (p->material != 0xB) && (p->material != 0xC)) {
            if (p->shape == 0) {
                hit = clCheckSubLineToPlane3(&work, a, b, p->v0, p->v1, p->v2);
            } else {
                hit = clCheckSubLineToPlane(&work, a, b, p->v0, p->v1, p->v2, p->v3);
            }
            if (hit != 0) {
                vuDistSq(&dist, a, work.cp);
                if (dist < *best) {
                    *best = dist;
                    out->kind = 1;
                    vuCopy(out->cp, work.cp);
                    clCalcPlaneEquation(&planes[*list], out->nl);
                    out->pd = &planes[*list];
                }
            }
        }
    }
}
