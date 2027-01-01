/* TransferToSPR (src/Chacter_Draw/model3_vu0_n.c, beta debug symbols, exact) */
#include "types.h"

s32 ktVif0Wait2();
void *func_002A69D8(s32);
s32 func_002A6E00();
extern s32 D_00452558;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x80];
    /* 0x80 */ s32 x80;
} Unk12C9F0;
void TransferToSPR(void) {
    Unk12C9F0 *temp_s0;

    temp_s0 = func_002A69D8(9);
    ktVif0Wait2();
    temp_s0->x80 = D_00452558;
    func_002A6E00(temp_s0, 0x11004000, 0xF0);
    D_00452558 ^= 0x1000;
}
