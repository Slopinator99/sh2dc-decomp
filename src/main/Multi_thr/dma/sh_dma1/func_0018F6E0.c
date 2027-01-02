/* CFLAGS: -O2,p */
/* shDmaVif1Handler (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

extern s32 D_002DF778;
s32 shSemaSignalI(s32);
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

s32 shDmaVif1Handler(s32 a) {
    shSemaSignalI(D_002DF778);
    exitHandler();
    return 1;
}
