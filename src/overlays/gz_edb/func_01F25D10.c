#include "types.h"

s32 func_01F25D10(s32 arg0) {
    if ((arg0 == 0x8F) && !((*(volatile u32 *)0x011377DC >> 0x18) & 1)) {
        return 1;
    }
    return 0;
}
