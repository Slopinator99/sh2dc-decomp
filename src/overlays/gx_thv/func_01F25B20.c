#include "types.h"

u32 func_01F25B20(void) {
    return ((*(volatile u32 *)0x011377B0 >> 0xF) & 1) != 0;
}
