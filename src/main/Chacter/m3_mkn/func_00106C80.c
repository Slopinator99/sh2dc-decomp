/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

extern _AnimeInfo mkn_anim[];
s16 shCharacterGetModelID(SubCharacter *);
s32 shCharacterGetAnimeAdrForPlay(SubCharacter *);
void shCharacterAnimeSet(SubCharacter *, s32, s8, _AnimeInfo *, s32);
s32 shCharacterEnemyMKNAnimeSetP(SubCharacter *dp, s32 anim, s32 mode) {
    s8 *p;

    if (shCharacterGetModelID(dp) == 0x201) {
        p = (s8 *)mkn_anim + (anim - 0x13EC) * 12;
        shCharacterAnimeSet(dp, 0, (dp->step == 0 || (dp->status & 0x40000)) ? 0 : (mode == 1 ? 4 : 2), (_AnimeInfo *)p, shCharacterGetAnimeAdrForPlay(dp));
        return 0;
    }
    return -1;
}
