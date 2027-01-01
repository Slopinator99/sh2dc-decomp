/* CFLAGS: -O1,p */
#include "types.h"

s32 func_01F26C00(void) {
    return !((*(volatile u32 *)0x011377B4 >> 11) & 1);
}
