/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s8 *NowDrawEnvData;

s32 func_002412A0(void) {
    return (M2C_FIELD(NowDrawEnvData, s16 *, 0xC) == 0) ? -1 : 1;
}
