/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s32 shCharacterGetAnimeAdrForPlay(SubCharacter *);
s16 shCharacterGetModelID(SubCharacter *);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo pmary_anim[];

s32 shCharacterHumanMRYAnimeSetP(SubCharacter *arg0, s32 arg1) {
    _AnimeInfo *e;

    SCAnimeTypeSwitch(arg0, 1);
    if (shCharacterGetModelID(arg0) == 0x109) {
        switch (arg1) {
        case 0xFFB:
            *(s32 *)&arg0->eye_y = 0xC682DC00;
            *(s32 *)&arg0->center_y = 0xC682DC00;
            break;
        case 0xFFC:
            *(s32 *)&arg0->eye_y = 0xC6821400;
            *(s32 *)&arg0->center_y = 0xC6821400;
            break;
        }
        e = &pmary_anim[arg1 - 0xFFA];
        shCharacterAnimeSet(arg0, 0, 0, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
