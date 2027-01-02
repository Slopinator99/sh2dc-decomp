/* TransferToSPR (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
#include "types.h"
#include "sce_types.h"

s32 ktVif0Wait2();
void *sceDmaGetChan(s32);
s32 sceDmaSendN();
extern s32 D_00452558;

/* What the code shows of this data; names of the fields are ours. */
void TransferToSPR(void) {
    sceDmaChan *temp_s0;

    temp_s0 = sceDmaGetChan(9);
    ktVif0Wait2();
    temp_s0->sadr = (void *)D_00452558;
    sceDmaSendN(temp_s0, 0x11004000, 0xF0);
    D_00452558 ^= 0x1000;
}
