/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
/* enTYUCtrlAttack (src/Enemy/en_tyu.c, beta debug symbols, fill) */

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage();
s32 enAttackStart();
s32 enAttackCheck();
s32 enReduceTimer();
s32 enTYUCheckNearPlayer();
s32 enTYUSetAttackTime();

V2001S(, , f32 shRandF(void); s32 enTYUCanSeePlayer();)
void enTYUCtrlAttack(s8 *arg0) {
    if (enCheckDamage() != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 7;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        enTYUSetAttackTime(arg0);
        enAttackStart(arg0);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    enAttackCheck(arg0, V2001(0x39, 0x33));
    if (enReduceTimer(arg0) <= 0) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        s32 one;
        s32 k = enTYUCanSeePlayer(arg0);
        if (k == 2) {
            if (shRandF() < 0.1f) {
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 2) = 3;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            }
        } else if (k == (one = 1)) {
            M2C_FIELD(arg0, s8 *, 2) = one;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 2) = 0;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            asm { nop }
        }
#else
        M2C_FIELD(arg0, s8 *, 2) = 3;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        asm { nop }
#endif
    }
    enTYUCheckNearPlayer(arg0);
}
