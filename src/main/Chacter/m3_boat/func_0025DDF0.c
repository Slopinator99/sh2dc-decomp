/* bot_st_set (src/Chacter/m3_boat.c, beta debug symbols, exact) */
#include "sub_character.h"


void bot_st_set(int a0, int a1) {
    *(char *)(a1 + 5) = *(char *)&((shBattleInfo *)a1)->pos[1];
    *(char *)&((shBattleInfo *)a1)->pos[1] = a0;
}
