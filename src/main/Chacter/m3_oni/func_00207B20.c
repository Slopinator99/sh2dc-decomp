/* CFLAGS: -O2,p */
/* shCharacterEnemyONIAnimeSetP (src/Chacter/m3_oni.c, beta debug symbols, fill) */
#include "sub_character.h"
#include "sh2_types.h"
short shCharacterGetModelID(SubCharacter *);
int shCharacterGetAnimeAdrForPlay(SubCharacter *);
void shCharacterAnimeSet(SubCharacter *, int, signed char, _AnimeInfo *, int);
extern _AnimeInfo oni_anim[];

int shCharacterEnemyONIAnimeSetP(SubCharacter *arg0, int arg1, int arg2) {
    _AnimeInfo *e;

    if (shCharacterGetModelID(arg0) == 0x209) {
        e = &oni_anim[arg1 - 0x1518];
        shCharacterAnimeSet(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
