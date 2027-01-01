/* CFLAGS: -O2,p */
#include "types.h"

void shCharacterAnimeRestart_(s8 *dp, s32 mode) {
    s8 *a = dp + 0x280;
    s8 *b = dp + 0x1F0;

    switch (mode) {
    case 0:
        if (a[0x31] == -1) {
            a[0x31] = 2;
        }
        if (b[0x31] == -1) {
            b[0x31] = 2;
        }
        break;
    case 2:
        if (a[0x31] == -1) {
            a[0x31] = 2;
        }
        break;
    case 1:
        if (b[0x31] == -1) {
            b[0x31] = 2;
        }
        break;
    }
}
