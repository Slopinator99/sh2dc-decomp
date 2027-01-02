#include "sh2_types.h"
#include "enemy_work.h"
/* enSetAnimeCount (src/Enemy/en_common.c, beta debug symbols, exact) */
_AnimeInfo *shCharacterAnimeGetInfo(SubCharacter *);

void enSetAnimeCount(EnLOCAL_DATA *a0, int a1) {
    _AnimeInfo *v = shCharacterAnimeGetInfo(a0->scp);
    int a = v->frame;

    a0->flag |= 0x80;
    a0->anim_step = (a1 * (a * 2400)) >> 12;
}
