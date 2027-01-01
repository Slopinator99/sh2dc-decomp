/* CFLAGS: -O2,p */
/* GetFlameObject (src/Effect/ef_flame.c, beta debug symbols, exact) */
#include "Effect/ef_flame.h"
extern EFCTFlameObject D_011DD1A0[36];

EFCTFlameObject *GetFlameObject(void *id) {
    int i;

    for (i = 0; i < 36; i++) {
        if (D_011DD1A0[i].use == 1 && D_011DD1A0[i].base_obj == id) {
            return &D_011DD1A0[i];
        }
    }
    return 0;
}
