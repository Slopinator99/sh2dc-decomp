/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001BE010();
s32 func_001C4030();
s32 func_001C42C0();
extern s32 D_01137718;
extern s32 D_011C1E80;

s32 func_001B58C0(s32 arg0) {
    switch (D_01137718) {
    case 0:
        func_001C4030(&D_011C1E80, arg0 & 0xFFFF);
        D_01137718 += 1;
        break;
    case 1:
        if (func_001C42C0() != -1) {
            func_001BE010();
            D_01137718 += 1;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
