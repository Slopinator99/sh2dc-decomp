/* CFLAGS: -O2,p */
/* mcIsSaveEmpty: a name of ours, the original name is not known */
#include "version.h"
extern char *D_011F3300;

int mcIsSaveEmpty(signed char n) {
    char t = D_011F3300[n + V2001(0x2B3AE, 0x1FA0E)];

    switch (t) {
    case 3:
    case 2:
        break;
    default:
        return 1;
    }
    if (D_011F3300[n * 99 + V2001(0x2B3B1, 0x1FA11)] == 0) {
        return 1;
    }
    return 0;
}
