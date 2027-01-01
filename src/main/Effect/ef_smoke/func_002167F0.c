/* CFLAGS: -O2,p */
/* GetSmokeObject (src/Effect/ef_smoke.c, beta debug symbols, exact) */
#include "Effect/ef_smoke.h"
extern EFCTSmokeObject D_011D2E80[32];

EFCTSmokeObject *GetSmokeObject(void *id) {
    int i;

    for (i = 0; i < 32; i++) {
        if (D_011D2E80[i].use == 1 && D_011D2E80[i].base_obj == id) {
            return &D_011D2E80[i];
        }
    }
    return 0;
}
