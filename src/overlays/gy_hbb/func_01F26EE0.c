#include "types.h"

s32 RoomNameJms();
s32 CharaDataLoadDemo();
s32 charaDataRead();
extern s32 D_01F27E90;
extern s32 D_3D3088;

void func_01F26EE0(void) {
    if ((RoomNameJms() == 0x59) && !(*(volatile s32 *)0x011377CC & 1)) {
        CharaDataLoadDemo(&D_01F27E90, 0);
        *(volatile s32 *)0x01F27F00 = charaDataRead(&D_3D3088, 0x200);
    }
}
