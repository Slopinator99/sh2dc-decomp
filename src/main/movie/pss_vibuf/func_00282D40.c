/* viBufDelete (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00282270();
s32 func_002A9030();

s32 func_00282D40(s8 *arg0) {
    func_00282270(5);
    *(volatile s32 *)0x1000B420 = 0;
    *(volatile s32 *)0x1000B410 = 0;
    *(volatile s32 *)0x1000B430 = 0;
    func_002A9030(M2C_FIELD(arg0, s32 *, 0x40));
    return 1;
}
