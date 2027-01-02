/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();

void func_01F25E60(void) {
    EvDispList3 r;

    r.a = 0;
    if (RoomNameJms() != 7) {
        if ((*(volatile u32 *)0x011377B8 >> 31) & 1) {
            EvDispControlModelEntry(&r, 0x2E, 2);
        }
        EvDispControlModelEntry(&r, 0x2E, 1);
    }
    EvDispControlModelExec(&r);
}
