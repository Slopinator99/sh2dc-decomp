/* sh2gfw_ForceOff_JmsSPOT (src/Chacter_Draw/sh2_JmsSpot_Man.c, beta debug symbols, fill) */
#include "types.h"

s32 func_0017BB80();
s32 func_001849B0();
f32 func_00283FD0();
s32 func_002842D0();
extern s16 D_003A7EA8;
extern s16 D_003A7EAE;
extern s16 D_003A7EB2;
extern f32 D_003A7EE0;

void func_002844C0(void) {
    if ((func_001849B0() != 0) && (func_0017BB80() != 0)) {
        D_003A7EA8 = 0;
        D_003A7EAE = -1;
        func_002842D0();
        D_003A7EB2 = 0;
        D_003A7EAE = 0;
        D_003A7EE0 = func_00283FD0();
    }
}
