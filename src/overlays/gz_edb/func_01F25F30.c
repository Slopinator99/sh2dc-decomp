#include "types.h"

s32 func_01F25F30(void) {
    u32 temp_v1;

    if ((*(volatile s32 *)0x01101BA4 >> 6) & 1) {
        return 0xE;
    }
    temp_v1 = *(volatile s32 *)0x011377DC;
    if (((temp_v1 >> 0x17) & 1) && !((temp_v1 >> 0x18) & 1)) {
        return 4;
    }
    if (((temp_v1 >> 0x19) & 1) && !((temp_v1 >> 0x1A) & 1)) {
        return 5;
    }
    return 0xE;
}
