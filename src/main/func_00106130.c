/* shCharacterHumanEDIAnimeSetP (src/Chacter/m3_eddie.c, beta debug symbols, gap) */
#include "common.h"

extern char peddie_anim[];

void SCAnimeTypeSwitch(void *, int);
int shCharacterGetModelID(void *);
int shCharacterGetAnimeAdrForPlay(void *);
void shCharacterAnimeSet(void *, int, int, void *, int);

int shCharacterHumanEDIAnimeSetP(void *a0, int a1) {
    char *p;

    SCAnimeTypeSwitch(a0, 1);
    if ((short)shCharacterGetModelID(a0) == 0x108) {
        switch (a1) {
        case 0x12C1:
            S32(a0, 0xA4) = 0xC3723326;
            S32(a0, 0xA8) = 0xC3723326;
            break;
        case 0x12C2:
            S32(a0, 0xA4) = 0xC3D81993;
            S32(a0, 0xA8) = 0xC3D81993;
            break;
        case 0x12C3:
            break;
        }
        p = peddie_anim + (a1 - 0x12C0) * 12;
        shCharacterAnimeSet(a0, 0, 0, p, shCharacterGetAnimeAdrForPlay(a0));
        return 0;
    }
    return -1;
}
