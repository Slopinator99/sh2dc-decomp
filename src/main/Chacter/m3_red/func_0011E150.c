/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForDrama(s8 *, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s8 *, s32);
void shCharacterAnimeSet(s8 *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo D_003C0EB0[];
extern s32 D_002CC1D0[];
void enDeleteEnemy(s32);
s32 shCharacterEnemyREDAnimeSet(s8 * arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x208) {
        enDeleteEnemy(*(s32 *)(arg0 + 0x1E4));
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x189C;
        e = &D_003C0EB0[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_002CC1D0[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
