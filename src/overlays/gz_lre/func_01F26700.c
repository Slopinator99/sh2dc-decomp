#include "types.h"

s32 func_01F26700(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x011377D8;
    if ((temp_v1 >> 0xF) & 1) {
        return 0;
    }
    return !((temp_v1 >> 0xE) & 1) ? 4 : 0xE;
}
