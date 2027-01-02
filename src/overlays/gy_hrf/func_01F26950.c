/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void clAddDynamicWall();
extern s32 D_01F27100;
extern s32 D_01F26F70;

void func_01F26950(void) {
    EvDispList3 r;
    s32 v;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0x2A) {
        if ((*(volatile u32 *)0x011377B0 >> 21) & 1) {
            EvDispControlModelEntry(&r, 0x19, 2);
        } else {
            EvDispControlModelEntry(&r, 0x19, 3);
        }
        if ((*(volatile u32 *)0x011377B0 >> 22) & 1) {
            EvDispControlModelEntry(&r, 0x19, 1);
        } else {
            EvDispControlModelEntry(&r, 0x19, 4);
        }
        if ((*(volatile u32 *)0x011377B0 >> 23) & 1) {
            EvDispControlModelEntry(&r, 0x19, 0);
        } else {
            EvDispControlModelEntry(&r, 0x19, 5);
        }
    } else if (v == 0x2B) {
        if ((*(volatile u32 *)0x011377C8 >> 11) & 1) {
            clAddDynamicWall(&D_01F27100);
        } else {
            clAddDynamicWall(&D_01F26F70);
        }
    }
    EvDispControlModelExec(&r);
}
