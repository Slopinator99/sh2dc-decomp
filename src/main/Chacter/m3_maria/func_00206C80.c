/* shCharacterSetHumanMARLow (src/Chacter/m3_maria.c, beta debug symbols, exact) */

#include "sub_character.h"
extern volatile SubCharacter *pmaria_sub_status_flag;
extern volatile float D_011C1C7C;
extern volatile float D_011C1C80;
void HumanMARFunction();
void shCharacterSetFunction();

void shCharacterSetHumanMARLow(SubCharacter *a0) {
    shCharacterSetFunction(a0, HumanMARFunction);
    pmaria_sub_status_flag = a0;
    pmaria_sub_status_flag->battle.hp = D_011C1C7C;
    pmaria_sub_status_flag->battle.hp_max = D_011C1C80;
}
