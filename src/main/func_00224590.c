/* CFLAGS: -O2,p */
/* mcPortAbnormal: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;
extern int D_011F3310;

void mcPortAbnormal(signed char slot) {
    int i;

    for (i = 0; i < 99; i++) {
        D_011F3300->dirstatus[slot][i] = 9;
        D_011F3300->dirid[slot][i] = -1;
    }
    D_011F3300->filemax[slot] = 0;
    for (i = 0; i < 4; i++) {
        D_011F3300->x2B2F0[slot][i] = 0;
    }
    if (D_011F3300->menu_port == slot) {
        D_011F3310 |= 0x2002;
    }
}
