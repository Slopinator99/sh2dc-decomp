/* CFLAGS: -O2,p */
#include "types.h"
#include "enemy_work.h"

s32 enCheckDamage(EnLOCAL_DATA *);
s32 enCheckSpray(EnLOCAL_DATA *);
void enReduceHP(EnLOCAL_DATA *);
void enPAPAnimeSet(EnLOCAL_DATA *, s32);
s32 enGetMode(void);
void enSetTimer(EnLOCAL_DATA *, s32);
s32 enReduceTimer(EnLOCAL_DATA *);
void enPAPCtrlConfuse(s8 *dp) {
    s8 st;

    if (enCheckDamage((EnLOCAL_DATA *)dp)) {
        if (enCheckSpray((EnLOCAL_DATA *)dp)) {
            dp[3] = 0;
        } else {
            dp[2] = 5;
            dp[3] = 0;
            return;
        }
    }
    if (dp[3] == 0) {
        enReduceHP((EnLOCAL_DATA *)dp);
        enPAPAnimeSet((EnLOCAL_DATA *)dp, 2);
        dp[3]++;
    }
    st = dp[3];
    if (st == 1 && ((EnLOCAL_DATA *)dp)->anim_n == -1) {
        dp[3] = st + 1;
        enSetTimer((EnLOCAL_DATA *)dp, 600 - enGetMode() * 90);
    } else if (st == 2) {
        if (enReduceTimer((EnLOCAL_DATA *)dp) <= 0) {
            dp[2] = 0;
            dp[3] = 0;
        }
    }
}
