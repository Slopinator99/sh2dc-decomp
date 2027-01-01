/* shDmaVif1Send (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
#include "types.h"

s32 func_0018F770();
s32 func_001D1B60();
s32 func_001E9DE0();
s32 func_001E9DF0();
s32 func_002A9060();
extern s32 D_002DF770;
extern s32 D_002DF778;
extern s32 D_002DF780;
extern s32 D_0104CAC0;

s32 func_0018F960(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;

    if (D_002DF780 != -1) {
        D_0104CAC0 = 1;
        func_002A9060(D_002DF770);
        D_0104CAC0 = 2;
        *(volatile s32 *)0x10009030 = arg0;
        *(volatile s32 *)0x10009020 = 0;
        temp_s0 = *(volatile s32 *)0x10009000;
        func_001E9DE0(D_002DF778);
        *(volatile s32 *)0x10009000 = (temp_s0 & ~0xD) | 0x105;
        D_0104CAC0 = 3;
        func_002A9060(D_002DF778);
        D_0104CAC0 = 4;
        if (func_0018F770() > 0) {
            func_001D1B60(3, "sh_dma1.c:163> why wait for stop DMA-1 ?\n");
        }
        temp_s0 = *(volatile s32 *)0x10009000;
        if ((temp_s0 & 0x70000000) != 0x70000000) {
            func_001D1B60(3, "sh_dma1.c:169> DMA-1 don't normally finished.\nsh_dma1.c:170>     D1_CHCR: 0x%08x\nsh_dma1.c:171>     D1_TADR: 0x%08x\nsh_dma1.c:172>     D1_MADR: 0x%08x\nsh_dma1.c:173>     D1_QWC : 0x%08x\n", temp_s0, *(volatile s32 *)0x10009030, *(volatile s32 *)0x10009010, *(volatile s32 *)0x10009020);
        }
        D_0104CAC0 = 5;
        func_001E9DF0(D_002DF770);
        D_0104CAC0 = 6;
    }
    return 1;
}
