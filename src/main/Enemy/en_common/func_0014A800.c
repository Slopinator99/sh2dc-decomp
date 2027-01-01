/* enSetTransForward (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shGetDT();

void enSetTransForward(EnLOCAL_DATA *arg0, f32 fparg0) {
    f32 temp_f20;

    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    temp_f20 = (-fparg0 * arg0->anim_s) / 4096.0f;
    arg0->tz = temp_f20 * shGetDT();
}
