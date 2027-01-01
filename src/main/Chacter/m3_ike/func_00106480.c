/* CFLAGS: -O2,p */
/* shCharacterEnemyIKEAnimeSetP (src/Chacter/m3_ike.c, beta debug symbols, gap) */
#include "sub_character.h"
#include "sh2_types.h"
short shCharacterGetModelID(SubCharacter *);
int shCharacterGetAnimeAdrForPlay(SubCharacter *);
void shCharacterAnimeSet(SubCharacter *, int, signed char, _AnimeInfo *, int);
extern _AnimeInfo ike_anim[];

int shCharacterEnemyIKEAnimeSetP(SubCharacter *arg0, int arg1, int arg2) {
    _AnimeInfo *e;

    if ((arg0->status & 4) && shCharacterGetModelID(arg0) == 0x203) {
        e = &ike_anim[arg1 - 0x15E0];
        shCharacterAnimeSet(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
