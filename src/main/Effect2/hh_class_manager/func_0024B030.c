/* Manager_QueueObject_Initialize: the original name is static and used in several files, so the file stands in front of it */
/* QueueObject_Initialize (src/Effect2/hh_class_manager.c, beta debug symbols, exact) */
#include "common.h"

void Manager_QueueObject_Initialize(void *p) {
    S32(p, 0x0) = 0;
    S32(p, 0x4) = 0;
    S32(p, 0x8) = 0;
}
