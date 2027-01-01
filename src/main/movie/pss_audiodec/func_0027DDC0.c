/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_0027E570();
s32 func_002BD760();

void audioDecResume(s8 *arg0) {
    func_0027E570(0x7FFF);
    do {
    } while (func_002BD760(1, 0x80E0, 0, 0x13, M2C_FIELD(arg0, s32 *, 0x44), (M2C_FIELD(arg0, s32 *, 0x48) / 1024) << 10, M2C_FIELD(arg0, s32 *, 0x44) + M2C_FIELD(arg0, s32 *, 0x50)) < 0);
    M2C_FIELD(arg0, s32 *, 0) = 2;
}
