/* collision data and the checks of a line against it */
#ifndef SH_COLLISION_H
#define SH_COLLISION_H

#include "sh_vu_inline.h"

/* four corners */
typedef struct {
    unsigned char kind; /* 0 ends a list */
    unsigned char shape; /* 0: three corners are used */
    signed char pad2[0x6];
    int material; /* material? */
    VuVec v0;
    VuVec v1;
    VuVec v2;
    VuVec v3;
} ClPlane;

/* result of a check */
typedef struct {
    int kind; /* what was hit: 0 nothing, 1 plane, 3 character */
    VuVec cp;
    VuVec nl;
    ClPlane *pd;
} ClHit;

/* a piece of the map: offsets of its planes and, for each of 16 cells, of the lists of plane numbers */
typedef struct {
    int p0[8];
    int b0ofs[16];
    int b1ofs[16];
    int b2ofs[16];
    int b3ofs[16];
    int clofs[16];
    int fldofs;
    int wldofs;
    int cedofs;
    int swdofs;
    int cldofs;
} ClBlock;
typedef struct {
    ClBlock *base;
    unsigned char sect; /* cell */
} ClSect;
#define CL_PLANES(b, ofs) ((ClPlane *)((signed char *)(b) + (b)->ofs))
#define CL_LIST(b, tbl, n) ((int *)((signed char *)(b) + ((ClBlock *)((signed char *)(b) + (n) * 4))->tbl[0]))

float clCalcPlaneEquation(ClPlane *, void *);
int clCheckSubLineToPlane(ClHit *, void *, void *, void *, void *, void *, void *);
int clCheckSubLineToPlane3(ClHit *, void *, void *, float *, float *, float *);

#endif
