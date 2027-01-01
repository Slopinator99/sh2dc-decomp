#include "types.h"

s32 func_01F261F0(s32 arg0) {
    if ((arg0 == 0xCD) && !((*(volatile u32 *)0x01137808 >> 7) & 1)) {
        return 1;
    }
    return 0;
}
