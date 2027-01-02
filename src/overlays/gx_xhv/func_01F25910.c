/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();

void func_01F25910(void) {
    EvDispList3 r;

    r.a = 0;
    if (RoomNameJms() == 0xD) {
        EvDispControlModelEntry(&r, 1, ((*(volatile u32 *)0x01137800 >> 29) & 1) ? 1 : 0);
    }
    EvDispControlModelExec(&r);
}
