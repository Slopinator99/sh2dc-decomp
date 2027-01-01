#include "sub_character.h"
/* HumanRPJMSInit (src/Chacter/m3_rpjames.c, beta debug symbols, exact) */
int SCAnimeTypeSwitch();

int HumanRPJMSInit(SubCharacter *a0) {
    SCAnimeTypeSwitch(a0, 1);
    a0->model_type = 1;
    return 0;
}
