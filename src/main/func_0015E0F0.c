/* enNSECanSeePlayer: the original name, found by its place between known functions and by its code */


#include "Enemy/en_types.h"
extern char D_002D3900[];

void enemyUpdateSight(EnSightOwner *, char *, float);

void enNSECanSeePlayer(EnSightOwner *a0) {
    enemyUpdateSight(a0, D_002D3900, a0->t->f);
}
