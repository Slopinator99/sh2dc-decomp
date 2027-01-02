#include "types.h"

s32 RoomNameJms();
s32 CharaDataLoadDemo();
s32 charaDataRead();
extern volatile s32 D_01F27480;
extern s32 D_3D1570;
extern s32 D_3D1578;

void func_01F268C0(void) {
    if ((RoomNameJms() == 0x2B) && !((*(volatile u32 *)0x011377C8 >> 0xB) & 1)) {
        CharaDataLoadDemo(&D_01F27480, 0);
        *(volatile s32 *)0x01F27500 = charaDataRead(&D_3D1578, 0x400);
        *(volatile s32 *)0x01F27508 = charaDataRead(&D_3D1570, 0x200);
    }
}
