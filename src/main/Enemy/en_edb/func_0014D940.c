/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[10])(EnLOCAL_DATA *); } Tbl;
extern Tbl nik_anim;
void enSetBattleTarget(EnLOCAL_DATA *, s32);
f32 shGetDT();
void enEDBAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
void enEDBCtrlAutomatic(EnLOCAL_DATA *dp) {
    Tbl t = nik_anim;

    enSetBattleTarget(dp, 1);
    t.f[dp->mlv](dp);
    dp->u.edb.speed += (f32)(0.5 * shGetDT());
    if (dp->u.edb.speed > 1.0f) {
        dp->u.edb.speed = 1.0f;
    }
    enEDBAnimeExec(dp);
    enMoveExec(dp);
}
