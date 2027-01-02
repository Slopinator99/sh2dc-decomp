/* CFLAGS: -O2,p */
/* shDmaGifHandler (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

extern s32 D_002DF790;
s32 shSemaSignalI(s32);
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

s32 shDmaGifHandler(s32 a) {
    shSemaSignalI(D_002DF790);
    exitHandler();
    return 1;
}
