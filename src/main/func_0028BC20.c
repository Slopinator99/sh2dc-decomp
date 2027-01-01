#include "types.h"

s32 func_001B8E10();
extern u32 D_01137804;
extern u32 D_01137808;

s32 func_0028BC20(void) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_001B8E10();
    switch (temp_v0) {
    case 0xC0:
        var_s0 = (D_01137804 >> 5) & 1;
        break;
    case 0xC2:
        var_s0 = (D_01137808 >> 0xB) & 1;
        break;
    case 0xC5:
        var_s0 = (D_01137808 >> 2) & 1;
        break;
    case 0xC7:
        var_s0 = (D_01137808 >> 7) & 1;
        break;
    }
    return var_s0;
}
