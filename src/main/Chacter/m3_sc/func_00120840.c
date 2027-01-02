/* shCharacterAnimeSpeedAddY_ (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "sh2_types.h"
void shCharacterAnimeSpeedAddY_(char *a0, int a1, short a2) {
    char *a = a0 + 0x280;
    char *b = a0 + 0x1F0;

    switch (a1) {
    case 0:
        ((shAnime3d *)a)->c_speed.y = a2;
        ((shAnime3d *)b)->c_speed.y = a2;
        break;
    case 2:
        ((shAnime3d *)a)->c_speed.y = a2;
        break;
    case 1:
        ((shAnime3d *)b)->c_speed.y = a2;
        break;
    }
}
