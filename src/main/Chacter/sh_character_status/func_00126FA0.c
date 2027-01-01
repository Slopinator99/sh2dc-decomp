/* shBattleSetFeelArea (src/Chacter/sh_character_status.c, beta debug symbols, exact) */

#include "sub_character.h"
void shBattleSetFeelArea(SubCharacter *a0, float a1, float a2) {
    a0->battle.feel.center = 500.0f * a1;
    a0->battle.feel.radius = 500.0f * a2;
}
