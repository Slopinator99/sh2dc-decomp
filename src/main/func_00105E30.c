/* shCharacterHumanDMARAnimeSetP (src/Chacter/m3_dmaria.c, beta debug symbols, exact) */
#include "common.h"

extern char D_003BF390[];

void SCAnimeTypeSwitch(void *, int);
int shCharacterGetModelID(void *);
int shCharacterGetAnimeAdrForPlay(void *);
void shCharacterAnimeSet(void *, int, int, void *, int);

int shCharacterHumanDMARAnimeSetP(void *a0, int a1) {
    char *p;

    SCAnimeTypeSwitch(a0, 1);
    if ((short)shCharacterGetModelID(a0) == 0x106) {
        switch (a1) {
        case 0xD49:
        case 0xD4A:
        case 0xD4B:
        case 0xD4C:
            break;
        case 0xD4D:
            S32(a0, 0xA4) = 0x450CA000;
            S32(a0, 0xA8) = 0x450CA000;
            break;
        }
        p = D_003BF390 + (a1 - 0xD48) * 12;
        shCharacterAnimeSet(a0, 0, 0, p, shCharacterGetAnimeAdrForPlay(a0));
        return 0;
    }
    return -1;
}
