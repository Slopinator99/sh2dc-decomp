#include "enemy_work.h"
/* enSetTransN (src/Enemy/en_common.c, beta debug symbols, exact) */
void enGetSkeletonVector();

void enSetTransN(EnLOCAL_DATA *a0, int a1) {
    float v[4];

    enGetSkeletonVector(v, a0, a1);
    a0->tx = v[0];
    a0->tz = v[2];
}
