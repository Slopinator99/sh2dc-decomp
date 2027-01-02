/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void enSCUAnimeSet(EnLOCAL_DATA *, s32);
void enFlagSetRotFloor(EnLOCAL_DATA *);
void enFlagResetMoved(EnLOCAL_DATA *);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
void enFlagSetMoved(EnLOCAL_DATA *);
void enSCUCtrlWaitCar(s8 *dp) {
    f32 a, b, c, d;

    if (dp[3] == 0) {
        a = 225.0f;
        b = 200.0f;
        c = 100.0f;
        d = b;
        enSetSize((EnLOCAL_DATA *)dp, a, b, c, d);
        enSCUAnimeSet((EnLOCAL_DATA *)dp, 0x18);
        enFlagSetRotFloor((EnLOCAL_DATA *)dp);
        enFlagResetMoved((EnLOCAL_DATA *)dp);
        ((EnLOCAL_DATA *)dp)->flag |= 8;
        dp[6] = 0;
        dp[3]++;
    }
    if (((EnLOCAL_DATA *)dp)->p_dist < 2000.0f) {
        ((EnLOCAL_DATA *)dp)->scp->rot.y = enGetPlayerDirection((EnLOCAL_DATA *)dp);
        enFlagSetMoved((EnLOCAL_DATA *)dp);
        ((EnLOCAL_DATA *)dp)->flag &= ~8;
        dp[2] = 6;
        dp[3] = 0;
    }
}
