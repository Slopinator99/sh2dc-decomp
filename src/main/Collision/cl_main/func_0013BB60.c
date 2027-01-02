/* CFLAGS: -O2,p */
/* clCheckHitEyesOnlyFloorThru (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
extern int D_004C5910;
extern ClHit D_004C4910[];
ClSect *clGetHitSectListVECHIT(void *, void *);
void clCheckHitEyeVectorWall(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitEyeVectorDynamicFloor(ClHit *, void *, void *, float *);
void clCheckHitEyesOnlyFloorThru(ClHit *out, int chr, void *a, void *b) {
    float dist;
    ClSect *s;

    vuDistSq(&dist, a, b);
    out->kind = 0;
    clCheckHitEyeVectorDynamicFloor(out, a, b, &dist);
    s = clGetHitSectListVECHIT(a, b);
    if (s->base != 0) {
        for (; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitEyeVectorWall(out, a, b, &dist, CL_PLANES(p, fldofs), CL_LIST(p, b0ofs, s->sect));
        }
    }
}
