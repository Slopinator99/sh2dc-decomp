/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForPlay(s8 *);
s16 shCharacterGetModelID(s8 *);
void SCAnimeTypeSwitch(s8 *, s32);
void shCharacterAnimeSet(s8 *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo pmary_anim[];

s32 shCharacterHumanMRYAnimeSetP(s8 * arg0, s32 arg1) {
    _AnimeInfo *e;

    SCAnimeTypeSwitch(arg0, 1);
    if (shCharacterGetModelID(arg0) == 0x109) {
        switch (arg1) {
        case 0xFFB:
            *(s32 *)(arg0 + 0xA4) = 0xC682DC00;
            *(s32 *)(arg0 + 0xA8) = 0xC682DC00;
            break;
        case 0xFFC:
            *(s32 *)(arg0 + 0xA4) = 0xC6821400;
            *(s32 *)(arg0 + 0xA8) = 0xC6821400;
            break;
        }
        e = &pmary_anim[arg1 - 0xFFA];
        shCharacterAnimeSet(arg0, 0, 0, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
