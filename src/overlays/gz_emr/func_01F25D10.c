#include "types.h"

u32 func_01F25D10(void) {
    if (((*(volatile u32 *)0x011377F0 >> 0x13) & 1) && !((*(volatile u32 *)0x011377EC >> 0x1C) & 1)) {
        return 4;
    }
    return 0xE;
}
