/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PS (*(s32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void playerSetEventFlag2000();
void shCharacterPlayerModelToPlayable();
void charaDataRegister();
void CharaAdminReCreate();
void CharaWorkCreate();
void vcReturnPreAutoCamWork();
void SeCall(s32, s32, f32);
extern s32 D_127AA80;
extern s32 D_3D1670;
extern s32 D_01F27710;
extern s32 D_3D0768;
extern s32 D_3D33D8;
extern s32 D_01F276E0;
extern s32 D_01F277E0;
extern s32 D_01F277F0;
extern s32 D_01F27780;
extern s32 D_01F27790;
extern s32 D_01F277A0;
extern s32 D_01F277B0;
extern s32 D_01F277C0;
extern s32 D_01F277D0;

s32 func_01F25640(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1670, b);
        PS[1] |= 0x8000;
        CharaDataLoadDemo(&D_01F27710, 0);
        *(s32 *)0x01F279D8 = charaDataRead(&D_3D0768, 0x400);
        *(s32 *)0x01F279E0 = charaDataRead(&D_3D33D8, 0x200);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F276E0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x418);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        PS[1] &= ~0x8000;
        charaDataRegister(0x203, &D_3D0768, *(s32 *)0x01F279D8, 1);
        CharaAdminReCreate(0x419, 0, 0, &D_01F277E0, &D_01F277F0, 0);
        CharaAdminReCreate(0x203, 0xA, 0, &D_01F27780, &D_01F27790, 0);
        CharaAdminReCreate(0x203, 0xB, 1, &D_01F277A0, &D_01F277B0, 0);
        CharaWorkCreate(0x203, 0xC, &D_01F277C0, &D_01F277D0, 0);
        vcReturnPreAutoCamWork(1);
        SeCall(0x2716, 0, 0.0f);
        *(s32 *)0x01F27988 = 0;
        *(volatile u32 *)0x011377F0 |= 0x200;
        return 1;
    }
    return 0;
}
