#include "types.h"
#include "sub_character.h"

void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

/* What the code shows of this data; names of the fields are ours. */
s32 func_01F25560(void) {
    if (((SubCharacter *)(shCharacterGetSubCharacter(0x209, 0)))->pos.z < -258800.0f) {
        enEventDriven(4, 0);
    }
    return 1;
}
