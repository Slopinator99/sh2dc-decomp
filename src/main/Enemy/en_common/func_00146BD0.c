#include "enemy_work.h"
/* enSetTimer (src/Enemy/en_common.c, beta debug symbols, exact) */
int enCalcTimer();

void enSetTimer(EnLOCAL_DATA *a0, int a1) {
    int v = enCalcTimer(a1) - 1;

    a0->sound_wait = v;
    if (v < 0) {
        a0->sound_wait = 0;
    }
    a0->flag &= ~0x2000;
}
