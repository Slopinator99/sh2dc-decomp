#include "types.h"
#include "sub_character.h"

void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

s32 func_01F25640(void) {
    f32 temp_f2;
    SubCharacter *temp_v0;

    temp_v0 = shCharacterGetSubCharacter(0x209, 0);
    temp_f2 = temp_v0->pos.z;
    if ((temp_f2 < -256000.0f) || (!(temp_v0->pos.x <= 19200.0f) && (temp_f2 < -255200.0f))) {
        enEventDriven(4, 2);
    }
    return 1;
}
