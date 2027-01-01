#include "types.h"

extern s32 D_01F27794;

void func_01F25CA0(void) {
    D_01F27794 = 0xD;
    *(volatile s32 *)0x010F6B90 = 1;
}
