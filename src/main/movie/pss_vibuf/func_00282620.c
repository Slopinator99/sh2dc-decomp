/* CFLAGS: -O1,p */
/* viBufEndPut (src/movie/pss_vibuf.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_001E9DF0();
s32 func_002A9060();

void func_00282620(s8 *arg0, s32 arg1) {
    func_002A9060(M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + arg1;
    M2C_FIELD(arg0, s64 *, 0x48) = M2C_FIELD(arg0, s64 *, 0x48) + (s32)arg1;
    func_001E9DF0(M2C_FIELD(arg0, s32 *, 0x40));
}
