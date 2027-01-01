/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on
extern volatile s32 D_1137718;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
int func_1B5C10(int, int);
s32 func_11FF20();
s32 func_1B57F0();

s32 func_01F25E20(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(D_3FF780, 1);
        D_1137720 = 0xA;
        D_1137718 = 0;
        
    case 10:
        if (func_1B57F0(0xC) != 0) {
            D_1137720 = 9;
            D_1137718 = 0;
        }
        break;
    case 9:
        if (func_1B5C10(6, 0xD) != 0) {
            D_1137720 = 0xD;
            D_1137718 = 0;
        }
        break;
    case 13:
        func_11FF20(D_3FF780, 0);
        return 1;
    }
    return 0;
}
