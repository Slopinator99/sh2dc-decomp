/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[11])(s8 *); } Tbl;
extern Tbl D_002D3610;
void enemySetTargetHuman(s8 *, s32);
void enIKEAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
void enIKECtrlAutomatic(EnLOCAL_DATA *dp) {
    Tbl t = D_002D3610;

    enemySetTargetHuman((s8 *)dp, 1);
    t.f[dp->mlv]((s8 *)dp);
    enIKEAnimeExec(dp);
    enMoveExec(dp);
}
