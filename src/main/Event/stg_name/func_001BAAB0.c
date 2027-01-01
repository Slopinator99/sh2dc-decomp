/* CFLAGS: -O2,p */
#include "types.h"
#include "stage_data.h"

extern Stage_Data *stage;

s32 BgIsOut(s32 arg0) {
    s32 var_a0;
    s32 var_v0;

    var_a0 = arg0;
    if (var_a0 == 0) {
        var_a0 = stage->glb_crd;
    }
    (var_a0 > 0) && (var_a0 < 0x12);
    if (var_a0 == 0x11) {
        return 1;
    }
    var_v0 = var_a0 >= 1;
    if (var_v0 != 0) {
        var_v0 = var_a0 < 5;
    }
    return var_v0;
}
