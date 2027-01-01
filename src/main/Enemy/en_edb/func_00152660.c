/* CFLAGS: -O2,p --orig-mfc1 */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#pragma fast_fptosi on
s32 enGetMode();
s32 enGetPlayerWeapon();

typedef struct { f32 v[5]; } F5;
extern F5 D_002D3460 __attribute__((aligned(16)));

f32 enEDBGetHoldSpeed(s8 *arg0) {
    f32 s;

    if (arg0[4] == 0) {
        s = 1.0f;
    } else {
        F5 t __attribute__((aligned(16))) = D_002D3460;

        s = t.v[enGetMode(&t)];
        if (enGetPlayerWeapon() == 2 && s < 1.0f) {
            s = 1.0f;
        }
        s *= M2C_FIELD(arg0, f32 *, 0xD8);
    }
    M2C_FIELD(arg0, s16 *, 0xC) = M2C_BITWISE(s16, (4096.0f * s));
    return s;
}
