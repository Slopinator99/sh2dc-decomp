#include "types.h"

s32 CharaDataLoadDemo();
s32 charaDataRead();
s32 CharaDataBackLoadInit();
extern s32 D_01F2DE70;
extern s32 D_3D16E0;
extern s32 D_3D16E8;
extern s32 D_3D36F0;
extern s32 D_3D36F8;
extern s32 D_3D3700;

void func_01F29710(void) {
    CharaDataBackLoadInit();
    CharaDataLoadDemo(&D_01F2DE70, 4);
    *(volatile s32 *)0x01F2EA28 = charaDataRead(&D_3D16E0, 0x204);
    *(volatile s32 *)0x01F2EA20 = charaDataRead(&D_3D3700, 0x204);
    *(volatile s32 *)0x01F2EA18 = charaDataRead(&D_3D16E8, 0x204);
    *(volatile s32 *)0x01F2EA08 = charaDataRead(&D_3D36F0, 0x204);
    *(volatile s32 *)0x01F2EA00 = charaDataRead(&D_3D36F8, 0x204);
}
