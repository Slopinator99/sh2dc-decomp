/* CFLAGS: -O2,p */
/* mcCheckStatus: the original name, found by its place between known functions and by its code */
#include "version.h"
#include "MC/mc_types.h"
extern MC_WORK2 *D_011F3300;

int mcCheckStatus(signed char n) {
    char t = D_011F3300->portstatus[n];

    switch (t) {
    case 3:
    case 2:
        break;
    default:
        return 1;
    }
    if (D_011F3300->dirstatus[n][0] == 0) {
        return 1;
    }
    return 0;
}
