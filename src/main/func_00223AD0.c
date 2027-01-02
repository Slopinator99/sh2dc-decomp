/* enARMAnimeSet: the original name, found by its place between known functions and by its code */
#include "enemy_work.h"
#include "sh2_types.h"

extern EnANIME_DATA EnARMAnime[];
void enAnimeRestart(EnLOCAL_DATA *, int);
void enAnimeSet(EnLOCAL_DATA *, int, int);

void enARMAnimeSet(EnLOCAL_DATA *dp, int anim) {
    if (anim == dp->anim) {
        enAnimeRestart(dp, anim);
    } else {
        enAnimeSet(dp, anim, EnARMAnime[anim].Anime);
        dp->u.arm.arm = -1;
    }
}
