/* CFLAGS: -O2,p */
/* clCheckHitThrustSwordVector (src/Collision/cl_main.c, beta debug symbols, exact) */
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
void clCheckHitThrustGunVectorCharacter(void *, void *, float, int);
int clCheckHitThrustSwordVector(int chr, void *a, void *b) {
    float dist;
    ClSect *s;
    ClSect *start;
    int ret = 0;

    vuDistSq(&dist, a, b);
    D_004C4910[D_004C5910].x0 = 0;
    s = clGetHitSectListVECHIT(a, b);
    start = s;
    clCheckHitSwordVectorDynamicWall(&D_004C4910[D_004C5910], a, b, &dist);
    clCheckHitSwordVectorDynamicFloor(&D_004C4910[D_004C5910], a, b, &dist);
    if (s->x0 != 0) {
        for (; s->x0 != 0; s++) {
            ClBlock *p = s->x0;
            ClPlane *planes = CL_PLANES(p, x160);
            int *list = CL_LIST(p, x20, s->x4);

            clCheckHitSwordVectorWall(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;
            ClPlane *planes = CL_PLANES(p, x164);
            int *list = CL_LIST(p, x60, s->x4);

            clCheckHitSwordVectorWall(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;
            ClPlane *planes = CL_PLANES(p, x168);
            int *list = CL_LIST(p, xA0, s->x4);

            clCheckHitSwordVectorWall(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
        for (s = start; s->x0 != 0; s++) {
            ClBlock *p = s->x0;
            ClPlane *planes = CL_PLANES(p, x170);
            int *list = CL_LIST(p, x120, s->x4);

            clCheckHitEyeVectorBGColumn(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
    }
    if (D_004C4910[D_004C5910].x0 != 0) {
        D_004C5910++;
        ret = 1;
    }
    clCheckHitThrustGunVectorCharacter(a, b, dist, chr);
    return ret;
}
