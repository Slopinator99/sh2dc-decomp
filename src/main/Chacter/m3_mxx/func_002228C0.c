#include "sub_character.h"
/* HumanMXXInit (src/Chacter/m3_mxx.c, beta debug symbols, exact) */
int SCAnimeTypeSwitch();

int HumanMXXInit(SubCharacter *a0) {
    a0->kind = 0x10a;
    SCAnimeTypeSwitch(a0, 0);
    return 0;
}
