/* shCharacterAnimeSpeedGet_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "sh2_types.h"
short shCharacterAnimeSpeedGet_(char *a0, int a1) {
    char *p;

    switch (a1) {
    case 0:
    case 2:
        p = a0 + 0x280;
        break;
    case 1:
        p = a0 + 0x1F0;
        break;
    }
    return ((shAnime3d *)p)->total_speed.x;
}
