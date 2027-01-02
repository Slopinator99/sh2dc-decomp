/* enMKNCanSeePlayer: the original name, found by its place between known functions and by its code */


#include "Enemy/en_types.h"
extern char D_002D36E0[];

void enemyUpdateSight(EnSightOwner *, char *, float);

void enMKNCanSeePlayer(EnSightOwner *a0) {
    enemyUpdateSight(a0, D_002D36E0, a0->t->f);
}
