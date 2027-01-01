#include "types.h"

s32 func_135880();
s32 func_1B8E10();
extern volatile s32 D_01F262C0;

void func_01F25DF0(void) {
    if ((func_1B8E10() == 0x1E) && !((*(volatile u32 *)0x011377B8 >> 0x18) & 1)) {
        func_135880(&D_01F262C0);
    }
}
