/* CFLAGS: -O2,p */
#include "types.h"

u8 *func_002887B0(s32);
extern u32 D_0120D450;

s32 func_0025D5C0(void) {
    return ((u32)(func_002887B0(0) + 0x60000) >> 4) - (D_0120D450 >> 4);
}
