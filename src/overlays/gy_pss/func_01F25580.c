#include "types.h"
#include "version.h"

s32 EvSubItemGetAndAnim();

void func_01F25580(void) {
    V2001(*(volatile s32 *)0x011378AC = *(volatile s32 *)0x011378AC | 0x200000, *(volatile s32 *)0x011378AC = *(volatile s32 *)0x011378AC | 0x1);
    EvSubItemGetAndAnim(V2001(0x3E, 0x3B), 6);
}
