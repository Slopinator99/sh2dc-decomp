#include "types.h"
#include "version.h"

s32 EvSubItemGetAndAnim();

void func_01F25500(void) {
    *(volatile s32 *)0x011377D4 = *(volatile s32 *)0x011377D4 | 1;
    *(volatile s32 *)0x01F27280 = 0;
    EvSubItemGetAndAnim(V2001(0x3B, 0x38), 2);
}
