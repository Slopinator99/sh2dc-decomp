/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 func_002BDE38(void *, void *);
extern s8 *D_003AA2C0;

typedef struct { f32 x, y, z, w; } V __attribute__((aligned(16)));
extern V D_01F1CAC0;
extern V D_01F1CAD0;

s32 func_0028E110(s8 *arg0) {
    V a;
    V b;

    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    a = D_01F1CAC0;
    func_002BDE38(arg0 + 0x20, &a);
    b = D_01F1CAD0;
    func_002BDE38(arg0 + 0x30, &b);
    M2C_FIELD(arg0, s32 *, 0x2274) = 0;
    M2C_FIELD(arg0, s8 **, 0x2270) = arg0 + 0x6D0;
    D_003AA2C0 = arg0 + 0x6D0;
    return 1;
}
