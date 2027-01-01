/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

f32 enGetPlayerDirection();
void enMoveAngle(EnPATH_DATA *, f32);

void enMoveAngleToPlayer(EnLOCAL_DATA *arg0, f32 fparg0) {
    arg0->path.markangle = enGetPlayerDirection();
    enMoveAngle((EnPATH_DATA *)((s8 *)arg0 + 0x24), fparg0);
    arg0->scp->rot.y = arg0->path.angle;
}
