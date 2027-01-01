/* CFLAGS: -O1,p --orig-mfc1 */
#pragma fast_fptosi on
#include "types.h"
#include "enemy_work.h"

#define M2C_BITWISE(t, e) ((t)(e))
f32 enEDBGetSpeed(EnLOCAL_DATA *arg0) {
    arg0->anim_s = M2C_BITWISE(s16, (4096.0f * arg0->u.edb.speed));
    return arg0->u.edb.speed;
}
