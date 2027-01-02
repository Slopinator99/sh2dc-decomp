/* enTY3CtrlDamage: a name of ours, the original name is not known */

#include "enemy_work.h"
int enCheckDamage();
void enTY3CreateCharacter(EnLOCAL_DATA *);
void enResetDamage(EnLOCAL_DATA *);

void enTY3CtrlDamage(EnLOCAL_DATA *a0) {
    if (enCheckDamage() != 0) {
        enTY3CreateCharacter(a0);
        enResetDamage(a0);
    } else {
        a0->last_atk = 0;
    }
}
