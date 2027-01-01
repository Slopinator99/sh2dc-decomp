/* setD4_CHCR (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"

s32 func_002B1AE0();
s32 func_002B1B28();

void func_00282270(s32 arg0) {
    func_002B1AE0();
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
    func_002B1B28(0x10000000);
}
