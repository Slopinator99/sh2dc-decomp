#include "types.h"

s32 func_01F26170(s32 arg0) {
    if ((arg0 == 0x79) && !((*(volatile u32 *)0x011377D8 >> 0xC) & 1)) {
        return 1;
    }
    return 0;
}
