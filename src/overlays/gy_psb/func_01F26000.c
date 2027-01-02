/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void clAddDynamicWall();
extern s32 D_01F26630;

void func_01F26000(void) {
    EvDispList3 r;

    r.a = 0;
    switch (RoomNameJms()) {
    case 0x77:
        EvDispControlModelEntry(&r, 0x39, -1);
        if (!((*(volatile u32 *)0x011377D4 >> 21) & 1)) {
            clAddDynamicWall(&D_01F26630);
            EvDispControlModelEntry(&r, 0x39, 0);
        }
        break;
    }
    EvDispControlModelExec(&r);
}
