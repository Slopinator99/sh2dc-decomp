/* enARMSetAnime: a name of ours, the original name is not known */
#include "enemy_work.h"
#include "sh2_types.h"

extern EnANIME_DATA EnARMAnime[];
void enAnimeRestart(EnLOCAL_DATA *, int);
void enAnimeSet(EnLOCAL_DATA *, int, int);

void enARMSetAnime(EnLOCAL_DATA *dp, int anim) {
    if (anim == dp->anim) {
        enAnimeRestart(dp, anim);
    } else {
        enAnimeSet(dp, anim, EnARMAnime[anim].Anime);
        dp->u.arm.arm = -1;
    }
}
