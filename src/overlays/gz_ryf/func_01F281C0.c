#include "types.h"
#include "version.h"

s32 func_1B5D30();

void func_01F281C0(void) {
    V2001(*(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x800, *(volatile s32 *)0x011378BC = *(volatile s32 *)0x011378BC | 0x400000);
    V2001(*(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x1000, *(volatile s32 *)0x011378BC = *(volatile s32 *)0x011378BC | 0x800000);
    func_1B5D30(V2001(0x44, 0x41), 0xB);
}
