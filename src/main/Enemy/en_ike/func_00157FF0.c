#include "enemy_work.h"
/* enIKESoundSwing (src/Enemy/en_ike.c, beta debug symbols, exact) */
int shRandI();
void enSoundCall(int, float, int);

void enIKESoundSwing(EnLOCAL_DATA *a0) {
    enSoundCall(((shRandI() >> 20) & 3) + 0x484C, 1.0f, *(int *)&a0->scp + 0x20);
}
