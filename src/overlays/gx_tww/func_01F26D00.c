#include "types.h"

s32 CharaDataLoadDemo();
s32 charaDataRead();
s32 CharaDataDeleteOne();
s32 CharaDataBackLoadInit();
extern s32 D_01F2DEC0;
extern s32 D_3D1350;

s32 func_01F26D00(void) {
    CharaDataDeleteOne(0x208);
    CharaDataBackLoadInit();
    CharaDataLoadDemo(&D_01F2DEC0, 4);
    *(volatile s32 *)0x01F2EA28 = charaDataRead(&D_3D1350, 0x204);
    return 1;
}
