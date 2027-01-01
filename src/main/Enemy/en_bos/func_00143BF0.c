/* enBOSAnimeExec (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"

s32 enAnimeExec();
extern s32 EnBOSAnime;

void enBOSAnimeExec(EnLOCAL_DATA *arg0) {
    s32 temp_a1;
    s32 temp_a2;

    enAnimeExec(arg0, &EnBOSAnime, 0x16A9);
    temp_a1 = arg0->anim_n;
    if ((temp_a1 == -1) || (temp_a2 = arg0->flag, ((temp_a2 & 1) != 0))) {
        return;
    }
    if (arg0->anim == 2) {
        if ((temp_a1 >= 0x7080) && (temp_a1 < 0x8340) && (temp_a2 & 4)) {
            arg0->anim_s = 0x400;
            return;
        }
        arg0->anim_s = 0x1000;
    }
}
