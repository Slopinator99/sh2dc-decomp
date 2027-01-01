/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
void enSoundCall(s32, f32, s32);
f32 shRandF();
f32 shGetDT();

void enREDSoundLife(EnLOCAL_DATA *arg0) {
    f32 temp_f20;
    s32 temp_v1;

    temp_v1 = arg0->xAC;
    if (temp_v1 < 0x12C) {
        arg0->xAC = temp_v1 + 1;
        return;
    }
    if ((arg0->anim == 2) || (temp_f20 = shRandF(), (temp_f20 < (0.2f * shGetDT())))) {
        enSoundCall(M2C_BITWISE(s32, (2.0f * shRandF())) + 0x3EF6, 1.0f, M2C_FIELD(arg0, s32 *, 0x20) + 0x20);
        arg0->xAC = 0;
    }
}
