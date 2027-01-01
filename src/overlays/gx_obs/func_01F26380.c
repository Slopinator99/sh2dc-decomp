#include "types.h"

s32 func_01F26380(void) {
    if ((*(volatile s32 *)0x01101BA4 >> 6) & 1) {
        return !((*(volatile u32 *)0x011377F0 >> 5) & 1) ? 4 : 0xE;
    }
    return ((*(volatile u32 *)0x011377B4 >> 4) & 1) != 0;
}
