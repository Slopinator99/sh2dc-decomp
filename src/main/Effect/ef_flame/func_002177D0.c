/* CFLAGS: -O2,p */
/* SetFlameTexKind (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "Effect/ef_flame.h"
int shRandI(void);

void SetFlameTexKind(unsigned char type, EFCTFlamePlane *f) {
    int r;

    if (type == 0 || type == 1) {
        do {
            r = shRandI() % 5;
        } while (r == 1);
        f->s_index = r + 2;
    } else {
        f->s_index = shRandI() % 4 + 4;
    }
}
