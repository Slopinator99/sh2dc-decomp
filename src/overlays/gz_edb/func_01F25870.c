/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
s32 FcGetFileSize();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void CharaDataDeleteOne();
s32 charaDataCopyNew();
void shCharacterPlayerModelToPlayable();
void shCharacter_Manage_Delete();
void CharaWorkCreate();
void CharaAdminReCreate();
void vcReturnPreAutoCamWork();
extern u8 D_127AA80[];
extern s32 D_3D3290;
extern s32 D_3D3298;
extern s32 D_01F26950;
extern s32 D_01F26920;
extern f32 D_01F269E0;
extern f32 D_01F269E8;
extern f32 D_01F269F4;
extern s32 D_01F26A00;
extern s32 D_01F26A10;
extern s32 D_01F26A20;
extern s32 D_01F26A30;

s32 func_01F25870(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D3290, b);
        CharaDataLoadDemo(&D_01F26950, 0);
        n = FcGetFileSize(&D_3D3290);
        *(u8 **)0x01F26B80 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F26B80;
        FcRead(&D_3D3298, b);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(2);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26920) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x102);
        b = *(u8 **)0x01F26B80;
        *(s32 *)0x01F26B80 = charaDataCopyNew(&D_3D3298, b);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacter_Manage_Delete(0, 0x108, 0);
        shCharacter_Manage_Delete(0, 0x42A, 0);
        PP[8] = D_01F269E0;
        PP[9] = 0.0f;
        PP[10] = D_01F269E8;
        PP[14] = 0.0f;
        PP[12] = 0.0f;
        PP[13] = D_01F269F4;
        CharaWorkCreate(0x205, 0xE, &D_01F26A00, &D_01F26A10, 6);
        CharaAdminReCreate(0x438, 0, 0, &D_01F26A20, &D_01F26A30, 0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
