#include "types.h"

s32 func_01F28C90(s32 arg0) {
    u32 temp_v1;

    if (arg0 == 0x18) {
        temp_v1 = *(volatile s32 *)0x011377B8;
        if (((temp_v1 >> 5) & 1) && !((temp_v1 >> 7) & 1)) {
            return 1;
        }
    }
    return 0;
}
