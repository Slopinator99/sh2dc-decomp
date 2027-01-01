#include "enemy_work.h"
/* enSetAnimeCount (src/Enemy/en_common.c, beta debug symbols, exact) */
char *shCharacterAnimeGetInfo();

void enSetAnimeCount(EnLOCAL_DATA *a0, int a1) {
    char *v = shCharacterAnimeGetInfo(*(int *)((char *)a0 + 0x20));
    int a = *(unsigned short *)(v + 2);

    a0->flag |= 0x80;
    a0->anim_step = (a1 * (a * 2400)) >> 12;
}
