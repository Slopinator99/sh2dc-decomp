/* CFLAGS: -O2,p */
/* enBOSCheckNearPlayer: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "enemy_work.h"

s32 enemyIsPlayerSwinging();
s32 enCheckNearPlayer(f32, s8 *, s8 *, s8 *);

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xE8];
    /* 0xE8 */ s32 y_speed;
} EnBosLocal;
void enBOSCheckNearPlayer(EnLOCAL_DATA *arg0) {
    if (((enCheckNearPlayer(200.0f, (s8 *)arg0, (s8 *)arg0 + 0xD4, (s8 *)arg0 + 0xD8) != 0) || ((enemyIsPlayerSwinging() != 0) && (arg0->p_dist < 750.0f))) && (arg0->scp->pos.y < -16950.0f)) {
        ((EnBosLocal *)arg0)->y_speed = 0x43FA0000;
    }
}
