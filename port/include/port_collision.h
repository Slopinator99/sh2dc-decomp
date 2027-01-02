#ifndef PORT_COLLISION_H
#define PORT_COLLISION_H
/* The basic collision tests (src/Collision/cl_calc2.c). All return 1 for a hit and write pos only then.
 * A column is { x, y of the bottom, z, - }, { -, y of the top, -, radius }; y points down, so the bottom has the larger y. */
#include "port.h"

/* does the line from p to q cross the front of a face with 4 or 3 corners? pos: where */
s32 clCheckSubLineToPlane(f32 *pos, const f32 *p, const f32 *q, const f32 *a, const f32 *b, const f32 *c, const f32 *d);
s32 clCheckSubLineToPlane3(f32 *pos, const f32 *p, const f32 *q, const f32 *a, const f32 *b, const f32 *c);
/* does the line from p to q meet a column? pos: where it enters */
s32 clCheckSubLineToColumnPlus(f32 *pos, const f32 *p, const f32 *q, const f32 *column);
/* does a column touch an upright wall from p to q? pos: how to move it out */
s32 clCheckSubWallToColumn(f32 *pos, const f32 *p, const f32 *q, const f32 *column);
/* do two columns touch? pos: how to move the second one away, 1 further than needed */
s32 clCheckSubColumnToColumn(f32 *pos, const f32 *c1, const f32 *c2);

typedef struct {
    s32 head[4]; /* kind, weight, material, flags */
    f32 p[4][4]; /* corners; 0 and 2 are opposite */
} ClWall;
/* A column against the front of a wall. 0: no hit, 1: touches it between the ends, 2: touches one end. push: how to move it out */
s32 clCheckColumn2WallHit(f32 *push, ClWall *wall, const f32 *column);
#endif
