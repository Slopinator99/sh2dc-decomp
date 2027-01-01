/* CFLAGS: -O1,p */
#include "types.h"

s32 func_01F269C0(void) {
    return !((*(volatile u32 *)0x011377DC >> 27) & 1);
}
