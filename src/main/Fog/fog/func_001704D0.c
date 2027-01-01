/* fogSetObjSize (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void *fogGetObj();

void fogSetObjSize(f32 fparg0) {
    void *temp_v0;

    temp_v0 = fogGetObj();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, f32 *, 0xC) = fparg0;
    }
}
