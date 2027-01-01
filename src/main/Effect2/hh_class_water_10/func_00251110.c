/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
s32 func_002BDE38();
extern s8 *D_0039B940;
extern s8 *D_0039B990;
extern V D_011F6660;

s32 func_00251110(s8 *arg0) {
    V sp20;
    s8 *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x14) = 0x42200000;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    sp20 = D_011F6660;
    func_002BDE38(arg0 + 0x20, &sp20);
    M2C_FIELD(arg0, s32 *, 0x1CF8) = 0;
    temp_v0 = arg0 + 0x6C0;
    M2C_FIELD(arg0, s8 **, 0x1CF4) = temp_v0;
    D_0039B940 = temp_v0;
    D_0039B990 = arg0 + 0x20;
    return 1;
}
