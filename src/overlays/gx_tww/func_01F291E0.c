#include "types.h"

s32 func_01F291E0(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x011377F0;
    if ((temp_v1 >> 0xD) & 1) {
        return 1;
    }
    return !((temp_v1 >> 7) & 1) ? 0 : 0xE;
}
