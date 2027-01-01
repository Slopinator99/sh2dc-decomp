#include "types.h"

u32 func_01F25E50(void) {
    return ((*(volatile u32 *)0x011377B8 >> 0x15) & 1) != 0;
}
