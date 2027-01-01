#include "types.h"

extern s32 D_01F27E74;

void func_01F26370(void) {
    D_01F27E74 = 0xD;
    *(volatile s32 *)0x010F6B90 = 1;
}
