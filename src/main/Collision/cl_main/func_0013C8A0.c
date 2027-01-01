/* CFLAGS: -O2,p */
/* clCheckHitEyeVectorBGColumn (src/Collision/cl_main.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
#include "sh2_types.h"
int clCheckSubLineToColumnPlus(ClHit *, void *, void *, void *);
void clCheckHitEyeVectorBGColumn(ClHit *out, float *a, float *b, float *best, _CL_HITPOLY_COLUMN *cols, int *list) {
    ClHit work;
    float dist;

    for (; *list != -1; list++) {
        if (clCheckSubLineToColumnPlus(&work, a, b, (VuVec *)&cols[*list].p) != 0) {
            vuDistSq(&dist, a, work.x10);
            if (dist < *best) {
                *best = dist;
                out->x0 = 2;
                vuCopy(out->x10, work.x10);
                vuZero(out->x20);
                *(_CL_HITPOLY_COLUMN **)&out->x30 = &cols[*list];
            }
        }
    }
}
