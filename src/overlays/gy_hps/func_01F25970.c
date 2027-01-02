#include "types.h"

s32 fsSync();
s32 CharaDataLoadDemo();
s32 charaDataRead();
extern s32 D_01F25E40;
extern s32 D_3D16A8;
extern s32 D_3D16B0;
extern s32 D_3D16B8;

void func_01F25970(void) {
    CharaDataLoadDemo(&D_01F25E40, 0);
    *(volatile s32 *)0x01F25F00 = charaDataRead(&D_3D16B8, 0x400);
    *(volatile s32 *)0x01F25F08 = charaDataRead(&D_3D16A8, 0x200);
    *(volatile s32 *)0x01F25F10 = charaDataRead(&D_3D16B0, 0x200);
    fsSync(0, -1);
}
