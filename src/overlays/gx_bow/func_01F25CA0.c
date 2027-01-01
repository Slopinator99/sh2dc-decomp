#include "types.h"

s32 func_01F25CA0(s32 arg0) {
    if ((arg0 == 0xB) && ((*(volatile u32 *)0x011377C0 >> 0x1F) & 1)) {
        return 1;
    }
    return 0;
}
