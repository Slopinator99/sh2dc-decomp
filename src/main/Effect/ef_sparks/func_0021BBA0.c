/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"

f32 shSinF(f32);

void RenewSparksPos(EFCTSparksPlane *arg0) {
    f32 temp_f0;

    temp_f0 = shSinF(3.1415927f * (arg0->timer / arg0->life_span));
    arg0->pos[0] = arg0->speed[0] * temp_f0;
    arg0->pos[2] = arg0->speed[2] * temp_f0;
    {
        f32 q = arg0->timer / arg0->life_span;
        f32 y = arg0->speed[1];
        arg0->pos[1] = y * q;
    }
}
