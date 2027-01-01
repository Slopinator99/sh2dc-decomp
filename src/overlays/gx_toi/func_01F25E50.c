#include "types.h"

s32 func_01F25E50(void) {
    u32 temp_v1;

    temp_v1 = *(volatile s32 *)0x011377B4;
    if ((temp_v1 >> 4) & 1) {
        return 1;
    }
    return !((temp_v1 >> 1) & 1) ? 4 : 0;
}
