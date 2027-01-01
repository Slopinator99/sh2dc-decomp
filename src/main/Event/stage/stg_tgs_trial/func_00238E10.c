/* CFLAGS: -O2,p */
#include "types.h"

s32 func_0011FF20();
s32 func_001B57F0();
extern s32 D_003FF780;
extern s32 D_01137708;
extern s32 D_01137710;
extern s32 D_01137718;
extern s32 D_01137720;
extern u32 D_011377C4;

s32 func_00238E10(void) {
    switch (D_01137720) {
    case 0:
        if ((D_011377C4 >> 0x1F) & 1) {
            D_01137720 = 0xC;
            D_01137718 = 0;
        } else {
            D_01137720 = 0xB;
            D_01137718 = 0;
            asm { nop }
        }
        func_0011FF20(D_003FF780, 1);
        break;
    case 11:
        if (func_001B57F0(3, D_01137720) != 0) {
            if (D_01137710 != 0) {
                D_01137708 = 0;
                D_01137720 = 0xD;
                D_01137718 = 0;
            } else {
                D_01137720 = 0xC;
                D_01137718 = 0;
            }
        }
        break;
    case 12:
        if (func_001B57F0(9, D_01137720) != 0) {
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
