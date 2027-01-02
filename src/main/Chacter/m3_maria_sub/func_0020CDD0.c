/* MariaSetSearchArea (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */

#include "sub_character.h"
void shBattleSetLookArea(SubCharacter* scp, float center, float radius);
void shBattleSetFeelArea(SubCharacter* scp, float center, float radius);
int sh2gfw_Get_NightOrDay();

void MariaSetSearchArea(SubCharacter *arg0) {
    if (sh2gfw_Get_NightOrDay() == 0) {
        shBattleSetLookArea(arg0, 4.0f, 4.0f);
    } else {
        shBattleSetLookArea(arg0, 1.2f, 1.2f);
    }
    shBattleSetFeelArea(arg0, 0.2f, 2.0f);
}
