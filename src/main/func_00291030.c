/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00291030(s8 *arg0) {
    u32 var_v1;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    var_v1 = 0;
    while (var_v1 < 6) {
        *(s32 *)((u8 *)(var_v1 * 4) + (u32)arg0 + 0x18) = 0;
        var_v1 += 1;
    }
    return 1;
}
