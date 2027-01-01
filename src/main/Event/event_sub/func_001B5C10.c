/* CFLAGS: -O2,p */
#include "types.h"

s32 func_00198A60(s32, s32, f32);
s32 func_001B74E0();
s32 func_001BE010();
s32 func_001C4030();
s32 func_001C42C0();
s32 func_001D16A0();
extern s16 D_002E30D0[];
extern s32 D_01137718;
extern s32 D_011C1E80;

s32 func_001B5C10(s32 arg0, s32 arg1) {
    switch (D_01137718) {
    case 0:
        func_001C4030(&D_011C1E80, arg1 & 0xFFFF);
        func_00198A60(0x2B21, 0, 1.0f);
        D_01137718 += 1;
        break;
    case 1:
        if (func_001C42C0() == -2) {
            func_001B74E0(arg0);
            func_001D16A0(0, D_002E30D0[arg0], 0);
            func_001BE010();
            D_01137718 += 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
