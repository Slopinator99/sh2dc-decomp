#include "enemy_work.h"
/* enSetAnimeCount (src/Enemy/en_common.c, beta debug symbols, exact) */
char *shCharacterAnimeGetInfo();

void enSetAnimeCount(EnLOCAL_DATA *a0, int a1) {
    char *v = shCharacterAnimeGetInfo(*(int *)&a0->scp);
    int a = *(unsigned short *)(v + 2);

    a0->flag |= 0x80;
    a0->anim_step = (a1 * (a * 2400)) >> 12;
}
