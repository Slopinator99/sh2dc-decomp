/* CFLAGS: -O1,p */
/* enCheckSleepIn (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 BgIsOut();

s32 enCheckSleepIn(void *arg0) {
    if ((!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x170) & 0x400) || ((BgIsOut(0) != 0) && !(M2C_FIELD(arg0, f32 *, 0x9C) <= 15000.0f))) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x170) & 2)) {
        return 1;
    }
    return 0;
}
