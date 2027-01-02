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
    out->kind = 0;
    s = clGetHitSectListVECHIT(a, b);
    start = s;
    clCheckHitSwordVectorDynamicWall(out, a, b, &dist);
    clCheckHitSwordVectorDynamicFloor(out, a, b, &dist);
    if (s->base != 0) {
        for (; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, fldofs), CL_LIST(p, b0ofs, s->sect));
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, wldofs), CL_LIST(p, b1ofs, s->sect));
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitSwordVectorWall(out, a, b, &dist, CL_PLANES(p, cedofs), CL_LIST(p, b2ofs, s->sect));
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;

            clCheckHitEyeVectorBGColumn(out, a, b, &dist, CL_PLANES(p, cldofs), CL_LIST(p, clofs, s->sect));
        }
    }
    clCheckHitEyeVectorCharacter(out, a, b, &dist, chr);
}
