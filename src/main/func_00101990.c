/* shCharacterAnimeSetSkelton (src/Chacter/anime.c, beta debug symbols, align) */
#include "common.h"

void shCharacterAnimeSetSkelton(void *p, int v) {
    S32(p, 0x0) = v;
    S32(p, -0x90) = v;
}
