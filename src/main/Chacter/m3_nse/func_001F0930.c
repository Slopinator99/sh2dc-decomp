/* CFLAGS: -O2,p */
/* shCharacterEnemyNSEAnimeSetP (src/Chacter/m3_nse.c, beta debug symbols, fill) */
#include "sub_character.h"
#include "sh2_types.h"
short shCharacterGetModelID(SubCharacter *);
int shCharacterGetAnimeAdrForPlay(SubCharacter *);
void shCharacterAnimeSet(SubCharacter *, int, signed char, _AnimeInfo *, int);
extern _AnimeInfo nse_anim[];

int shCharacterEnemyNSEAnimeSetP(SubCharacter *arg0, int arg1, int arg2) {
    _AnimeInfo *e;

    if (shCharacterGetModelID(arg0) == 0x207 || shCharacterGetModelID(arg0) == 0x20B) {
        e = &nse_anim[arg1 - 0x157C];
        shCharacterAnimeSet(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
