/* startDisplay (src/movie/pss_disp.c, beta debug symbols, exact) */
#include "version.h"
extern int D_01223358;
extern int D_01222F08;
extern int D_01222F10;
int dispSyncField();
int sceGsSyncV();

void startDisplay(int a0) {
    int s0;
    int c1;
    s0 = a0;
L00280500:
    c1 = V2001A(dispSyncField, sceGsSyncV)(0);
    if (s0 == c1) goto L00280500;
    D_01223358 = 0;
    D_01222F08 = 1;
    D_01222F10 = 0;
    return;
}
