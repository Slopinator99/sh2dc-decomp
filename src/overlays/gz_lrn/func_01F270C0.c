#include "types.h"

u32 func_01F270C0(void) {
    return !((*(volatile u32 *)0x011377F0 >> 0xC) & 1) ? 0 : 4;
}
