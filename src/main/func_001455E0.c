/* enCheckAimedByHuman (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern void shBattleAimedByHuman(void *);

void enCheckAimedByHuman(void *p) {
    shBattleAimedByHuman(PTR(p, 0x20));
}
