#ifndef HIT_PLANE_H
#define HIT_PLANE_H

/* A flat wall or floor that things collide with (_CL_HITPOLY_PLANE in the beta debug symbols;
   sh_collision.h has the same struct as ClPlane, for the code). */
typedef struct {
    unsigned char kind, shape;
    unsigned short pad;
    unsigned int weight, material;
    int flg;
    float corner[4][4];
} HitPlane;

#endif
