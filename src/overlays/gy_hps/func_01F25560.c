#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

s32 func_01F25560(void) {
    if (M2C_FIELD(shCharacterGetSubCharacter(0x209, 0), f32 *, 0x28) < -258800.0f) {
        enEventDriven(4, 0);
    }
    return 1;
}
