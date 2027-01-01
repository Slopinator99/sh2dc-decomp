#include "sub_character.h"
/* MariaStatusClear (src/Chacter/m3_maria_sub.c, beta debug symbols, align) */
extern SubCharacter *pmaria_sub_status_flag;

void MariaStatusClear(void) {
    pmaria_sub_status_flag->battle.id = 0;
    pmaria_sub_status_flag->battle.atk_result = 0;
}
