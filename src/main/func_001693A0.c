/* enSCUUpdateSight: a name of ours, the original name is not known */


#include "Enemy/en_types.h"
extern float D_002D3F08;
extern char D_002D3EE0[];

float enSCUGetSightRate();
void enemyUpdateSight(EnSightOwner *, char *, float);

void enSCUUpdateSight(EnSightOwner *a0) {
    D_002D3F08 = enSCUGetSightRate();
    enemyUpdateSight(a0, D_002D3EE0, a0->t->f);
}
