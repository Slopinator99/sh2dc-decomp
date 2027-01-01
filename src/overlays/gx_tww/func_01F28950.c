#include "types.h"

s32 func_01F28950(void) {
    u32 temp_v1;

    if (!((*(volatile u32 *)0x011377C0 >> 0x16) & 1) || ((temp_v1 = *(volatile s32 *)0x011377C4, (((temp_v1 >> 2) & 1) != 0)) && !((temp_v1 >> 4) & 1)) || (((temp_v1 >> 6) & 1) && !((temp_v1 >> 7) & 1))) {
        return 1;
    }
    return 0;
}
