/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002823B0();
s32 func_002A9020();

s32 func_00282330(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    struct { s32 x; s32 a; s32 b; s32 pad[5]; } sp20;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = ((u32)arg2 & 0x0FFFFFFF) | 0x20000000;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3 << 0xB;
    M2C_FIELD(arg0, s32 *, 0x50) = arg4;
    M2C_FIELD(arg0, s32 *, 0x54) = arg5;
    sp20.b = 1;
    sp20.a = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = func_002A9020(&sp20);
    func_002823B0(arg0);
    M2C_FIELD(arg0, s64 *, 0x48) = 0;
    return 1;
}
