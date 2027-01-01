/* CFLAGS: -O1,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
void enGetSkeletonVector(V4 *, EnLOCAL_DATA *, s32);
void enSetTransN(EnLOCAL_DATA *, s32);
extern s16 D_002D2DC0[];
extern s16 D_002D2DC2[];

void enSetTransWalk(EnLOCAL_DATA *dp) {
    V4 v[2];
    s32 id[2];
    f32 d;
    s32 i;
    s32 k;
    s32 j;
    s32 w;
    s32 t;
    s32 c;
    s32 *p;
    f32 *py;

    d = dp->tz - dp->tz2;
    j = dp->kind * 8;
    id[0] = *(s16 *)((s8 *)D_002D2DC0 + j);
    t = *(s16 *)((s8 *)D_002D2DC2 + j);
    p = &id[1];
    *p = t;
    enGetSkeletonVector(&v[0], dp, id[0]);
    enGetSkeletonVector(&v[1], dp, *p);
    i = dp->anim_step - 1;
    if (i < 0) {
        i = v[0].y > v[1].y;
    }
    py = &v[0].y;
    c = py[i * 4] < py[(i ^ 1) * 4];
    if (c) {
        i ^= 1;
    }
    enSetTransN(dp, id[i]);
    *(s32 *)&dp->tx2 = 0;
    *(s32 *)&dp->tx = 0;
    w = dp->anim_step;
    k = i + 1;
    if (w != k) {
        dp->anim_step = k;
        dp->tz2 = dp->tz - d;
    }
}
