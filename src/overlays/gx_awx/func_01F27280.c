/* CFLAGS: -O1,p */
#include "types.h"

s32 func_01F27280(void) {
    return *(volatile s32 *)0x01F28208 ? 4 : 0;
}
