/* startDisplay (src/movie/pss_disp.c, beta debug symbols, exact) */
#include "version.h"

extern int D_01223358, D_01222F08, D_01222F10;
int V2001A(dispSyncField, sceGsSyncV)(int);

void startDisplay(int waitEven) {
    while (waitEven == V2001A(dispSyncField, sceGsSyncV)(0)) {
    }
    D_01223358 = 0;
    D_01222F08 = 1;
    D_01222F10 = 0;
}
