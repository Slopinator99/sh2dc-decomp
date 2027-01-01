/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void func_01F28840(void) {
    u32 temp_a0;

    if ((V2001(*(volatile u32 *)0x01137868 >> 0x19, *(volatile u32 *)0x0113785C >> 0x4)) & 1) {
        V2001(*(volatile u32 *)0x0113786C = *(volatile u32 *)0x0113786C | 0x40000000, *(volatile u32 *)0x01137860 = *(volatile u32 *)0x01137860 | 0x200);
    }
    if ((V2001(*(volatile u32 *)0x01137868 >> 0x18, *(volatile u32 *)0x0113785C >> 0x3)) & 1) {
        V2001(*(volatile u32 *)0x0113786C = *(volatile u32 *)0x0113786C | 0x20000000, *(volatile u32 *)0x01137860 = *(volatile u32 *)0x01137860 | 0x100);
    }
    if ((V2001(*(volatile u32 *)0x0113786C >> 0x16, *(volatile u32 *)0x01137860 >> 0x1)) & 1) {
        V2001(*(volatile u32 *)0x01137868 = *(volatile u32 *)0x01137868 | 0x400000, *(volatile u32 *)0x0113785C = *(volatile u32 *)0x0113785C | 0x2);
    }
    if (((*(volatile u32 *)0x011377C0 >> 0x18) & 1) && ((temp_a0 = *(volatile u32 *)0x011377C4, (((temp_a0 >> 2) & 1) == 0)) || ((temp_a0 >> 3) & 1)) && !((*(volatile u32 *)0x011377CC >> 0x1B) & 1)) {
        *(volatile u32 *)0x011377B0 = *(volatile u32 *)0x011377B0 | 0x8000;
    }
}
