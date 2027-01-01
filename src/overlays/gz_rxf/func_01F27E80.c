#include "types.h"
#include "version.h"

s32 EvSubItemGetAndAnim();

void func_01F27E80(void) {
    *(volatile s32 *)V2001(0x011378B8, 0x11378B4) = *(volatile s32 *)V2001(0x011378B8, 0x11378B4) | V2001(2, 4096);
    EvSubItemGetAndAnim(V2001(0x30, 0x2D), 0x13);
}
