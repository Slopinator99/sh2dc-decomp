/* CFLAGS: -O2,p */
/* clCheckHitEyeVectorNoThru (src/Collision/cl_main.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
extern int D_004C5910;
extern ClHit D_004C4910[];
ClSect *clGetHitSectListVECHIT(void *, void *);
void clCheckHitSwordVectorWall(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitEyeVectorBGColumn(ClHit *, void *, void *, float *, ClPlane *, int *);
void clCheckHitSwordVectorDynamicWall(ClHit *, void *, void *, float *);
void clCheckHitSwordVectorDynamicFloor(ClHit *, void *, void *, float *);
void clCheckHitEyeVectorCharacter(ClHit *, void *, void *, float *, int);
void clCheckHitEyeVectorNoThru(ClHit *out, int chr, void *a, void *b) {
    float dist;
    ClSect *s;
    ClSect *start;

    vuDistSq(&dist, a, b);
    out->x0 = 0;
    s = clGetHitSectListVECHIT(a, b);
    start = s;
    clCheckHitSwordVectorDynamicWall(out, a, b, &dist);
    clCheckHitSwordVectorDynamicFloor(out, a, b, &dist);
    if (s->x0 != 0) {
        for (; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, x160), CL_LIST(p, x20, s->x4));
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, x164), CL_LIST(p, x60, s->x4));
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, x168), CL_LIST(p, xA0, s->x4));
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;

            clCheckHitEyeVectorBGColumn(out, a, b, &dist, CL_PLANES(p, x170), CL_LIST(p, x120, s->x4));
        }
    }
    clCheckHitEyeVectorCharacter(out, a, b, &dist, chr);
}
