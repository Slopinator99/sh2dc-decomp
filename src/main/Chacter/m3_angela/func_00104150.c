/* CFLAGS: -O1,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
s16 shCharacterGetModelID();
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
extern s32 D_003BD8BC;

void HumanAGLFunction(SubCharacter *arg0, s32 s) {
    s = arg0->step;
    switch (s) {
    case 0:
        if (shCharacterGetModelID() == 0x107) {
            shCharacterAnimeSet(arg0, 0, 0, (_AnimeInfo *)&D_003BD8BC, shCharacterGetAnimeAdrForDrama(arg0, 1));
        }
        arg0->step += 1;
    case 1:
        return;
    }
}
