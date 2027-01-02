/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

typedef struct { void (*f[6])(s8 *); } Tbl;
extern Tbl D_002D2D30;
void enemySetTargetHuman(EnLOCAL_DATA *, s32);
f32 enGetPlayerDistance(EnLOCAL_DATA *);
void enBOSAnimeExec(EnLOCAL_DATA *);
void enBOSMoveExec(EnLOCAL_DATA *);
void enBOSVoice(s8 *);
void fogSetStayPoint(void *);
void enMoveExec(EnLOCAL_DATA *);
void fogResetStayPoint(void);
void enBOSCtrlAutomatic(s8 *dp) {
    Tbl t = D_002D2D30;

    enemySetTargetHuman((EnLOCAL_DATA *)dp, 1);
    ((EnLOCAL_DATA *)dp)->p_dist = enGetPlayerDistance((EnLOCAL_DATA *)dp);
    t.f[dp[2]](dp);
    enBOSAnimeExec((EnLOCAL_DATA *)dp);
    if (dp[2] < 5) {
        enBOSMoveExec((EnLOCAL_DATA *)dp);
        enBOSVoice(dp);
        fogSetStayPoint((s8 *)((EnLOCAL_DATA *)dp)->scp + 0x20);
    } else {
        enMoveExec((EnLOCAL_DATA *)dp);
        fogResetStayPoint();
    }
}
