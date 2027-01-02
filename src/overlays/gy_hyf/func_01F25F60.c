/* CFLAGS: -O1,p */
#include "types.h"

s32 RoomNameJms(void);
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
extern s32 D_01F26AD0;
extern s32 D_3D30E8;
extern s32 D_01F26A80;
extern s32 D_3D30C0;

void func_01F25F60(void) {
    switch (RoomNameJms()) {
    case 0x35:
        if (!((*(volatile u32 *)0x011377C4 >> 10) & 1)) {
            if ((*(volatile u32 *)0x011377B0 >> 15) & 1) {
                CharaDataLoadDemo(&D_01F26AD0, 0);
                *(s32 *)0x01F26B80 = charaDataRead(&D_3D30E8, 0x200);
            } else {
                CharaDataLoadDemo(&D_01F26A80, 0);
                *(s32 *)0x01F26B80 = charaDataRead(&D_3D30C0, 0x200);
            }
            fsSync(0, -1);
        }
        break;
    }
}
