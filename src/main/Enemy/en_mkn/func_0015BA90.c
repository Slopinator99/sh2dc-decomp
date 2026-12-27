/* enMKNAnimeReset (src/Enemy/en_mkn.c, beta debug symbols, fill) */
#include "version.h"
extern char EnMKNAnime[];
int enAnimeSet();
int enAnimeSetDirectFrame();
int enMKNSetMoveCount();

void enMKNAnimeReset(int a0, int a1) {
    int s0;
    int s1;
    int t1;
    int c1;
    int t2;
    int c2;
    int c3;
    s1 = a0;
    s0 = a1;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (a1 < 0) goto L0015BB18;
#endif
    if (s0 != 28) goto L0015BAE4;
    t1 = *(unsigned short *)((EnMKNAnime + (s0 << 2)));
    c1 = enAnimeSetDirectFrame(a0, a1, t1, 0);
    goto L0015BB18;
L0015BAE4:
    t2 = *(unsigned short *)((EnMKNAnime + (s0 << 2)));
    c2 = enAnimeSet(a0, a1, t2);
    if (s0 != 2) goto L0015BB18;
    c3 = enMKNSetMoveCount(s1);
L0015BB18:
    return;
}
