/* CFLAGS: -O2,p */
/* enREDCtrlAutomatic (src/Enemy/en_red.c, beta debug symbols, align) */
#include "types.h"
#include "Enemy/en_types.h"

typedef struct { EnStateFunc f[9]; } TB;
extern TB D_002D3D80;
void enemySetTargetHuman(s8 *, s32);
void enSCUAnimeExec(s8 *);
void enMoveExec(s8 *);
s32 enCheckSleepIn(s8 *);
s32 enGetMode(void);
void enSCUSetAnime(s8 *, s32);
s32 enemyIsInRoomCC(void);
void enSleepIn(s8 *);

void enREDCheckPlayerWeapon(s8 *);
s32 enReduceTimer(s8 *);
float shGetDT(void);
s32 shGetDF(void);
s32 enCheckHuggedPlayer(s8 *);
void enREDAnimeExec(s8 *);
void enREDCtrlAutomatic(s8 *dp) {
    TB t = D_002D3D80;
    enemySetTargetHuman(dp, 0);
    enREDCheckPlayerWeapon(dp);
    t.f[dp[2]](dp);
    if (enReduceTimer(dp) <= 0) {
        *(float *)(dp + 0x50) += 200.0f * shGetDT();
        if (!(*(float *)(dp + 0x50) <= *(float *)(dp + 0x54))) {
            *(float *)(dp + 0x50) = *(float *)(dp + 0x54);
        }
    }
    if (dp[4] == 2 && dp[2] != 7) {
        if ((*(s32 *)(dp + 0xC4) -= shGetDF()) <= 0 && enCheckHuggedPlayer(dp) == 0) {
            *(s32 *)(dp + 0x10) &= ~8;
            dp[2] = 7;
            dp[3] = 0;
            *(float *)(dp + 0x54) *= 1.5f;
        }
    }
    enREDAnimeExec(dp);
    enMoveExec(dp);
    if (dp[4] != 2 && enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
