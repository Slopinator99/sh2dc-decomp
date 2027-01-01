/* TransferToSPR (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 ktVif0Wait2();
void *func_002A69D8(s32);
s32 func_002A6E00();
extern s32 D_00452558;

void TransferToSPR(void) {
    void *temp_s0;

    temp_s0 = func_002A69D8(9);
    ktVif0Wait2();
    M2C_FIELD(temp_s0, s32 *, 0x80) = D_00452558;
    func_002A6E00(temp_s0, 0x11004000, 0xF0);
    D_00452558 ^= 0x1000;
}
