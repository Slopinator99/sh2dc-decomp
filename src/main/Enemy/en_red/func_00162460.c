/* CFLAGS: -O2,p */
/* enREDCtrlAutomatic (src/Enemy/en_red.c, beta debug symbols, align) */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[9])(EnLOCAL_DATA *); } TB;
extern TB D_002D3D80;
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
void enSCUAnimeExec(EnLOCAL_DATA *);
void enMoveExec(EnLOCAL_DATA *);
s32 enCheckSleepIn(EnLOCAL_DATA *);
s32 enGetMode(void);
void enSCUSetAnime(EnLOCAL_DATA *, s32);
s32 enemyIsInRoomCC(void);
void enSleepIn(EnLOCAL_DATA *);

void enREDCheckPlayerWeapon(EnLOCAL_DATA *);
s32 enReduceTimer(EnLOCAL_DATA *);
float shGetDT(void);
s32 shGetDF(void);
s32 enCheckHuggedPlayer(EnLOCAL_DATA *);
void enREDAnimeExec(EnLOCAL_DATA *);
void enREDCtrlAutomatic(EnLOCAL_DATA *dp) {
    TB t = D_002D3D80;
    enemySetTargetHuman(dp, 0);
    enREDCheckPlayerWeapon(dp);
    t.f[dp->mlv](dp);
    if (enReduceTimer(dp) <= 0) {
        dp->endurance += 200.0f * shGetDT();
        if (!(dp->endurance <= dp->endurance_max)) {
            dp->endurance = dp->endurance_max;
        }
    }
    if (dp->sslv == 2 && dp->mlv != 7) {
        if ((dp->u.red.boss_timer -= shGetDF()) <= 0 && enCheckHuggedPlayer(dp) == 0) {
            dp->flag &= ~8;
            dp->mlv = 7;
            dp->slv = 0;
            dp->endurance_max *= 1.5f;
        }
    }
    enREDAnimeExec(dp);
    enMoveExec(dp);
    if (dp->sslv != 2 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
