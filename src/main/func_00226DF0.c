/* CFLAGS: -O2,p */
/* mcIsWaitMode: a name of ours, the original name is not known */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;

int mcIsWaitMode(void) {
    MC_WORK2 *w = D_011F3300;
    signed char m = w->job;

    if ((m == 4 && w->files > 4) || (m == 5 && w->files > 0) || m == 10) {
        return 1;
    }
#ifndef VERSION_2001
    if (m == 23 && w->files > 0) {
        return 1;
    }
#endif
    return 0;
}
