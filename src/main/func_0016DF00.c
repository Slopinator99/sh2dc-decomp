
#include "enemy_work.h"
int enCheckDamage();
void func_0016E290(EnLOCAL_DATA *);
void enResetDamage(EnLOCAL_DATA *);

void func_0016DF00(EnLOCAL_DATA *a0) {
    if (enCheckDamage() != 0) {
        func_0016E290(a0);
        enResetDamage(a0);
    } else {
        a0->last_atk = 0;
    }
}
