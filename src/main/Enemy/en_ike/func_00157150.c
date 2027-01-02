/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
extern EnLOCAL_DATA enLocalWork_Data[];
void enInitPath(f32 *, f32); void enAnimePause(EnLOCAL_DATA *); void enAttackCheckHug(EnLOCAL_DATA *, s32); void enMoveAngle(f32 *, f32); void enSetGameOver(void);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
void enIKECtrlTakePlayer(EnLOCAL_DATA *dp) {
    s32 i;
    EnLOCAL_DATA *tp;

    if (dp->slv == 0) {
        enInitPath(&dp->path.angle, dp->scp->rot.y);
        if (absf(dp->scp->rot.y) <= 1.5707964f) {
            dp->path.markangle = 0.0f;
        } else {
            dp->path.markangle = 3.1415927f;
        }
        tp = enLocalWork_Data;
        for (i = 0; i < 32; i++, tp++) {
            if (tp->kind == 7) {
                tp->type = 0;
            }
        }
        dp->type = 4;
        enAnimePause(dp);
        dp->slv++;
    }
    enAttackCheckHug(dp, V2001(0x3D, 0x37));
    enMoveAngle(&dp->path.angle, 0.008726646f);
    dp->scp->rot.y = dp->path.angle;
    if (dp->slv == 2) {
        dp->vec[1] = -500.0f;
        if (dp->scp->pos.y < -4000.0f) {
            enSetGameOver();
        }
    } else if (dp->scp->pos.z < -21450.0f) {
        dp->scp->pos.z = -21500.0f;
        dp->slv++;
    } else {
        dp->vec[2] = -500.0f;
        if (dp->scp->pos.z < -21300.0f) {
            dp->flag |= 8;
        }
    }
}
