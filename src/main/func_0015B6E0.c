/* enMKNUpdateSight: a name of ours, the original name is not known */


#include "Enemy/en_types.h"
extern char D_002D36E0[];

void enemyUpdateSight(EnSightOwner *, char *, float);

void enMKNUpdateSight(EnSightOwner *a0) {
    enemyUpdateSight(a0, D_002D36E0, a0->t->f);
}
