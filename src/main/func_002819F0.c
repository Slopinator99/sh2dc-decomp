/* CFLAGS: -O2,p */
/* pssCheckMovieCancel: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 shPadSet();
s32 shPadGetTrigger();
s32 pssSetControlData();
extern s32 D_01222E90;
extern s32 D_01222EB8;

void pssCheckMovieCancel(void) {
    if (D_01222E90 == 4) {
        shPadSet(D_01222E90);
        if (shPadGetTrigger(0, 0x40000000000000LL) != 0) {
            D_01222EB8 = 1;
            pssSetControlData(6, 0, 0);
        }
    }
}
