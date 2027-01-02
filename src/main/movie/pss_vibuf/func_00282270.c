/* setD4_CHCR (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"

s32 DIntr();
s32 EIntr();

void setD4_CHCR(s32 arg0) {
    DIntr();
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 | 0x10000;
    *(volatile s32 *)0x1000B400 = arg0;
    *(volatile s32 *)0x1000F590 = *(volatile s32 *)0x1000F520 & 0xFFFEFFFF;
    EIntr(0x10000000);
}
