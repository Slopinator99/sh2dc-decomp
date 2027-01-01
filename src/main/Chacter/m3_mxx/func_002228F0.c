/* CFLAGS: -O2,p */
/* HumanMXXFunction (src/Chacter/m3_mxx.c, beta debug symbols, exact) */
#include "sub_character.h"
extern char D_003C877C[];
short shCharacterGetModelID(SubCharacter *m);
void HumanMXXInit(SubCharacter *m);
int shCharacterGetAnimeAdrForDrama(SubCharacter *m, int n);
void shCharacterAnimeSet(SubCharacter *, int, int, void *, int);

void HumanMXXFunction(SubCharacter *m) {
    switch (m->step) {
    case 0:
        if (shCharacterGetModelID(m) == 0x10A) {
            HumanMXXInit(m);
            shCharacterAnimeSet(m, 0, 0, D_003C877C, shCharacterGetAnimeAdrForDrama(m, 1));
        }
        m->step++;
        break;
    case 1:
        break;
    }
}
