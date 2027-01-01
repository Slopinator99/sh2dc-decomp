/* CFLAGS: -O2,p */
/* shCharacterHumanAGLAnimeSetP (src/Chacter/m3_dmaria.c, beta debug symbols, exact) */
#include "common.h"

extern char D_003BDA30[];

void SCAnimeTypeSwitch(void *, int);
int shCharacterGetModelID(void *);
int shCharacterGetAnimeAdrForPlay(void *);
void shCharacterAnimeSet(void *, int, int, void *, int);

int shCharacterHumanAGLAnimeSetP(void *a0, int a1) {
    char *p;

    SCAnimeTypeSwitch(a0, 1);
    if ((short)shCharacterGetModelID(a0) == 0x107) {
        switch (a1) {
        case 0xF3D:
            S32(a0, 0xA4) = 0x44F85432;
            S32(a0, 0xA8) = 0x44F85432;
            break;
        case 0xF3E:
            S32(a0, 0xA4) = 0x44DB7592;
            S32(a0, 0xA8) = 0x44DB7592;
            break;
        case 0xF3F:
            S32(a0, 0xA4) = 0xC3FA0000;
            S32(a0, 0xA8) = 0xC3FA0000;
            break;
        case 0xF40:
        case 0xF41:
            break;
        }
        p = D_003BDA30 + (a1 - 0xF3C) * 12;
        shCharacterAnimeSet(a0, 0, 0, p, shCharacterGetAnimeAdrForPlay(a0));
        return 0;
    }
    return -1;
}
