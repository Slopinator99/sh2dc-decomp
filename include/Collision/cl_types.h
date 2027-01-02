/* Lists of moving collision planes. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef COLLISION_CL_TYPES_H
#define COLLISION_CL_TYPES_H

#include "sh_collision.h"

typedef struct {
    int n;
    ClPlane *p[32];
} ClDynList32;

typedef struct {
    int n;
    ClPlane *p[16];
} ClDynList16;

#endif
