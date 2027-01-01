
#include "enemy_work.h"
typedef struct E {
    unsigned short h;
    short pad;
} E;

extern E EnIKEAnime[];

void enAnimeSet(EnLOCAL_DATA *, int, int);

void func_00157EF0(EnLOCAL_DATA *a0, int a1) {
    if (a1 != a0->anim) {
        enAnimeSet(a0, a1, EnIKEAnime[a1].h);
    }
}
