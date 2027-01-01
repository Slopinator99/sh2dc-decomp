#include "types.h"

s32 func_01F26180(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x011377F0;
    if (((temp_v1 >> 0x11) & 1) && !((temp_v1 >> 0xE) & 1)) {
        return 1;
    }
    return 0;
}
