/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 v[5]; } T5;
extern T5 D_002D45E0;
extern s32 D_0058B338;
extern s32 D_0058B2DC;
s32 enGetMode(void);
f32 enGetPlayerDirection(s8 *);
f32 enCalcAngleDifference(f32, f32);
s32 enTYUCanSeePlayer(s8 *dp) {
    T5 t = D_002D45E0;
    f32 d;
    f32 a;

    if (enGetMode() <= 0 || D_0058B338 == 3) {
        return 0;
    }
    d = M2C_FIELD(dp, f32 *, 0x9C);
    a = enCalcAngleDifference(enGetPlayerDirection(dp), M2C_FIELD(M2C_FIELD(dp, s8 **, 0x20), f32 *, 0x34));
    if (d < 150.0f && a < 1.0471976f) {
        return 2;
    }
    if (D_0058B2DC & 1) {
        return 0;
    }
    return !(d > t.v[enGetMode()]);
}
