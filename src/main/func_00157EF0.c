/* enIKESetAnime: a name of ours, the original name is not known */

#include "enemy_work.h"
#include "Enemy/en_types.h"

extern EnAnimeRow EnIKEAnime[];

void enAnimeSet(EnLOCAL_DATA *, int, int);

void enIKESetAnime(EnLOCAL_DATA *a0, int a1) {
    if (a1 != a0->anim) {
        enAnimeSet(a0, a1, EnIKEAnime[a1].h);
    }
}
