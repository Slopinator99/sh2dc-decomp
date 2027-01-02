/* shDmaVif1Init (src/Multi_thr/dma/sh_dma1.c, beta debug symbols, exact) */
#include "types.h"

s32 shDmaVif1Halt();
s32 shSemaSignal();
s32 shSemaCreate();
s32 AddDmacHandler();
s32 WaitSema();
s32 EnableDmac();
extern s32 D_002DF770;
extern s32 D_002DF778;
extern s32 D_002DF780;
extern s32 shDmaVif1Handler;

s32 shDmaVif1Init(void) {
    s32 temp_s0;

    if (D_002DF770 == -1) {
        D_002DF770 = shSemaCreate(0, 1, 0);
    } else {
        WaitSema(D_002DF770);
    }
    if (D_002DF778 == -1) {
        D_002DF778 = shSemaCreate(0, 1, 0);
    }
    shDmaVif1Halt();
    *(volatile s32 *)0x1000E010 = 2;
    *(volatile s32 *)0x10009000 = 0x40;
    if ((D_002DF770 != -1) && (D_002DF778 != -1) && (D_002DF780 == -1)) {
        D_002DF780 = AddDmacHandler(1, &shDmaVif1Handler, -1);
        EnableDmac(1);
    }
    temp_s0 = ~D_002DF780 != 0;
    if (temp_s0 != 0) {
        shSemaSignal(D_002DF770);
    }
    return temp_s0;
}
