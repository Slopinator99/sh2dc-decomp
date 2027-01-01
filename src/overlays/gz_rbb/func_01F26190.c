#include "types.h"

u32 func_01F26190(void) {
    return !((*(volatile u32 *)0x011377EC >> 2) & 1) ? 0 : 4;
}
