#include "sh2_types.h"
#include "enemy_work.h"
/* enAnimeReverse (src/Enemy/en_common.c, beta debug symbols, exact) */
_AnimeInfo *shCharacterAnimeGetInfo(SubCharacter *);

void enAnimeReverse(EnLOCAL_DATA *a0) {
    _AnimeInfo *v = shCharacterAnimeGetInfo(a0->scp);
    short h = a0->anim_s;

    if (h > 0) {
        a0->anim_s = -h;
        if (a0->anim_n == 0) {
            a0->anim_n = v->frame * 2400;
        }
    }
}
