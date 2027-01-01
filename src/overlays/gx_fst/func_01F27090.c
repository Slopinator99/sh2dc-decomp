#include "types.h"

u32 DramaDemoNumber();

u32 func_01F27090(void) {
    if (DramaDemoNumber() == 3) {
        return 4;
    }
    return ((*(volatile u32 *)0x011377B4 >> 4) & 1) != 0;
}
