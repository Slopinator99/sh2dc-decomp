#include "types.h"

void func_01F258E0(void) {
    if (!((*(volatile u32 *)0x01137800 >> 0x1C) & 1)) {
        *(volatile s32 *)0x010F6B90 = 1;
    }
}
