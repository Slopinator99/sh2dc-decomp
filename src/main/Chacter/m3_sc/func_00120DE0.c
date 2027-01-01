/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001EA410();

s32 shCharacterAnimeGetInfo_(s32 arg0, s32 arg1) {
    s8 *p;

    switch (arg1) {
    case 0:
    case 2:
        p = (s8 *)(arg0 + 0x280);
        break;
    case 1:
        p = (s8 *)(arg0 + 0x1F0);
        break;
    default:
        func_001EA410("error\n");
        return 0;
    }
    return M2C_FIELD(p, s32 *, 0x38);
}
