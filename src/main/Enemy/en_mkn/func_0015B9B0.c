/* enMKNAnimeSet (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sh2_types.h"
#include "Enemy/en_mkn_local.h"

void enAnimeSet();
void enAnimeSetDirectFrame();
void enAnimeRestart();
void enMKNAnimeSet();
void enMKNSetMoveCount();
extern EnANIME_DATA EnMKNAnime[32];

void enMKNAnimeSet(EnLOCAL_DATA *dp, s32 anim) {
    if (V2001S((anim < 0) ||, (anim < 0) ||, )  (anim == dp->anim)) {
        enAnimeRestart(dp);
        dp->anim_s = 0x1000;
        if (anim == 2) {
            enMKNSetMoveCount(dp);
        }
        return;
    }
    if (anim == 0x1C) {
        enAnimeSetDirectFrame(dp, anim, EnMKNAnime[anim].Anime, 0);
        return;
    }
    enAnimeSet(dp, anim, EnMKNAnime[anim].Anime);
    if (anim == 2) {
        enMKNSetMoveCount(dp);
    }
}
