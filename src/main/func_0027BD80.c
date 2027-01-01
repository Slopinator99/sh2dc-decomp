#include "types.h"
#include "version.h"
#include "sub_character.h"

s32 PlayerCheckSoundLower();
s32 PlayerCheckSoundUpper();
s32 func_00293DC0();
s32 func_00294450();
extern SubCharacter *D_003FF780;

void func_0027BD80(void) {
#ifndef VERSION_2001
    if (D_003FF780->kind == 0x10E) {
        func_00293DC0();
        func_00294450();
        return;
    }
#endif
    PlayerCheckSoundLower();
    PlayerCheckSoundUpper();
}
