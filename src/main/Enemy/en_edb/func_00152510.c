/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
f32 enEDBGetSpeed(s8 *arg0) {
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * M2C_FIELD(arg0, f32 *, 0xD8)));
    return M2C_FIELD(arg0, f32 *, 0xD8);
}
