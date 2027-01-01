#include "types.h"

u32 func_01F258F0(void) {
    return !((*(volatile u32 *)0x011377F0 >> 0x1C) & 1) ? 0 : 0xE;
}
