#include "types.h"

s32 func_001973B0();
s32 func_00197790();
s32 func_00197880();
s32 func_001C7160();
s32 func_001C82D0();
s32 func_001C82F0();
s32 func_001DAA30();
s32 func_00287000();
s32 func_00287030();
s32 func_002870C0();
extern s32 D_012361C8;
extern s32 D_012361D0;

void func_002870F0(void) {
    if (func_001DAA30(1) == 0) {
        func_00287000();
        D_012361D0 = func_00197790();
        if ((func_001C7160() != 0) && ((D_012361D0 & 0xF0) == 0x40)) {
            func_001973B0(0x3F4, 0, 0, 0);
        }
        if (func_002870C0(D_012361D0) != 0) {
            if (D_012361C8 == 0) {
                D_012361C8 = 1;
                func_001C82D0();
            }
        } else if (D_012361C8 != 0) {
            func_001C82F0();
            D_012361C8 = 0;
        }
        func_00197880();
        func_00287030();
    }
}
