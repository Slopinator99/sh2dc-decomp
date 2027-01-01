/* enSetTransForward (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "types.h"
#include "enemy_work.h"

f32 shGetDT();

void enSetTransForward(EnLOCAL_DATA *arg0, f32 fparg0) {
    f32 temp_f20;

    *(s32 *)&arg0->tz2 = 0;
    *(s32 *)&arg0->tx2 = 0;
    *(s32 *)&arg0->tx = 0;
    temp_f20 = (-fparg0 * arg0->anim_s) / 4096.0f;
    arg0->tz = temp_f20 * shGetDT();
}
