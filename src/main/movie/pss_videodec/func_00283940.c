/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002830B0();
extern s32 D_01223400;

s32 func_00283940(s32 arg0, s8 *arg1) {
    struct { s64 f20; s64 f28; s64 pad[2]; } sp20_s;

    func_002830B0(&D_01223400, &sp20_s.f20);
    M2C_FIELD(arg1, s64 *, 8) = sp20_s.f20;
    M2C_FIELD(arg1, s64 *, 0x10) = sp20_s.f28;
    return 1;
}
