#include "version.h"
extern int dt;
extern char D_003FF804[];
extern char D_003FF800[];
int player_flg_on();

void func_00203CC0(void) {
    int t1;
    int c1;
    int c2;
    t1 = dt;
    if ((t1 & 1) == 0) goto L00203D04;
#if !defined(VERSION_2001) || defined(VERSION_PAL)
    c1 = player_flg_on(D_003FF804, 1);
#endif
    c2 = player_flg_on(D_003FF800, 1);
L00203D04:
    return;
}
