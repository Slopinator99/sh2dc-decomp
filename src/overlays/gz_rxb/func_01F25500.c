/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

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
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void charaDataRegister();
void CharaAdminReCreate();
void vcReturnPreAutoCamWork();
void ItemUse();
extern s32 D_127AA80;
extern s32 D_3D1818;
extern s32 D_01F27DC0;
extern s32 D_3D11B8;
extern s32 D_3D3250;
extern s32 D_3D3258;
extern s32 D_01F27D90;
extern f32 D_01F27E10;
extern f32 D_01F27E14;
extern f32 D_01F27E18;
extern f32 D_01F27E1C;
extern s32 D_01F27E20;
extern s32 D_01F27E30;
extern s32 D_01F27E40;
extern s32 D_01F27E50;

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1818, b);
        CharaDataLoadDemo(&D_01F27DC0, 0);
        *(s32 *)0x01F28180 = charaDataRead(&D_3D11B8, 0x400);
        *(s32 *)0x01F28188 = charaDataRead(&D_3D3250, 0x400);
        *(s32 *)0x01F28190 = charaDataRead(&D_3D3258, 0x200);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27D90) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x425);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        charaDataRegister(0x209, &D_3D11B8, *(s32 *)0x01F28180, 0);
        PP[8] = D_01F27E10;
        PP[9] = D_01F27E14;
        PP[10] = D_01F27E18;
        PP[13] = D_01F27E1C;
        CharaAdminReCreate(0x209, 0xF, 0, &D_01F27E20, &D_01F27E30, 6);
        CharaAdminReCreate(0x209, 0x10, 1, &D_01F27E40, &D_01F27E50, 6);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        ItemUse(V2001(0x15, 0x12));
        return 1;
    }
    return 0;
}
