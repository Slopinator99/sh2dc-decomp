#include "types.h"

void func_01F25B60(void) {
    *(volatile s32 *)0x010F6B90 = 1;
    *(volatile s32 *)0x011377B4 = *(volatile s32 *)0x011377B4 | 0x2000;
    *(volatile s32 *)0x011377C4 = *(volatile s32 *)0x011377C4 | 0x100;
}
