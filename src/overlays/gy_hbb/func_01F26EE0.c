#include "types.h"

s32 func_1B8E10();
s32 func_21F810();
s32 func_2215F0();
extern s32 D_01F27E90;
extern s32 D_3D3088;

void func_01F26EE0(void) {
    if ((func_1B8E10() == 0x59) && !(*(volatile s32 *)0x011377CC & 1)) {
        func_21F810(&D_01F27E90, 0);
        *(volatile s32 *)0x01F27F00 = func_2215F0(&D_3D3088, 0x200);
    }
}
