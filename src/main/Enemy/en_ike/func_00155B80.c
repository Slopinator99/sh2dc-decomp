/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
f32 enIKESetAnime(EnLOCAL_DATA *, s32); f32 enIKEGetMoveSpeed(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); void enInitPath(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); s32 enReduceTimer(EnLOCAL_DATA *); void enIKESoundSigns(EnLOCAL_DATA *);
void enIKECtrlAppearance(EnLOCAL_DATA *dp) {
    f32 *y;
    f32 *q;
    switch (dp->slv) {
    case 0:
        if (!(dp->scp->pos.y < -1640.0f)) {
            dp->mlv = 2;
            dp->slv = 0;
            return;
        }
        enIKESetAnime(dp, 1);
        dp->flag |= 8;
        dp->slv++;
    case 1:
        q = &dp->scp->pos.x;
        y = q + 1;
        if (!(dp->scp->pos.y < -1640.0f)) {
            *y = -1640.0f;
            enSetTimer(dp, 60);
            { SubCharacter *c = dp->scp; enInitPath(y = &dp->path.angle, c->rot.y); }
            dp->slv++;
        } else {
            dp->vec[1] = 250.0f;
        }
        break;
    case 2:
        shSinCosV_Scale(&dp->vec[0], dp->scp->rot.y, enIKEGetMoveSpeed(dp));
        if (enReduceTimer(dp) <= 0) {
            dp->flag &= ~8;
            dp->mlv = 2;
            dp->slv = 0;
        }
        break;
    }
    enIKESoundSigns(dp);
}
