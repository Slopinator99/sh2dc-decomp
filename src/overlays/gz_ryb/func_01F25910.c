#include "types.h"

s32 func_01F25910(s32 arg0) {
    if ((arg0 == 0xB0) && !((*(volatile u32 *)0x011377EC >> 0x14) & 1)) {
        return 1;
    }
    return 0;
}
