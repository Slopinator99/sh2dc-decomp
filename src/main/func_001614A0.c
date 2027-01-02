/* CFLAGS: -O2,p */
/* enPAPCheckDamageResult: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"

s32 enReduceHP();
s32 enCheckSpray();
s32 enemyGetOneHitMode();

s32 enPAPCheckDamageResult(EnLOCAL_DATA *arg0) {
    s32 temp_v0;

    if (enCheckSpray() != 0) {
        enReduceHP(arg0);
        temp_v0 = enemyGetOneHitMode();
        switch (temp_v0) {
        case 1:
        case -1:
            arg0->mlv = 6;
            arg0->slv = 0;
            return 1;
        case 2:
            arg0->last_atk = 1;
            *(s32 *)&arg0->scp->battle.hp = 0;
            arg0->mlv = 5;
            arg0->slv = 0;
            return 1;
        }
    } else {
        arg0->mlv = 5;
        arg0->slv = 0;
        return 1;
    }
    return 0;
}
