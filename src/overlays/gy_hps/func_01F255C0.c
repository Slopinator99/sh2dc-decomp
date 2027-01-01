#include "types.h"
#include "sub_character.h"

void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

s32 func_01F255C0(void) {
    SubCharacter *temp_v0;

    temp_v0 = shCharacterGetSubCharacter(0x209, 0);
    if ((temp_v0->pos.x < 19200.0f) && (temp_v0->pos.z < -257600.0f)) {
        enEventDriven(4, 1);
    }
    return 1;
}
