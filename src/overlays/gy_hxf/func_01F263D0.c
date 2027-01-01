#include "types.h"

s32 func_1BDA30();

s32 func_01F263D0(void) {
    if (((*(volatile s32 *)0x01101BA4 >> 6) & 1) && (func_1BDA30() == 0x27)) {
        return 4;
    }
    return 0;
}
