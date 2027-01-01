#include "types.h"

s32 func_1314E0();
s32 func_131570();
s32 func_1B8E10();

void func_01F26910(void) {
    if (func_1B8E10() == 0xA2) {
        if ((*(volatile u32 *)0x011377E8 >> 0x1C) & 1) {
            func_1314E0(0x558);
        } else {
            func_131570(0x558);
        }
        *(volatile s32 *)0x011377F0 = *(volatile s32 *)0x011377F0 & 0xFFFF7FFF;
    }
}
