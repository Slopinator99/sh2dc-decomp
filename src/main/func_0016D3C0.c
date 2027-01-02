/* enTYUSetAnime: a name of ours, the original name is not known */

#include "enemy_work.h"
typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E EnTYUAnime[];

void enAnimeRestart(EnLOCAL_DATA *, int);
void enAnimeSet(EnLOCAL_DATA *, int, int);

void enTYUSetAnime(EnLOCAL_DATA *a0, int a1) {
    if (a1 == a0->anim) {
        enAnimeRestart(a0, a1);
    } else {
        enAnimeSet(a0, a1, EnTYUAnime[a1].h);
    }
}
