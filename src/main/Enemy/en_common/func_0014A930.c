#include "enemy_work.h"
/* enAnimeReverse (src/Enemy/en_common.c, beta debug symbols, exact) */
char *shCharacterAnimeGetInfo();

void enAnimeReverse(EnLOCAL_DATA *a0) {
    char *v = shCharacterAnimeGetInfo(*(int *)((char *)a0 + 0x20));
    short h = a0->anim_s;

    if (h > 0) {
        a0->anim_s = -h;
        if (a0->anim_n == 0) {
            a0->anim_n = *(unsigned short *)(v + 2) * 2400;
        }
    }
}
