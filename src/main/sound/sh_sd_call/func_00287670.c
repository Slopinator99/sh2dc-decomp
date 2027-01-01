/* shSdTrack (src/sound/sh_sd_call.c, beta debug symbols, exact) */
#include "types.h"

s32 func_00197720();
s32 func_00287000();
s32 func_00287030();
s32 func_002871F0();

s32 func_00287670(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (func_002871F0(0) == 0) {
        return 0;
    }
    func_00287000();
    temp_s0 = func_00197720(arg0, arg1);
    func_00287030();
    return temp_s0;
}
