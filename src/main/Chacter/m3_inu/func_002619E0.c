/* CFLAGS: -O2,p */
/* shCharacterHumanINUAnimeSetP (src/Chacter/m3_inu.c, beta debug symbols, exact) */
#include "sh2_types.h"
int shCharacterGetAnimeAdrForPlay(int);
short shCharacterGetModelID(int);
void shCharacterAnimeSet(int, int, signed char, _AnimeInfo *, int);
extern _AnimeInfo D_003C9270[];

int shCharacterHumanINUAnimeSetP(int arg0, int arg1, int arg2) {
    _AnimeInfo *e;

    if (shCharacterGetModelID(arg0) == 0x10D) {
        e = &D_003C9270[arg1 - 0x12F2];
        shCharacterAnimeSet(arg0, 0, arg2 == 1 ? 4 : 2, e, shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
