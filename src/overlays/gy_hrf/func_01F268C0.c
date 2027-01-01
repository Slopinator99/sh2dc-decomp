#include "types.h"

s32 func_1B8E10();
s32 func_21F810();
s32 func_2215F0();
extern volatile s32 D_01F27480;
extern s32 D_3D1570;
extern s32 D_3D1578;

void func_01F268C0(void) {
    if ((func_1B8E10() == 0x2B) && !((*(volatile u32 *)0x011377C8 >> 0xB) & 1)) {
        func_21F810(&D_01F27480, 0);
        *(volatile s32 *)0x01F27500 = func_2215F0(&D_3D1578, 0x400);
        *(volatile s32 *)0x01F27508 = func_2215F0(&D_3D1570, 0x200);
    }
}
