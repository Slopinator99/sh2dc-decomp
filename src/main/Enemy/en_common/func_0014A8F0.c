/* enAnimeFrameSet (src/Enemy/en_common.c, beta debug symbols, exact) */

#include "enemy_work.h"
void shCharacterAnimeFrameSet(int);

void enAnimeFrameSet(EnLOCAL_DATA *a0, unsigned short a1) {
    a0->anim_n = a1 * 2400;
    shCharacterAnimeFrameSet((int)a0->scp);
}
