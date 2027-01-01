#include "types.h"

s32 DramaDemoNumber();

s32 func_01F263D0(void) {
    if (((*(volatile s32 *)0x01101BA4 >> 6) & 1) && (DramaDemoNumber() == 0x27)) {
        return 4;
    }
    return 0;
}
