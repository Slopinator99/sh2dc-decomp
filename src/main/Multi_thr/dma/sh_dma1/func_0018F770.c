/* CFLAGS: -O2,p */
/* shDmaVif1Wait (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
#include "types.h"

s32 func_001D1B60();

s32 func_0018F770(void) {
    s32 n = 0;
    u16 c = *(volatile u16 *)0x10001800;

    while (*(volatile s32 *)0x10009000 & 0x100) {
        u16 prev = c;
        c = *(volatile u16 *)0x10001800;
        if (prev != c) {
            n++;
            if (n % 263 == 0) {
                func_001D1B60(3, "sh_dma1.c:87> DMA-1 busy...\n");
            }
        }
    }
    return n;
}
