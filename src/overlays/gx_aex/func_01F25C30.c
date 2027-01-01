#include "types.h"

s32 func_01F25C30(s32 arg0) {
    if ((arg0 == 0x1E) && !((*(volatile u32 *)0x011377B8 >> 0x18) & 1)) {
        return 1;
    }
    return 0;
}
