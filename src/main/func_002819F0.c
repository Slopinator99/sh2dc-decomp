/* CFLAGS: -O2,p */
/* pssCheckSkipButton: a name of ours, the original name is not known */
#include "types.h"

s32 shPadSet();
s32 shPadGetTrigger();
s32 pssSetControlData();
extern s32 D_01222E90;
extern s32 D_01222EB8;

void pssCheckSkipButton(void) {
    if (D_01222E90 == 4) {
        shPadSet(D_01222E90);
        if (shPadGetTrigger(0, 0x40000000000000LL) != 0) {
            D_01222EB8 = 1;
            pssSetControlData(6, 0, 0);
        }
    }
}
