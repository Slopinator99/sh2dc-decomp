#include "types.h"

extern s32 D_01F276C4;

void func_01F25B10(void) {
    D_01F276C4 = 0xD;
    *(volatile s32 *)0x010F6B90 = 1;
}
