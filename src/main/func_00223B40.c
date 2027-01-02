/* enARMSetAnimeForce: a name of ours, the original name is not known */
#include "enemy_work.h"
extern char EnARMAnime[];
int enAnimeSet();

void enARMSetAnimeForce(int a0, int a1) {
    int t1;
    int c1;
    t1 = *(unsigned short *)((EnARMAnime + (a1 << 2)));
    c1 = enAnimeSet(a0, a1, t1);
    ((EnLOCAL_DATA *)a0)->u.scu.dc = -1;
    return;
}
