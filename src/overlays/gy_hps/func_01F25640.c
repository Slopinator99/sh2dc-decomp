#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

s32 func_01F25640(void) {
    f32 temp_f2;
    void *temp_v0;

    temp_v0 = shCharacterGetSubCharacter(0x209, 0);
    temp_f2 = M2C_FIELD(temp_v0, f32 *, 0x28);
    if ((temp_f2 < -256000.0f) || (!(M2C_FIELD(temp_v0, f32 *, 0x20) <= 19200.0f) && (temp_f2 < -255200.0f))) {
        enEventDriven(4, 2);
    }
    return 1;
}
