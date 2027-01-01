#include "types.h"

s32 func_1B8E10();
s32 func_1BDA30();

u32 func_01F26C00(void) {
    if (func_1B8E10() == 0xAC) {
        if (func_1BDA30() == 0x54) {
            return 4;
        }
        return !((*(volatile u32 *)0x011377EC >> 3) & 1) ? 3 : 0;
    }
    return 0;
}
