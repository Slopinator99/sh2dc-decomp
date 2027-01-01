#include "types.h"

s32 clAddDynamicWall();
s32 sh2shd_add_map_to_shadow_off_work();
s32 sh2shd_off_obj();
s32 EvDispControlModelEntry();
extern volatile s32 D_01F2AB90;

void func_01F27510(s32 arg0) {
    sh2shd_add_map_to_shadow_off_work(0x34);
    if ((*(volatile u32 *)0x011377CC >> 0x1B) & 1) {
        EvDispControlModelEntry(arg0, 0x34, 1);
        clAddDynamicWall(&D_01F2AB90);
        sh2shd_off_obj(0x34, 0x37);
        return;
    }
    EvDispControlModelEntry(arg0, 0x34, 0);
    sh2shd_off_obj(0x34, 0x36);
}
