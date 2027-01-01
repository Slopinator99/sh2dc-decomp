#include "types.h"

u32 func_01F26C20(void) {
    return !((*(volatile u32 *)0x011377F0 >> 0xF) & 1) ? 0 : 4;
}
