/* CFLAGS: -O1,p */
#include "types.h"
#include "overlay_shared/overlay_types.h"

s32 RoomNameJms(void);
void EvDispControlModelEntry();
void EvDispControlModelExec();
void sh2shd_add_map_to_shadow_off_work();
void sh2shd_off_obj();

void func_01F262C0(void) {
    EvDispList3 r;
    s32 v;

    r.a = 0;
    v = RoomNameJms();
    if (v == 0x33) {
        EvDispControlModelEntry(&r, 4, ((*(volatile u32 *)0x011377B0 >> 27) & 1) ? -1 : 0);
    } else if (v == 0x31 && ((*(volatile s32 *)0x01101BA4 >> 6) & 1)) {
        sh2shd_add_map_to_shadow_off_work(0x2D);
        sh2shd_off_obj(0x2D, 0x1C);
        sh2shd_off_obj(0x2D, 0x1B);
        sh2shd_off_obj(0x2D, 0x1A);
        sh2shd_off_obj(0x2D, 0x19);
        sh2shd_off_obj(0x2D, 0x18);
        sh2shd_off_obj(0x2D, 0x17);
        sh2shd_off_obj(0x2D, 0x16);
    }
    EvDispControlModelExec(&r);
}
