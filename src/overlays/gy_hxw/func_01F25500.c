/* CFLAGS: -O1,p */
#include "types.h"

void FcRead();
void CharaDataLoadDemo();
void fsSync();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void CharaDataDeleteOne();
extern s32 D_127AA80;
extern s32 D_3D3060;
extern s32 D_01F275D0;
extern s32 D_01F275A0;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D3060, b);
        CharaDataLoadDemo(&D_01F275D0, 0);
        fsSync(0, -1);
        *(volatile s32 *)0x01137700 = 0;
        CharaAdminPlayableDisplay(0);
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (DramaDemoMain(&D_01F275A0) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        CharaDataDeleteOne(0x104);
        CharaDataDeleteOne(0x407);
        CharaDataDeleteOne(0x417);
        CharaAdminPlayableDisplay(0xF);
        return 1;
    }
    return 0;
}
