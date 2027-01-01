#include "types.h"

u32 func_1BDA30();

u32 func_01F27090(void) {
    if (func_1BDA30() == 3) {
        return 4;
    }
    return ((*(volatile u32 *)0x011377B4 >> 4) & 1) != 0;
}
