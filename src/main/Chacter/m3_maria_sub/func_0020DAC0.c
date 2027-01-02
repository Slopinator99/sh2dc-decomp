/* GetMariaPartsWorldMatrix (src/Chacter/m3_maria_sub.c, beta debug symbols, exact) */
#include "sub_character.h"
extern char *pmaria_sub_status_flag;
void sceVu0MulMatrix();

void GetMariaPartsWorldMatrix(int a0, unsigned a1) {
    unsigned i;
    int *q;
    char *p = pmaria_sub_status_flag;

    q = ((int *)((SubCharacter *)p)->sk_top);
    i = 0;
    while (i < a1) {
        q = (int *)*q;
        i++;
    }
    sceVu0MulMatrix(a0, p + 0x60, (char *)q + 0x10);
}
