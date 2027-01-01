/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

s32 shCharacterGetAnimeAdrForDrama(s32, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(s32, s32);
void shCharacterAnimeSet(s32, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo d_pap_anim[];
extern s32 D_002CB270[];

s32 shCharacterEnemyPAPAnimeSet(s32 arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x204) {
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x19C8;
        e = &d_pap_anim[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_002CB270[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
