/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void shCharacter_Manage_Delete();
void shCharacterSetPosAfterDemo(s32, void *, f32);
void CharaWorkCreate();
void CharaAdminReCreate();
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D3010;
extern s32 D_3D3018;
extern s32 D_01F26750;
extern s32 D_01F26720;
extern s32 D_01F267D0;
extern f32 D_01F267E4;
extern s32 D_01F267F0;
extern s32 D_01F26800;
extern s32 D_01F26810;
extern s32 D_01F26820;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D3010, b);
        CharaDataLoadDemo(&D_01F26750, 0);
        *(s32 *)0x01F26B80 = charaDataRead(&D_3D3018, 0x200);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26720) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacter_Manage_Delete(0, 0x102, 0);
        shCharacter_Manage_Delete(0, 0x108, 0);
        shCharacter_Manage_Delete(0, 0x42A, 0);
        shCharacterSetPosAfterDemo(PL, &D_01F267D0, D_01F267E4);
        CharaWorkCreate(0x205, 0xE, &D_01F267F0, &D_01F26800, 0);
        CharaAdminReCreate(0x429, 0, 0, &D_01F26810, &D_01F26820, 0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
