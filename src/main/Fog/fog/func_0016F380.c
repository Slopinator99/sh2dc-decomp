/* CFLAGS: -O1,p */
#include "types.h"

s32 fogChangeWind();
s32 shFill();
extern char D_005B4C10[];
extern long long D_005BA370;
extern s16 D_005BA3F0;

void fogInitWind(void) {
    *(__int128 *)&D_005BA370 = 0;
    fogChangeWind(D_005BA3F0);
    shFill(D_005B4C10, 0x3F800000, 0x200);
}
