/* shCharacterSetPlayerLow (src/Chacter/m3_play.c, beta debug symbols, align) */

#include "sub_character.h"
extern volatile SubCharacter *D_003FF780;
extern volatile float D_003FFC80;
extern volatile float D_003FFC84;
void PlayerFunction();
void shCharacterSetFunction();

void shCharacterSetPlayerLow(SubCharacter *a0) {
    shCharacterSetFunction(a0, PlayerFunction);
    D_003FF780 = a0;
    D_003FF780->battle.hp = D_003FFC80;
    D_003FF780->battle.hp_max = D_003FFC84;
}
