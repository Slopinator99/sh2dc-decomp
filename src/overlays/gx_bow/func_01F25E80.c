#include "types.h"

u32 func_01F25E80(void) {
    return !((*(volatile u32 *)0x011377F0 >> 0x12) & 1) ? 0xE : 0;
}
