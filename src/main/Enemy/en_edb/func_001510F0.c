/* enEDBCtrlDead (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "types.h"
#include "enemy_work.h"
#include "Enemy/en_edb_local.h"

void enSetTimer();
int enReduceTimer();
void enemyClearBloodPools();
void enSetBlur();
void enResetFilter();
void enEDBCtrlDead();
extern s32 D_011377DC;

void enEDBCtrlDead(EnLOCAL_DATA *dp) {
    if (dp->slv == 0) {
        dp->anim_s = 0x200;
        enSetTimer(dp, 0x5A);
        enSetBlur();
        dp->flag |= 8;
        dp->slv += 1;
    }
    if (enReduceTimer(dp) <= 0) {
        enResetFilter();
        enemyClearBloodPools();
        D_011377DC |= 0x400000;
    }
}
