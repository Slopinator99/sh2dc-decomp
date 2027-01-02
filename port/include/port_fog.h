#ifndef PORT_FOG_H
#define PORT_FOG_H
/* Fog particles (src/Fog/fog.c, fog_blow.c). On the PS2 the current particle, the walls, the balls and the grids are in the scratchpad and the
 * numbers of FogConst in vector registers; here everything is passed as arguments. */
#include "port.h"

typedef struct {
    f32 pos[4];
    f32 vel[4];
    f32 wind[4]; /* the particle reads the grid at its place plus this */
    f32 x30[4];
    f32 x40[2];
    f32 alpha; /* 0x48 */
    s32 cell;  /* 0x4C: 0 to 63, its place in the 4 x 4 x 4 cells around the centre */
    f32 fade;  /* 0x50 */
    f32 fadeSpeed;
    s32 hits; /* 0x58: +1 touches a wall or ball, +1 is inside of a ball, +100 is behind a wall */
    s32 dying;
} FogPart;

/* something round that pushes particles away: a character or a swing of a weapon */
typedef struct {
    f32 pos[3];
    f32 radius;
    f32 vel[3];
    f32 width; /* of the soft border around the radius */
    s32 tall;  /* an upright cylinder instead of a ball */
    f32 invWidth;
    u64 cells; /* the cells it is in, one bit each */
} FogBall;

typedef struct {
    f32 normal[4];
    f32 point[4];
    f32 min[4];
    f32 max[4];
} FogWall;

/* D_002D46F0 and two vectors of fog.c; the numbers are the ones of NTSC-U */
typedef struct {
    f32 ballMargin, wallOffset, pull, drag;              /* 300, 310, 0.1, 0.9 */
    f32 wallWidth, wallInvWidth, maxFade, x1C;           /* 100, 0.01, 127, 0 */
    f32 swayRange, swayShape, fadeRate, fadeDrag;        /* -1, 0.02, 0.01, 0.9 */
    f32 edge, invEdge, x38, x3C;                         /* 300, 1/300, 2000, 1 */
    f32 half, size, gridScale, cellScale;                /* 2000, 4000, 0.002, 0.001 */
    f32 gridForce, lowRate, lowBase, gridScaleY;         /* 1, 1, 0, 1 */
    f32 halfBelow, halfAbove, sizeY, x6C;                /* 2000, 2000, 4000, 0 */
    f32 level[4];                                        /* D_005BA3A0: heights, and the time step in w */
    f32 centre[4];                                       /* D_005BA340 */
} FogConst;

void fog_init_part_sub(FogPart *p, const f32 *range, const f32 *centre, s32 flat, s32 type);
void fog_part_newpos(FogPart *p, const f32 *range, const f32 *centre, f32 bias);
void fog_load_objdata(FogBall *balls, s32 *ballNum, FogBall *tall, s32 *tallNum, const FogBall *list, s32 n, const FogConst *c);
void fog_part_wall(FogPart *p, const FogWall *w, s32 n, const FogConst *c);
void fog_part_grid(FogPart *p, const f32 *last, f32 *next, const FogConst *c);
void fog_part_obj(FogPart *p, const FogBall *b, s32 n, const FogConst *c);
void fog_part_obj2(FogPart *p, const FogBall *b, s32 n, const FogConst *c);
void fog_part_alp(FogPart *p, const FogConst *c);
void fog_part_clamp(FogPart *p, const FogConst *c);
void fog_part_clamp2(FogPart *p, const FogConst *c);
#endif
