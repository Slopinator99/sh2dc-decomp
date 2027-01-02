#include "types.h"

s32 fsSync();
s32 CharaDataLoadDemo();
s32 charaDataRead();
extern s32 D_01F2C350;
extern volatile s32 D_01F2C354;
extern volatile s32 D_01F2C358;
extern s32 D_01F2C35C;
extern s32 D_01F2C5E0;
extern volatile s32 D_3D10D8;
extern volatile s32 D_3D1298;
extern s32 D_3D18B0;
extern s32 D_3D18B8;
extern s32 D_3D18C0;
extern s32 D_3D18C8;
extern s32 D_3D3758;

void func_01F26C20(void) {
    if (!((*(volatile u32 *)0x011377B4 >> 0xB) & 1)) {
        CharaDataLoadDemo(&D_01F2C5E0, 0);
        *(volatile u32 *)0x01F2C800 = charaDataRead(&D_3D18C8, 0x200);
        D_01F2C350 = charaDataRead(&D_3D18B0, 0x200);
        D_01F2C354 = charaDataRead(&D_3D18B8, 0x200);
        D_01F2C358 = charaDataRead(&D_3D18C0, 0x200);
        *(volatile s32 *)0x01F2C810 = charaDataRead(&D_3D10D8, 0x200);
        *(volatile s32 *)0x01F2C808 = charaDataRead(&D_3D1298, 0x200);
        D_01F2C35C = charaDataRead(&D_3D3758, 0x200);
        fsSync(0, -1);
        *(volatile s32 *)0x01137744 = 1;
        *(volatile s32 *)0x01137790 = 0x473A64E6;
        *(volatile s32 *)0x01137794 = 0xC3863333;
        *(volatile u32 *)0x01137798 = 0x4741DBE6;
    }
}
