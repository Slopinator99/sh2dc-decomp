/* enONISetAnime: a name of ours, the original name is not known */
#include "enemy_work.h"
extern char D_00374490[];
int enAnimeSet();
int enAnimeRestart();

void enONISetAnime(EnLOCAL_DATA *a0, int a1) {
    int t1;
    int c1;
    int t2;
    int c2;
    t1 = a0->anim;
    if (a1 != t1) goto L00213A84;
    c1 = enAnimeRestart();
    goto L00213AA0;
L00213A84:
    t2 = *(unsigned short *)((D_00374490 + (a1 << 2)));
    c2 = enAnimeSet(a0, a1, t2);
L00213AA0:
    return;
}
