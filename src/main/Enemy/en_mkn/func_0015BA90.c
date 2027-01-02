/* enMKNAnimeReset (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "version.h"
#include "enemy_work.h"
#include "sh2_types.h"

extern EnANIME_DATA EnMKNAnime[];
void enAnimeSetDirectFrame(EnLOCAL_DATA *, int, int, int);
void enAnimeSet(EnLOCAL_DATA *, int, int);
void enMKNSetMoveCount(EnLOCAL_DATA *);

void enMKNAnimeReset(EnLOCAL_DATA *dp, int anim) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (anim < 0) {
        return;
    }
#endif
    if (anim == 28) {
        enAnimeSetDirectFrame(dp, anim, EnMKNAnime[anim].Anime, 0);
    } else {
        enAnimeSet(dp, anim, EnMKNAnime[anim].Anime);
        if (anim == 2) {
            enMKNSetMoveCount(dp);
        }
    }
}
