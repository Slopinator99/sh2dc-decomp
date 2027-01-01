/* shDmaVif1Init (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
#include "types.h"

s32 shDmaVif1Halt();
s32 func_001E9DF0();
s32 func_001E9E20();
s32 func_002A8D30();
s32 func_002A9060();
s32 func_002A9C28();
extern s32 D_002DF770;
extern s32 D_002DF778;
extern s32 D_002DF780;
extern s32 shDmaVif1Handler;

s32 shDmaVif1Init(void) {
    s32 temp_s0;

    if (D_002DF770 == -1) {
        D_002DF770 = func_001E9E20(0, 1, 0);
    } else {
        func_002A9060(D_002DF770);
    }
    if (D_002DF778 == -1) {
        D_002DF778 = func_001E9E20(0, 1, 0);
    }
    shDmaVif1Halt();
    *(volatile s32 *)0x1000E010 = 2;
    *(volatile s32 *)0x10009000 = 0x40;
    if ((D_002DF770 != -1) && (D_002DF778 != -1) && (D_002DF780 == -1)) {
        D_002DF780 = func_002A8D30(1, &shDmaVif1Handler, -1);
        func_002A9C28(1);
    }
    temp_s0 = ~D_002DF780 != 0;
    if (temp_s0 != 0) {
        func_001E9DF0(D_002DF770);
    }
    return temp_s0;
}
