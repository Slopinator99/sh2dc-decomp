/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void evForceFlashlightOn();
void FcRead();
void CharaDataLoadDemo();
s32 charaDataRead();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void ScreenEffectFadeStart(s32, f32);
void shSdCall();
s32 shSdStat();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void shCharacter_Manage_Delete();
s32 CharaAdminReCreate();
void shCharacterHumanAGLAnimeSetP();
s32 charaDataRegister();
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D17B8;
extern s32 D_01F27B30;
extern s32 D_3D11D0;
extern s32 D_3D17B0;
extern s32 D_01F27B00;
extern QuadWord D_01F27C30;
extern s32 D_01F27BB0;
extern s32 D_01F27BD0;
extern s32 D_01F27BE0;
extern s32 D_01F27BF0;
extern s32 D_01F27C00;
extern s32 D_01F27C10;
extern s32 D_01F27C20;

s32 func_01F257D0(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        evForceFlashlightOn();
        b = &D_127AA80;
        FcRead(&D_3D17B8, b);
        CharaDataLoadDemo(&D_01F27B30, 0);
        *(s32 *)0x01F27F00 = charaDataRead(&D_3D11D0, 0x200);
        *(s32 *)0x01F27F08 = charaDataRead(&D_3D17B0, 0x200);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEABB, 0xEAB3), 0, 0, 0);
        ST(0x10);
        break;
    case 0x10:
        if ((shSdStat() & 0xF0) == 0x40 || (shSdStat() & 0xF0) == 0x50) {
            ScreenEffectFadeStart(4, 1.0f);
            ST(0x16);
        }
        break;
    case 0x16:
        if (DramaDemoMain(&D_01F27B00) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacter_Manage_Delete(0, 0x103, 0);
        PP[8] = 20071.9746f;
        PP[9] = 0.0f;
        PP[10] = 59529.0f;
        PP[14] = 0.0f;
        PP[12] = 0.0f;
        PP[13] = 0.579536021f;
        src = &D_01F27C30;
        pq = &q;
        *pq = *src;
        shCharacterHumanAGLAnimeSetP(CharaAdminReCreate(0x107, 0, 0, &D_01F27BB0, pq, 0), 0xF3F);
        *(s32 *)0x01F27F00 = charaDataRegister(0x204, &D_3D11D0, *(s32 *)0x01F27F00, 0);
        CharaAdminReCreate(0x204, 0xD, 0, &D_01F27BD0, &D_01F27BE0, 6);
        CharaAdminReCreate(0x409, 0, 0, &D_01F27BF0, &D_01F27C00, 0);
        CharaAdminReCreate(0x40A, 0, 0, &D_01F27C10, &D_01F27C20, 0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
