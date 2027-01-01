/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo D_003C0EB0[];
extern s32 D_002CC1D0[];
void enDeleteEnemy(EnLOCAL_DATA *);
s32 shCharacterEnemyREDAnimeSet(SubCharacter *arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x208) {
        enDeleteEnemy((EnLOCAL_DATA *)(*(s32 *)&arg0->enemy_p));
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x189C;
        e = &D_003C0EB0[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_002CC1D0[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
