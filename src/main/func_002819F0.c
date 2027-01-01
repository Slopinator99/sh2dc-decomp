/* CFLAGS: -O2,p */
#include "types.h"

s32 shPadSet();
s32 func_001D1100();
s32 pssSetControlData();
extern s32 D_01222E90;
extern s32 D_01222EB8;

void func_002819F0(void) {
    if (D_01222E90 == 4) {
        shPadSet(D_01222E90);
        if (func_001D1100(0, 0x40000000000000LL) != 0) {
            D_01222EB8 = 1;
            pssSetControlData(6, 0, 0);
        }
    }
}
