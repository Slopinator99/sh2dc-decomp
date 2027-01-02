/* shSdVSync: the original name, found by its place between known functions and by its code */
#include "types.h"

s32 sd_call();
s32 sd_stat();
s32 sd_vsync();
s32 cdIsWaitingForLock();
s32 shCdSdStart();
s32 shCdSdEnd();
s32 dbFlag();
s32 shSdWaitExcl();
s32 shSdSignalExcl();
s32 sd_stat_now_cd_using();
extern s32 D_012361C8;
extern s32 D_012361D0;

void shSdVSync(void) {
    if (dbFlag(1) == 0) {
        shSdWaitExcl();
        D_012361D0 = sd_stat();
        if ((cdIsWaitingForLock() != 0) && ((D_012361D0 & 0xF0) == 0x40)) {
            sd_call(0x3F4, 0, 0, 0);
        }
        if (sd_stat_now_cd_using(D_012361D0) != 0) {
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
