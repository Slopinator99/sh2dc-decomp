/* enSoundSetQueue (src/Enemy/en_common.c, beta debug symbols, exact) */
#include "common.h"

extern int D_0058B2D8;
extern char D_00588F10[];

void enSoundSetQueue(int a, int b, float c, float d) {
    int i = D_0058B2D8;
    char *e;
    if (i < 8) {
        D_0058B2D8 = i + 1;
        e = D_00588F10 + (i << 4);
        S32(e, 0x2340) = a;
        S32(e, 0x2344) = b;
        F32(e, 0x2348) = c;
        F32(e, 0x234C) = d;
    }
}
