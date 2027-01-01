/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForPlay(s32);
s16 shCharacterGetModelID(s32);
void SCAnimeTypeSwitch(s32, s32);
void shCharacterAnimeSet(s32, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo plaura_anim[];

s32 shCharacterHumanLAUAnimeSetP(s32 arg0, s32 arg1) {
    _AnimeInfo *e;

    SCAnimeTypeSwitch(arg0, 1);
    if (shCharacterGetModelID(arg0) == 0x104) {
        e = &plaura_anim[arg1 - 0xB54];
        shCharacterAnimeSet(arg0, 0, 0, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
