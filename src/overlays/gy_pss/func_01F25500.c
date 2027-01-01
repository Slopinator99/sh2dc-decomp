#include "types.h"
#include "version.h"

s32 func_1B5D30();

void func_01F25500(void) {
    *(volatile s32 *)0x011377D4 = *(volatile s32 *)0x011377D4 | 1;
    *(volatile s32 *)0x01F27280 = 0;
    func_1B5D30(V2001(0x3B, 0x38), 2);
}
