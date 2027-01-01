/* enCheckPlayerSound (src/Enemy/en_common.c, beta debug symbols, exact) */


#include "enemy_work.h"
#include "sub_character.h"
void shBattleListenHumanSound(SubCharacter *, int);

void enCheckPlayerSound(EnLOCAL_DATA *a0) {
    SubCharacter *p = a0->scp;

    shBattleListenHumanSound(p, (int)p->battle.target);
}
