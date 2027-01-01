#include "types.h"

s32 RoomNameJms();
s32 DramaDemoNumber();

u32 func_01F26C00(void) {
    if (RoomNameJms() == 0xAC) {
        if (DramaDemoNumber() == 0x54) {
            return 4;
        }
        return !((*(volatile u32 *)0x011377EC >> 3) & 1) ? 3 : 0;
    }
    return 0;
}
