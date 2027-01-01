/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 enGetPlayerDirection();
void enMoveAngle(s8 *, f32);

void enMoveAngleToPlayer(s8 *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x28) = enGetPlayerDirection();
    enMoveAngle(arg0 + 0x24, fparg0);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x24);
}
