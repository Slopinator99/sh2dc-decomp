/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForDrama(s32, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s32, s32);
void shCharacterAnimeSet(s32, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo d_ike_anim[];
extern s32 D_002CB230[];

s32 shCharacterEnemyIKEAnimeSet(s32 arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x203) {
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x1964;
        e = &d_ike_anim[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_002CB230[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
