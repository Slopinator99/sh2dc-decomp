#include "sh2_types.h"
/* shCharacterStayObjectNthPartsGet1st (src/Chacter/m3_sc.c, beta debug symbols, exact) */
void shCharacterStayObjectNthPartsGet1st(int a0, int a1, float *a2, int *a3) {
    char *p = (char *)((SubCharacterDisp *)a0)->anime.top;

    for (a0 = 0; a0 < a1; a0++) {
        p = *(char **)p;
    }
    a2[0] = *(float *)(p + 0xA0);
    a2[1] = *(float *)(p + 0xA4);
    a2[2] = *(float *)(p + 0xA8);
    a3[2] = 0;
    a3[1] = 0;
    a3[0] = 0;
}
