/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
s16 shCharacterGetModelID();
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
extern s32 D_003BF3EC;

void HumanEDIFunction(SubCharacter *arg0, s32 s) {
    s = arg0->step;
    switch (s) {
    case 0:
        if (shCharacterGetModelID() == 0x108) {
            shCharacterAnimeSet(arg0, 0, 0, (_AnimeInfo *)&D_003BF3EC, shCharacterGetAnimeAdrForDrama(arg0, 1));
        }
        arg0->step += 1;
    case 1:
        return;
    }
}
