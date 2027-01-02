/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

s32 DramaDemoNumber(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();

void func_01F25BC0(void) {
    EvDispList3 r;

    r.a = 0;
    if (((*(volatile s32 *)0x01101BA4 >> 6) & 1) && DramaDemoNumber() == 0x56) {
        EvDispControlModelEntry(&r, 0x37, 0);
    } else {
        EvDispControlModelEntry(&r, 0x37, -1);
    }
    EvDispControlModelExec(&r);
}
