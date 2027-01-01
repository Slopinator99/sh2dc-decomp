/* enPAPCtrlLastMove (src/Enemy/en_pap.c, beta debug symbols, align) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0014AAD0();
s32 enResetFilter();
extern s32 D_011377D8;

void enPAPCtrlLastMove(void *arg0) {
    s32 temp_a0;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_a0 >= 0x5461) || (temp_a0 == -1)) {
        enResetFilter(temp_a0);
        func_0014AAD0();
        D_011377D8 |= 0x4000;
        M2C_FIELD(arg0, s8 *, 2) = 9;
        M2C_FIELD(arg0, s8 *, 3) = 0;
    }
}
