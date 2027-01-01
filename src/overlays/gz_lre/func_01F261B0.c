/* CFLAGS: -O1,p */
#include "types.h"

s32 func_1B8E10(void);
f32 func_1757A0(void);
f32 func_1751B0(f32);
s32 func_2215F0();
void func_1C6B10();
extern f32 D_1F27F20[];
extern s32 D_3D31F0;
extern s32 D_3D31E8;

void func_01F261B0(void) {
    s32 v;
    s32 i;

    v = func_1B8E10();
    if (v == 0x8A) {
        for (i = 0; i < 24; i++) {
            D_1F27F20[i] = func_1751B0(3.1415927f * (2.0f * func_1757A0()));
        }
    } else if (v == 0x79 && !((*(volatile u32 *)0x011377D8 >> 12) & 1)) {
        *(s32 *)0x01F27F00 = func_2215F0(&D_3D31F0, 0x200);
        *(s32 *)0x01F27F08 = func_2215F0(&D_3D31E8, 0x200);
        *(volatile u32 *)0x011377FC &= ~0x02000000;
        func_1C6B10(0, -1);
    }
}
