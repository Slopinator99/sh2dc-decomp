#include "types.h"

s32 func_01F25910();
s32 EvSubItemGetAndAnim();

s32 func_01F25880(void) {
    s32 temp_v0;

    temp_v0 = EvSubItemGetAndAnim(4, 0);
    if ((temp_v0 != 0) && ((*(volatile u32 *)0x011377B8 >> 3) & 1)) {
        func_01F25910();
    }
    return temp_v0;
}
