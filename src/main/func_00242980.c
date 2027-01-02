/* fileReadWait: a name of ours, the original name is not known */
#include "types.h"

s32 fsSync();
s32 FcGetFileSize();
s32 FcRead();

s32 fileReadWait(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;

    if (arg1 != 0) {
        var_s0 = FcGetFileSize(arg1);
        if (var_s0 > 0) {
            do {
                temp_v0 = FcRead(arg1, arg0);
            } while (temp_v0 == -1);
            fsSync(0, temp_v0);
        } else {
            var_s0 = 0;
        }
    } else {
        var_s0 = 0;
    }
    return var_s0;
}
