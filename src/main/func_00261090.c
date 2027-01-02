/* CFLAGS: -O2,p */
/* charaSetDramaAnime10B: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"

s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
s16 shCharacterGetModelID(void);
void SCAnimeTypeSwitch(SubCharacter *, s32);
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
extern _AnimeInfo D_003C9230[];
extern s32 D_0039E504[];

s32 charaSetDramaAnime10B(SubCharacter *arg0, s32 arg1) {
    s32 i;
    _AnimeInfo *e;

    if (shCharacterGetModelID() == 0x10B) {
        *(s32 *)&arg0->pos.w = 0;
        *(s32 *)&arg0->pos.z = 0;
        *(s32 *)&arg0->pos.y = 0;
        *(s32 *)&arg0->pos.x = 0;
        *(s32 *)&arg0->rot.w = 0;
        *(s32 *)&arg0->rot.z = 0;
        *(s32 *)&arg0->rot.y = 0;
        *(s32 *)&arg0->rot.x = 0;
        SCAnimeTypeSwitch(arg0, 0);
        i = arg1 - 0x37;
        e = &D_003C9230[i];
        shCharacterAnimeSet(arg0, 0, 2, e, D_0039E504[arg1] + shCharacterGetAnimeAdrForDrama(arg0, i));
        return 0;
    }
    return -1;
}
