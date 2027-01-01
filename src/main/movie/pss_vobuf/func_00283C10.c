/* voBufGetData (src/movie/pss_vobuf.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00283B70();

s32 func_00283C10(s8 *arg0) {
    if (func_00283B70() != 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0xC) * 0x60000);
}
