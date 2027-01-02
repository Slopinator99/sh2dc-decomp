/* enARMSetAnime: a name of ours, the original name is not known */
#include "enemy_work.h"
extern char EnARMAnime[];
int enAnimeSet();
int enAnimeRestart();

void enARMSetAnime(int a0, int a1) {
    int s0;
    int t1;
    int c1;
    int t2;
    int c2;
    t1 = ((EnLOCAL_DATA *)a0)->anim;
    s0 = a0;
    if (a1 != t1) goto L00223AFC;
    c1 = enAnimeRestart();
    goto L00223B20;
L00223AFC:
    t2 = *(unsigned short *)((EnARMAnime + (a1 << 2)));
    c2 = enAnimeSet(a0, a1, t2);
    ((EnLOCAL_DATA *)s0)->u.scu.dc = -1;
L00223B20:
    return;
}
