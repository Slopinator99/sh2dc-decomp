#include "types.h"

s32 func_01F26BC0(s32 arg0) {
    if ((arg0 == 0xAC) && !((*(volatile u32 *)0x011377EC >> 4) & 1)) {
        return 1;
    }
    return 0;
}
