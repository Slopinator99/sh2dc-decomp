#include "types.h"

s32 func_1D9DF0();
s32 func_221CE0();
extern s32 D_01F2E400;

s32 func_01F27460(void) {
    *(volatile s32 *)0x011377C0 = *(volatile s32 *)0x011377C0 | 0x02000000;
    func_221CE0(1);
    func_1D9DF0(&D_01F2E400);
    return 1;
}
