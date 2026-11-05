/* EnemyIKEInit (src/Chacter/m3_ike.c, beta debug symbols, gap) */
#include "common.h"

int EnemyIKEInit(void *p) {
    S16(p, 0x10) = 0x203;
    return 0;
}
