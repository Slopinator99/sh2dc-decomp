/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[10])(s8 *); } Tbl;
extern Tbl D_002D45B0;
void enemySetTargetHuman(s8 *, s32);
void enTYUAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
void enSleepIn(EnLOCAL_DATA *);
void enTYUCtrlAutomatic(EnLOCAL_DATA *dp) {
    Tbl t = D_002D45B0;

    enemySetTargetHuman((s8 *)dp, 0);
    t.f[dp->mlv]((s8 *)dp);
    enTYUAnimeExec(dp);
    enMoveExec(dp);
    if (((s8 *)dp)[2] < 8 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
