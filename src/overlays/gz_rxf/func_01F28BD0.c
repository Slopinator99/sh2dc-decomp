#include "types.h"

s32 func_01F28BD0(s32 arg0) {
    if ((arg0 == 0x98) && !((*(volatile u32 *)0x011377E0 >> 0xB) & 1)) {
        return 1;
    }
    return 0;
}
