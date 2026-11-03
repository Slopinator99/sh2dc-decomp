/* shBattleSetLookArea (src/Chacter/sh_character_status.c, beta debug symbols, exact) */
#include "common.h"

void shBattleSetLookArea(void *p, float a, float b) {
    F32(p, 0x174) = 500.0f * a;
    F32(p, 0x178) = 500.0f * b;
}
