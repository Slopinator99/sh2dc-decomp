/* CFLAGS: -O2,p */
/* shCharacterEnemyTYUAnimeSetP (src/Chacter/m3_tyu.c, beta debug symbols, fill) */
#include "sub_character.h"
typedef struct { int v[3]; } Ent12;
short shCharacterGetModelID(SubCharacter *);
int shCharacterGetAnimeAdrForPlay(SubCharacter *);
void shCharacterAnimeSet(SubCharacter *, int, signed char, Ent12 *, int);
extern Ent12 D_003C6B60[];

int shCharacterEnemyTYUAnimeSetP(SubCharacter *arg0, int arg1, int arg2) {
    Ent12 *e;

    if (shCharacterGetModelID(arg0) == 0x202) {
        e = &D_003C6B60[arg1 - 0x1450];
        shCharacterAnimeSet(arg0, 0, (arg0->step == 0 || (arg0->status & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      shCharacterGetAnimeAdrForPlay(arg0));
        return 0;
    }
    return -1;
}
