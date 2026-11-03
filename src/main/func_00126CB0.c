/* shBattleListenHumanSound (src/Chacter/sh_character_status.c, beta debug symbols, align) */
#include "common.h"

int shBattleListenHumanSound(void *a, void *b) { return (S32(b, 0x170) & 0x200) != 0; }
