/* CFLAGS: -O1,p */
/* sh2ScfGetDefaultLanguage (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
#include "types.h"

extern u8 D_003997C4;

s32 sh2ScfGetDefaultLanguage(void) {
    switch (D_003997C4) {
    default:
    case 1:
    case 6:
    case 7:
        return 1;
    case 0:
        return 0;
    case 2:
        return 2;
    case 3:
        return 5;
    case 4:
        return 3;
    case 5:
        return 4;
    }
}
