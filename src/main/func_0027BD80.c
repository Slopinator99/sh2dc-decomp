/* playerSoundMain: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"

s32 PlayerCheckSoundLower();
s32 PlayerCheckSoundUpper();
s32 playerAttackSeLight();
s32 playerAttackSeHeavy();
extern SubCharacter *D_003FF780;

void playerSoundMain(void) {
#ifndef VERSION_2001
    if (D_003FF780->kind == 0x10E) {
        playerAttackSeLight();
        playerAttackSeHeavy();
        return;
    }
#endif
    PlayerCheckSoundLower();
    PlayerCheckSoundUpper();
}
