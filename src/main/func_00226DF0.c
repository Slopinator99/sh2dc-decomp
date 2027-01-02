/* CFLAGS: -O2,p */
/* mcIsWaitMode: a name of ours, the original name is not known */
#include "version.h"
typedef struct {
    char pad0[V2001(0x2B378, 0x1F9D8)];
    signed char count; /* 0x2B378 */
    char pad2B379;
    signed char mode;  /* 0x2B37A */
} MCWork;
extern MCWork *D_011F3300;

int mcIsWaitMode(void) {
    MCWork *w = D_011F3300;
    signed char m = w->mode;

    if ((m == 4 && w->count > 4) || (m == 5 && w->count > 0) || m == 10) {
        return 1;
    }
#ifndef VERSION_2001
    if (m == 23 && w->count > 0) {
        return 1;
    }
#endif
    return 0;
}
