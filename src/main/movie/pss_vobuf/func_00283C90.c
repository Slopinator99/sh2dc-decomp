/* voBufGetTag (src/movie/pss_vobuf.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 voBufIsEmpty();

s32 voBufGetTag(s8 *arg0) {
    s32 temp_a0;

    if (voBufIsEmpty() != 0) {
        return 0;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x14);
    return M2C_FIELD(arg0, s32 *, 8) + (((temp_a0 + (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0x10))) % temp_a0) << 6);
}
