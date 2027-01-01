#include "types.h"

s32 func_01F257B0(void) {
    return !((*(volatile s32 *)0x01101BA4 >> 6) & 1) ? 0 : 0xE;
}
