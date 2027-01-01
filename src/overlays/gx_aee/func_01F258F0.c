/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void EvSubItemGetAndAnim();

void func_01F258F0(void) {
    if (*(volatile u8 *)0x01236255 == 0) {
        V2001(*(volatile u32 *)0x0113787C |= 0x1000000, *(volatile u32 *)0x0113787C |= 0x8);
    }
    EvSubItemGetAndAnim(V2001(0x1E, 0x1B), 2);
}
