/* enSCUSetAnimeForce: a name of ours, the original name is not known */
#include "version.h"
extern char D_002D3E50[];
int enAnimeSet();
int enSCUSetMoveCount();

void enSCUSetAnimeForce(int a0, int a1) {
    int s0;
    int s1;
    int t1;
    int c1;
    int c2;
    s1 = a0;
    s0 = a1;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    if (a1 < 0) goto L00169934;
#endif
    t1 = *(unsigned short *)((D_002D3E50 + (s0 << 2)));
    c1 = enAnimeSet(a0, a1, t1);
    if (s0 != 2) goto L00169934;
    c2 = enSCUSetMoveCount(s1);
L00169934:
    return;
}
