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
    D_004C4910[D_004C5910].kind = 0;
    s = clGetHitSectListVECHIT(a, b);
    start = s;
    clCheckHitSwordVectorDynamicWall(&D_004C4910[D_004C5910], a, b, &dist);
    clCheckHitSwordVectorDynamicFloor(&D_004C4910[D_004C5910], a, b, &dist);
    if (s->base != 0) {
        for (; s->base != 0; s++) {
            ClBlock *p = s->base;
            ClPlane *planes = CL_PLANES(p, fldofs);
            int *list = CL_LIST(p, b0ofs, s->sect);

            clCheckHitSwordVectorWall(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;
            ClPlane *planes = CL_PLANES(p, wldofs);
            int *list = CL_LIST(p, b1ofs, s->sect);

            clCheckHitSwordVectorWall(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;
            ClPlane *planes = CL_PLANES(p, cedofs);
            int *list = CL_LIST(p, b2ofs, s->sect);

            clCheckHitSwordVectorWall(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
        for (s = start; s->base != 0; s++) {
            ClBlock *p = s->base;
            ClPlane *planes = CL_PLANES(p, cldofs);
            int *list = CL_LIST(p, clofs, s->sect);

            clCheckHitEyeVectorBGColumn(&D_004C4910[D_004C5910], a, b, &dist, planes, list);
        }
    }
    if (D_004C4910[D_004C5910].kind != 0) {
        D_004C5910++;
        ret = 1;
    }
    clCheckHitThrustGunVectorCharacter(a, b, dist, chr);
    return ret;
}
