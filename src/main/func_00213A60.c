/* enONISetAnime: a name of ours, the original name is not known */
#include "enemy_work.h"
#include "sh2_types.h"

extern EnANIME_DATA D_00374490[];
void enAnimeRestart(EnLOCAL_DATA *, int);
void enAnimeSet(EnLOCAL_DATA *, int, int);

void enONISetAnime(EnLOCAL_DATA *dp, int anim) {
    if (anim == dp->anim) {
        enAnimeRestart(dp, anim);
    } else {
        enAnimeSet(dp, anim, D_00374490[anim].Anime);
    }
}
