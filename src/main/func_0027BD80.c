#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 PlayerCheckSoundLower();
s32 PlayerCheckSoundUpper();
s32 func_00293DC0();
s32 func_00294450();
extern s8 *D_003FF780;

void func_0027BD80(void) {
#ifndef VERSION_2001
    if (M2C_FIELD(D_003FF780, s16 *, 0x10) == 0x10E) {
        func_00293DC0();
        func_00294450();
        return;
    }
#endif
    PlayerCheckSoundLower();
    PlayerCheckSoundUpper();
}
