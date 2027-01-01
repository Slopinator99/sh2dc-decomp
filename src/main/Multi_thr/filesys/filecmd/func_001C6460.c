/* CFLAGS: -O1,p */
/* fsCmdGetTrayStat (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

extern u32 D_0036621C;

s32 fsCmdGetTrayStat(void) {
    switch (D_0036621C) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 3:
        return 3;
    case 4:
        return 4;
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    default:
        return 2;
    }
}
