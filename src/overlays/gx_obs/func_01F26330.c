/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

void EvDispControlModelEntry();
void EvDispControlModelExec();

void func_01F26330(void) {
    EvDispList3 r;

    r.a = 0;
    EvDispControlModelEntry(&r, 3, ((*(volatile u32 *)0x011377B0 >> 24) & 1) ? -1 : 0);
    EvDispControlModelExec(&r);
}
