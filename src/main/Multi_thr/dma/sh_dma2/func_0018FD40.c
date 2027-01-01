/* shDmaGifSend (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
#include "types.h"

s32 func_0018FB50();
s32 func_001D1B60();
s32 func_001E9DE0();
s32 func_001E9DF0();
s32 func_002A9060();
s32 func_002A92A0();
extern s32 D_002DF788;
extern s32 D_002DF790;
extern s32 D_002DF798;
extern s32 D_0104CAC8;

s32 func_0018FD40(s32 arg0) {
    s32 temp_s0;

    if (D_002DF798 != -1) {
        D_0104CAC8 = 1;
        func_002A9060(D_002DF788);
        D_0104CAC8 = 2;
        *(volatile s32 *)0x1000A030 = arg0;
        *(volatile s32 *)0x1000A020 = 0;
        temp_s0 = *(volatile s32 *)0x1000A000;
        func_002A92A0(0);
        func_001E9DE0(D_002DF790);
        *(volatile s32 *)0x1000A000 = (temp_s0 & ~0xD) | 0x105;
        D_0104CAC8 = 3;
        func_002A9060(D_002DF790);
        D_0104CAC8 = 4;
        if (func_0018FB50() > 0) {
            func_001D1B60(3, "why wait for stop DMA-2 ?\n");
        }
        temp_s0 = *(volatile s32 *)0x1000A000;
        if ((temp_s0 & 0x70000000) != 0x70000000) {
            func_001D1B60(3, "sh_dma2.c:165> DMA-2 don't normally finished.\nsh_dma2.c:166>     D2_CHCR: 0x%08x\nsh_dma2.c:167>     D2_TADR: 0x%08x\nsh_dma2.c:168>     D2_MADR: 0x%08x\nsh_dma2.c:169>     D2_QWC : 0x%08x\n", temp_s0, *(volatile s32 *)0x1000A030, *(volatile s32 *)0x1000A010, *(volatile s32 *)0x1000A020);
        }
        D_0104CAC8 = 5;
        func_001E9DF0(D_002DF788);
        D_0104CAC8 = 6;
    }
    return 1;
}
