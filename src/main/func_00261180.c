/* CFLAGS: -O2,p */
/* charaSetPlayAnime10B: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForPlay(s32);
s16 shCharacterGetModelID(s32);
void SCAnimeTypeSwitch(s32, s32);
void shCharacterAnimeSet(s32, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo D_003C91F0[];

s32 charaSetPlayAnime10B(s32 arg0, s32 arg1) {
    _AnimeInfo *e;

    SCAnimeTypeSwitch(arg0, 1);
    if (shCharacterGetModelID(arg0) == 0x10B) {
        e = &D_003C91F0[arg1 - 0x32];
        shCharacterAnimeSet(arg0, 0, 2, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
