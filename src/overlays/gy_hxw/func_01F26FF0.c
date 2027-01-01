#include "types.h"

s32 DramaDemoNumber();

s32 func_01F26FF0(void) {
    if ((*(volatile s32 *)0x01101BA4 >> 6) & 1) {
        if (DramaDemoNumber() == 0x28) {
            return 4;
        }
        if (DramaDemoNumber() == 0x29) {
            return 0xE;
        }
        goto block_5;
    }
block_5:
    return 0;
}
