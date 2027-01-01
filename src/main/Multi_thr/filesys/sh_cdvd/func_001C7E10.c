/* CFLAGS: -O2,p */
/* shCdReadClockRecover (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

extern s32 D_003663BC;
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

void shCdReadClockRecover(void) {
    D_003663BC = 1;
    exitHandler();
}
