/* fogSetObjSize (src/Fog/fog.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
void *fogGetObj();

void fogSetObjSize(f32 fparg0) {
    FOG_OBJ_DATA *temp_v0;

    temp_v0 = fogGetObj();
    if (temp_v0 != NULL) {
        temp_v0->pos[3] = fparg0;
    }
}
