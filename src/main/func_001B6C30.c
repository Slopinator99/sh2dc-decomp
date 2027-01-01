#include "types.h"

s32 func_001D10A0();
s32 func_001D1160();

f32 func_001B6C30(s32 arg0) {
    s32 var_v0;

    if (arg0 == 0) {
        var_v0 = func_001D10A0(0, 0x80);
    } else {
        var_v0 = func_001D1160(0, 0x80);
    }
    if (var_v0 >= 0x9B) {
        return (var_v0 - 0x9B) / 100.0f;
    }
    if (var_v0 < 0x65) {
        return (var_v0 - 0x64) / 100.0f;
    }
    return 0.0f;
}
