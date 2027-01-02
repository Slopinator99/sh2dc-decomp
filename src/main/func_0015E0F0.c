/* enNSEUpdateSight: a name of ours, the original name is not known */


#include "Enemy/en_types.h"
extern char D_002D3900[];

void enemyUpdateSight(EnSightOwner *, char *, float);

void enNSEUpdateSight(EnSightOwner *a0) {
    enemyUpdateSight(a0, D_002D3900, a0->t->f);
}
