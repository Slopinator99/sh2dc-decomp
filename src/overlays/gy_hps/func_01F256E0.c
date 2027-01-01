#include "types.h"

void *shCharacterGetSubCharacter(s32, s32);
s32 enEventDriven();

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x28];
    /* 0x28 */ f32 x28;
} Unk1F256E0;
s32 func_01F256E0(void) {
    if (((Unk1F256E0 *)(shCharacterGetSubCharacter(0x209, 0)))->x28 < -252400.0f) {
        enEventDriven(4, 3);
    }
    return 1;
}
