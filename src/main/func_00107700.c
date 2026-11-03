/* upper_flg_set (src/Chacter/m3_play.c, beta debug symbols, exact) */
#include "common.h"

extern int obj_anime_skelton[];

void upper_flg_set(int i, void *p) {
    S32(p, 0x80) = obj_anime_skelton[i];
}
