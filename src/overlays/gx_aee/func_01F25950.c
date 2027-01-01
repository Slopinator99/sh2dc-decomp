#include "types.h"

s32 func_01F25950(s32 arg0) {
    if ((arg0 == 0x13) && !((*(volatile u32 *)0x011377B8 >> 0x1B) & 1)) {
        return 1;
    }
    return 0;
}
