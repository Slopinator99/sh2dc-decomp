/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect/ef_broken_glass.h"
#include "sh2_types.h"

void EFCTResetRGBA(s32 *, EFCTVertexData *);
void CalcLightParam(EfctBrokenGlassParticle *dp, f32 *v, EFCTVertexData *arg) {
    u16 b = 0x70;
    u16 a = 0;
    s32 buf[4];

    if (!(dp->rot[0] <= v[0] - 0.2f) && dp->rot[0] < v[0] + 0.2f) {
        a += 0x34;
        b += 8;
    }
    if (!(dp->rot[1] <= v[1] - 0.2f) && dp->rot[1] < v[1] + 0.2f) {
        a += 0x34;
        b += 8;
    }
    buf[0] = a + 0x62;
    buf[1] = a + 0x60;
    buf[2] = a + 0x58;
    buf[3] = b;
    EFCTResetRGBA(buf, arg);
}
