#include "types.h"

s32 sd_call();
s32 sd_stat();
s32 sd_vsync();
s32 func_001C7160();
s32 shCdSdStart();
s32 shCdSdEnd();
s32 dbFlag();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 func_002870C0();
extern s32 D_012361C8;
extern s32 D_012361D0;

void func_002870F0(void) {
    if (dbFlag(1) == 0) {
        shSdWaitExcl();
        D_012361D0 = sd_stat();
        if ((func_001C7160() != 0) && ((D_012361D0 & 0xF0) == 0x40)) {
            sd_call(0x3F4, 0, 0, 0);
        }
        if (func_002870C0(D_012361D0) != 0) {
            if (D_012361C8 == 0) {
                D_012361C8 = 1;
                shCdSdStart();
            }
        } else if (D_012361C8 != 0) {
            shCdSdEnd();
            D_012361C8 = 0;
        }
        sd_vsync();
        shSdSignalExcl();
    }
}
