/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

s32 func_00145CD0();
s32 enCheckNearPlayer(f32, s8 *, s8 *, s8 *);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xE8];
    /* 0xE8 */ s32 xE8;
} Unk1437C0;
void func_001437C0(EnLOCAL_DATA *arg0) {
    if (((enCheckNearPlayer(200.0f, (s8 *)arg0, (s8 *)arg0 + 0xD4, (s8 *)arg0 + 0xD8) != 0) || ((func_00145CD0() != 0) && (arg0->p_dist < 750.0f))) && (arg0->scp->pos.y < -16950.0f)) {
        ((Unk1437C0 *)arg0)->xE8 = 0x43FA0000;
    }
}
