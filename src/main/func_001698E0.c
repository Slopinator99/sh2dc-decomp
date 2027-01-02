/* enSCUAnimeReset: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "enemy_work.h"
#include "sh2_types.h"

extern EnANIME_DATA D_002D3E50[];
void enAnimeSet(EnLOCAL_DATA *, int, int);
void enSCUSetMoveCount(EnLOCAL_DATA *);

void enSCUAnimeReset(EnLOCAL_DATA *dp, int anim) {
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (anim < 0) {
        return;
    }
#endif
    enAnimeSet(dp, anim, D_002D3E50[anim].Anime);
    if (anim == 2) {
        enSCUSetMoveCount(dp);
    }
}
