/* Boatmask_Object_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* Object_Initialize (src/Effect2/hh_class_boatmask.c, beta debug symbols, exact) */
#include "common.h"

int Boatmask_Object_Initialize(void *p) {
    S32(p, 0x10) = 0;
    return 1;
}
