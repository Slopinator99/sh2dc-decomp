/* CFLAGS: -O2,p */
/* enTY3CtrlAppear: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

void enInitPath(EnPATH_DATA *, f32);
s32 enCheckDamage(EnLOCAL_DATA *);
void enTY3CreateCharacter(EnLOCAL_DATA *);
void enResetDamage(EnLOCAL_DATA *);
void enTY3CtrlAppear(s8 *dp) {
    s8 *sc;

    if (dp[3] == 0) {
        ((EnLOCAL_DATA *)dp)->flag = 0x42;
        *(s32 *)&((EnLOCAL_DATA *)dp)->trx = 0;
        ((EnLOCAL_DATA *)dp)->scp->rot.x = 0.0f;
        ((EnLOCAL_DATA *)dp)->trz = 3.1415927f;
        ((EnLOCAL_DATA *)dp)->scp->rot.z = 3.1415927f;
        sc = (s8 *)(((EnLOCAL_DATA *)dp)->scp);
        enInitPath((EnPATH_DATA *)(dp + 0x24), ((SubCharacter *)sc)->rot.y);
        dp[3]++;
    }
    if (enCheckDamage((EnLOCAL_DATA *)dp)) {
        enTY3CreateCharacter((EnLOCAL_DATA *)dp);
        enResetDamage((EnLOCAL_DATA *)dp);
    } else {
        dp[8] = 0;
    }
}
