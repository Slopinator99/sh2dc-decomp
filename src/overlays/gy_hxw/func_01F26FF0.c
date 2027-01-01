#include "types.h"

s32 func_1BDA30();

s32 func_01F26FF0(void) {
    if ((*(volatile s32 *)0x01101BA4 >> 6) & 1) {
        if (func_1BDA30() == 0x28) {
            return 4;
        }
        if (func_1BDA30() == 0x29) {
            return 0xE;
        }
        goto block_5;
    }
block_5:
    return 0;
}
