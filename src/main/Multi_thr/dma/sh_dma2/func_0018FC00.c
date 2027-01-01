/* shDmaGifInit (src/Multi_thr/dma/sh_dma2.c, beta debug symbols, exact) */
#include "types.h"

s32 shDmaGifHalt();
s32 func_001E9DF0();
s32 func_001E9E20();
s32 func_002A8D30();
s32 func_002A9060();
s32 func_002A9C28();
extern s32 D_002DF788;
extern s32 D_002DF790;
extern s32 D_002DF798;
extern s32 shDmaGifHandler;

s32 shDmaGifInit(void) {
    s32 temp_s0;

    if (D_002DF788 == -1) {
        D_002DF788 = func_001E9E20(0, 1, 0);
    } else {
        func_002A9060(D_002DF788);
    }
    if (D_002DF790 == -1) {
        D_002DF790 = func_001E9E20(0, 1, 0);
    }
    shDmaGifHalt();
    *(volatile s32 *)0x1000E010 = 4;
    *(volatile s32 *)0x1000A000 = 0x40;
    if ((D_002DF788 != -1) && (D_002DF790 != -1) && (D_002DF798 == -1)) {
        D_002DF798 = func_002A8D30(2, &shDmaGifHandler, -1);
        func_002A9C28(2);
    }
    temp_s0 = ~D_002DF798 != 0;
    if (temp_s0 != 0) {
        func_001E9DF0(D_002DF788);
    }
    return temp_s0;
}
