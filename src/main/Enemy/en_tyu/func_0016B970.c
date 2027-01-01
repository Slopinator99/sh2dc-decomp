/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
/* enTYUCtrlAttack (src/Enemy/en_tyu.c, beta debug symbols, fill) */

s32 enCheckDamage();
s32 enAttackStart();
s32 enAttackCheck();
s32 enReduceTimer();
s32 enTYUCheckNearPlayer();
s32 enTYUSetAttackTime();

V2001S(, , f32 shRandF(void); s32 enTYUCanSeePlayer();)
void enTYUCtrlAttack(EnLOCAL_DATA *arg0) {
    if (enCheckDamage() != 0) {
        arg0->mlv = 7;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enTYUSetAttackTime(arg0);
        enAttackStart(arg0);
        arg0->slv = arg0->slv + 1;
    }
    enAttackCheck(arg0, V2001(0x39, 0x33));
    if (enReduceTimer(arg0) <= 0) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        s32 one;
        s32 k = enTYUCanSeePlayer(arg0);
        if (k == 2) {
            if (shRandF() < 0.1f) {
                arg0->slv = 0;
            } else {
                arg0->mlv = 3;
                arg0->slv = 0;
            }
        } else if (k == (one = 1)) {
            arg0->mlv = one;
            arg0->slv = 0;
        } else {
            arg0->mlv = 0;
            arg0->slv = 0;
            asm { nop }
        }
#else
        arg0->mlv = 3;
        arg0->slv = 0;
        asm { nop }
#endif
    }
    enTYUCheckNearPlayer(arg0);
}
