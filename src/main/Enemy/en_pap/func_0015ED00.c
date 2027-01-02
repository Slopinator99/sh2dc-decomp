/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[10])(s8 *); } Tbl;
extern Tbl D_002D3B80;
void enemySetTargetHuman(s8 *, s32);
void enPAPAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
void enSleepIn(EnLOCAL_DATA *);
void enPAPCtrlAutomatic(EnLOCAL_DATA *dp) {
    Tbl t = D_002D3B80;

    enemySetTargetHuman((s8 *)dp, 1);
    t.f[dp->mlv]((s8 *)dp);
    enPAPAnimeExec(dp);
    enMoveExec(dp);
    if (((s8 *)dp)[4] != 1 && ((s8 *)dp)[2] != 9 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
