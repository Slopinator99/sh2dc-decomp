/* CFLAGS: -O2,p */
/* clCheckHitEyesOnlyWall (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
extern int D_004C5910;
extern ClHit D_004C4910[];
ClSect *clGetHitSectListVECHIT(void *, void *);
void clCheckHitSwordVectorWall(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitEyeVectorWall(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitEyeVectorBGColumn(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitSwordVectorDynamicWall(ClHit *, void *, void *, float *);
void clCheckHitEyesOnlyWall(ClHit *out, void *a, void *b) {
    float dist;
    ClSect *s;
    ClSect *start;

    vuDistSq(&dist, a, b);
    out->x0 = 0;
    clCheckHitSwordVectorDynamicWall(out, a, b, &dist);
    s = clGetHitSectListVECHIT(a, b);
    start = s;
    if (s->x0 != 0) {
        for (; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, x164), CL_LIST(p, x60, s->x4));
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitEyeVectorWall(out, a, b, &dist, CL_PLANES(p, x168), CL_LIST(p, xA0, s->x4));
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitEyeVectorBGColumn(out, a, b, &dist, CL_PLANES(p, x170), CL_LIST(p, x120, s->x4));
        }
    }
}
