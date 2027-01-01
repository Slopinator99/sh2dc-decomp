/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void func_01F26B60(void) {
    if ((V2001(*(volatile u32 *)0x0113786C >> 0x1E, *(volatile u32 *)0x01137860 >> 0x9)) & 1) {
        V2001(*(volatile u32 *)0x01137868 = *(volatile u32 *)0x01137868 | 0x02000000, *(volatile u32 *)0x0113785C = *(volatile u32 *)0x0113785C | 0x10);
    }
    if ((V2001(*(volatile u32 *)0x0113786C >> 0x1D, *(volatile u32 *)0x01137860 >> 0x8)) & 1) {
        V2001(*(volatile u32 *)0x01137868 = *(volatile u32 *)0x01137868 | 0x01000000, *(volatile u32 *)0x0113785C = *(volatile u32 *)0x0113785C | 0x8);
    }
    if ((V2001(*(volatile u32 *)0x01137868 >> 0x16, *(volatile u32 *)0x0113785C >> 0x1)) & 1) {
        V2001(*(volatile u32 *)0x0113786C = *(volatile u32 *)0x0113786C | 0x400000, *(volatile u32 *)0x01137860 = *(volatile u32 *)0x01137860 | 0x2);
    }
}
