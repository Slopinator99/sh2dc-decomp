/* CFLAGS: -O2,p */
/* shDmaGifWait (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001D1B60();

s32 func_0018FB50(void) {
    s32 n = 0;
    u16 c = *(volatile u16 *)0x10001800;

    while (*(volatile s32 *)0x1000A000 & 0x100) {
        u16 prev = c;
        c = *(volatile u16 *)0x10001800;
        if (prev != c) {
            n++;
            if (n % 263 == 0) {
                func_001D1B60(3, "sh_dma2.c:83> DMA-2 busy...\n");
            }
        }
    }
    return n;
}
