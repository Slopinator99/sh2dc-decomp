/* CFLAGS: -O2,p */
/* clCheckHitEyesOnlyFloorCeil (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
extern int D_004C5910;
extern ClHit D_004C4910[];
ClSect *clGetHitSectListVECHIT(void *, void *);
void clCheckHitEyeVectorWall(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitEyeVectorDynamicFloor(ClHit *, void *, void *, float *);
void clCheckHitEyesOnlyFloorCeil(ClHit *out, void *a, void *b) {
    float dist;
    ClSect *s;
    ClSect *start;

    vuDistSq(&dist, a, b);
    out->kind = 0;
    clCheckHitEyeVectorDynamicFloor(out, a, b, &dist);
    s = clGetHitSectListVECHIT(a, b);
    start = s;
    if (s->base != 0) {
        for (; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitEyeVectorWall(out, a, b, &dist, CL_PLANES(p, fldofs), CL_LIST(p, b0ofs, s->sect));
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitEyeVectorWall(out, a, b, &dist, CL_PLANES(p, cedofs), CL_LIST(p, b2ofs, s->sect));
        }
    }
}
