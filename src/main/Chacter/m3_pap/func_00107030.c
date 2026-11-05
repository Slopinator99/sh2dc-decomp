/* EnemyPAPInit (src/Chacter/m3_pap.c, beta debug symbols, exact) */
#include "common.h"

int EnemyPAPInit(void *p) {
    S16(p, 0x10) = 0x204;
    return 0;
}
