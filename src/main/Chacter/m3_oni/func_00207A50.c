/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForDrama(s32, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s32, s32);
void shCharacterAnimeSet(s32, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo d_oni_anim[];
extern s32 D_0036DD88[];

s32 shCharacterEnemyONIAnimeSet(s32 arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x209) {
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x18CE;
        e = &d_oni_anim[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_0036DD88[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
