/* evStickX: a name of ours, the original name is not known */
#include "types.h"

s32 shPadGetPress();
s32 shPadGetRepeat();

f32 evStickX(s32 arg0) {
    s32 var_v0;

    if (arg0 == 0) {
        var_v0 = shPadGetPress(0, 0x40);
    } else {
        var_v0 = shPadGetRepeat(0, 0x40);
    }
    if (var_v0 >= 0x9B) {
        return (var_v0 - 0x9B) / 100.0f;
    }
    if (var_v0 < 0x65) {
        return (var_v0 - 0x64) / 100.0f;
    }
    return 0.0f;
}
