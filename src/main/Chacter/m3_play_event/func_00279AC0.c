/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern _AnimeInfo pjames_demo_anim[];
extern s32 D_003A5968[];
s16 shCharacterGetModelID(SubCharacter *);
void skeltonClearUntouch41(s32);
s32 shCharacterGetAnimeAdrForDrama(SubCharacter *, s32);
void shCharacterAnimeSet(SubCharacter *, s32, s32, _AnimeInfo *, s32);
s32 shCharacterHumanPJAMESAnimeSet(SubCharacter *o, s32 no) {
    s16 id = shCharacterGetModelID(o);
    skeltonClearUntouch41((*(s32 *)&o->sk_top));
    if ((s16)id == 0x100 || (s16)id == 0x101) {
        s32 k = no - 950;
        _AnimeInfo *e = &pjames_demo_anim[k];
        shCharacterAnimeSet(o, 0, 2, e, D_003A5968[no] + shCharacterGetAnimeAdrForDrama(o, k));
        return 0;
    }
    return -1;
}
