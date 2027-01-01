#include "types.h"

u32 func_01F25A60(void) {
    return !((*(volatile u32 *)0x011377F0 >> 0xA) & 1) ? 0 : 4;
}
