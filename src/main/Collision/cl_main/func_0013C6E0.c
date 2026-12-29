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
        if ((p->x8 != 9) && (p->x8 != 0xB) && (p->x8 != 0xC)) {
            if (p->x1 == 0) {
                hit = clCheckSubLineToPlane3(&work, a, b, p->x10, p->x20, p->x30);
            } else {
                hit = clCheckSubLineToPlane(&work, a, b, p->x10, p->x20, p->x30, p->x40);
            }
            if (hit != 0) {
                vuDistSq(&dist, a, work.x10);
                if (dist < *best) {
                    *best = dist;
                    out->x0 = 1;
                    vuCopy(out->x10, work.x10);
                    clCalcPlaneEquation(&planes[*list], out->x20);
                    out->x30 = &planes[*list];
                }
            }
        }
    }
}
