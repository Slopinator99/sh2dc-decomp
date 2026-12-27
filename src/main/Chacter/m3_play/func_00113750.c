/* shGetJamesTrampStartPos (src/Chacter/m3_play.c, beta debug symbols, fill) */
#include "version.h"
extern unsigned char D_0123626C;
extern void shGetJamesFootPos(int, int, int);

void shGetJamesTrampStartPos(int a, int b) {
    shGetJamesFootPos(a, b, V2001(D_0123626C == 0 ? 1 : 3, 1));
}
