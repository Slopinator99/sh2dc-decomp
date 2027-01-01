/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_00206950();
s32 func_00146C30(s8 *dp) {
    s32 t = M2C_FIELD(dp, s32 *, 0xA8);
    s32 old = t / PAL(60, 50);

    t -= func_00206950();
    if (t < 0) {
        t = 0;
    }
    if (t / PAL(60, 50) < old) {
        M2C_FIELD(dp, s32 *, 0x10) |= 0x2000;
    } else {
        M2C_FIELD(dp, s32 *, 0x10) &= ~0x2000;
    }
    M2C_FIELD(dp, s32 *, 0xA8) = t;
    return t;
}
