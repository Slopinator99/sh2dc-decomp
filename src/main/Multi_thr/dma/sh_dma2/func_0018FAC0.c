/* CFLAGS: -O2,p */
/* shDmaGifHandler (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
extern s32 D_002DF790;
s32 func_001E9E00(s32);
static inline void exitHandler(void) {
    asm {
        sync
        ei
    }
}

s32 shDmaGifHandler(s32 a) {
    func_001E9E00(D_002DF790);
    exitHandler();
    return 1;
}
