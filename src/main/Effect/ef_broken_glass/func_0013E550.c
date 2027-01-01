/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void EFCTResetRGBA(s32 *, s32);
void CalcLightParam(s8 *dp, f32 *v, s32 arg) {
    u16 b = 0x70;
    u16 a = 0;
    s32 buf[4];

    if (!(M2C_FIELD(dp, f32 *, 0x70) <= v[0] - 0.2f) && M2C_FIELD(dp, f32 *, 0x70) < v[0] + 0.2f) {
        a += 0x34;
        b += 8;
    }
    if (!(M2C_FIELD(dp, f32 *, 0x74) <= v[1] - 0.2f) && M2C_FIELD(dp, f32 *, 0x74) < v[1] + 0.2f) {
        a += 0x34;
        b += 8;
    }
    buf[0] = a + 0x62;
    buf[1] = a + 0x60;
    buf[2] = a + 0x58;
    buf[3] = b;
    EFCTResetRGBA(buf, arg);
}
