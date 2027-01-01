#include "types.h"

s32 func_01F26EA0(s32 arg0) {
    if ((arg0 == 0x59) && !(*(volatile s32 *)0x011377CC & 1)) {
        return 1;
    }
    return 0;
}
