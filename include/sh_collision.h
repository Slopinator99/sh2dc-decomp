/* collision data and the checks of a line against it */
#ifndef SH_COLLISION_H
#define SH_COLLISION_H

#include "sh_vu_inline.h"

/* four corners */
typedef struct {
    unsigned char x0; /* 0 ends a list */
    unsigned char x1; /* 0: three corners are used */
    signed char p2[0x6];
    int x8; /* material? */
    VuVec x10;
    VuVec x20;
    VuVec x30;
    VuVec x40;
} ClPlane;

/* result of a check */
typedef struct {
    int x0; /* what was hit: 0 nothing, 1 plane, 3 character */
    VuVec x10;
    VuVec x20;
    ClPlane *x30;
} ClHit;

/* a piece of the map: offsets of its planes and, for each of 16 cells, of the lists of plane numbers */
typedef struct {
    int p0[8];
    int x20[16];
    int x60[16];
    int xA0[16];
    int xE0[16];
    int x120[16];
    int x160;
    int x164;
    int x168;
    int x16C;
    int x170;
} ClBlock;
typedef struct {
    ClBlock *x0;
    unsigned char x4; /* cell */
} ClSect;
#define CL_PLANES(b, ofs) ((ClPlane *)((signed char *)(b) + (b)->ofs))
#define CL_LIST(b, tbl, n) ((int *)((signed char *)(b) + ((ClBlock *)((signed char *)(b) + (n) * 4))->tbl[0]))

float clCalcPlaneEquation(ClPlane *, void *);
int clCheckSubLineToPlane(ClHit *, void *, void *, void *, void *, void *, void *);
int clCheckSubLineToPlane3(ClHit *, void *, void *, float *, float *, float *);

#endif
