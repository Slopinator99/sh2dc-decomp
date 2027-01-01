#include "types.h"

void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x28];
    /* 0x28 */ f32 x28;
} Unk1F25560;
s32 func_01F25560(void) {
    if (((Unk1F25560 *)(shCharacterGetSubCharacter(0x209, 0)))->x28 < -258800.0f) {
        enEventDriven(4, 0);
    }
    return 1;
}
