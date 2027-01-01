#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define D_003C0C30 D_PAL_003AF460
#endif
extern unsigned char D_003C0E08[], D_003C0D18[], D_003C0C30[], D_003C0B50[], D_003C0AA0[];
unsigned char shCharacterGetSkeltonNum(int a0) {
    short c = a0;
    switch (c >> 8) {
    case 1: return D_003C0E08[c];
    case 2: return D_003C0D18[c];
    case 3: return D_003C0C30[c];
    case 8: return 2;
    case 4: return D_003C0B50[c];
    case 5: return D_003C0AA0[c];
    case 6:
    case 7: return 1;
    }
    return 0;
}
