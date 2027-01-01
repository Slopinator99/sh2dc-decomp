/* CFLAGS: -O2,p */
#include "types.h"

s32 func_001B8E10();
extern u32 D_01137800;

s32 func_0028BBB0(void) {
    s32 var_s0;

    var_s0 = 0;
    switch (func_001B8E10()) {
    case 0xD:
        if ((D_01137800 >> 0x1C) & 1) {
            var_s0 = (D_01137800 >> 0x1D) & 1;
        } else {
            var_s0 = 1;
        }
        break;
    }
    return var_s0;
}
