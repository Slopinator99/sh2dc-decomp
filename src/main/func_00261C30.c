/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001B8E10();
s32 func_00261D00(s32);
extern u16 D_010F6DD8;
extern u32 D_011377EC;

void func_00261C30(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_001B8E10();
    switch (arg1) {
    case 0xD:
        if ((temp_v0 == 0xBB) && ((D_011377EC >> 0x19) & 1) && !((D_011377EC >> 0x1B) & 1)) {
            D_010F6DD8 |= 0x800;
            func_00261D00(arg0);
        } else if (D_010F6DD8 & 0x800) {
            D_010F6DD8 &= 0xF7FF;
        }
        break;
    }
}
