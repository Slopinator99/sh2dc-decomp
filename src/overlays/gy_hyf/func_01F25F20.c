#include "types.h"

s32 func_01F25F20(s32 arg0) {
    if ((arg0 == 0x35) && !((*(volatile u32 *)0x011377C4 >> 0xA) & 1)) {
        return 1;
    }
    return 0;
}
