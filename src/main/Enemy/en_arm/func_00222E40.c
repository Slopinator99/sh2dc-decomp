#include "enemy_work.h"
/* enARMCtrlGoPlayable (src/Enemy/en_arm.c, beta debug symbols, exact) */


void enARMCtrlGoPlayable(EnLOCAL_DATA *a0) {
    a0->kind2 = 1;
    a0->mlv = 0;
    a0->slv = 0;
    a0->u.arm.arm = -1;
}
