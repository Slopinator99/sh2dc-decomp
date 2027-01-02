/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
s32 FcGetFileSize();
void wrapPrintf();
void fsSync();
s32 charaDataRegister();
void playerSetEventFlag2000();
void CharaAdminPlayableDisplay();
void ScreenEffectFadeStart(s32, f32);
void shSdCall();
s32 shSdStat();
s32 DramaDemoMain();
s32 shCharacterGetSubCharacter();
void shCharacterSetWeaponRED();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void CharaAdminReCreate();
extern u8 D_127AA80[];
extern s32 D_3D1320;
extern s32 D_3D1338;
extern s32 D_3D1340;
extern s32 D_01F26A10;
extern s32 D_01F26B80;
extern s32 D_01F269E0;
extern s32 D_3D11E8;
extern s32 D_3D1200;
extern s32 D_01F26A60;
extern s32 D_01F26A70;
extern s32 D_01F26A80;
extern s32 D_01F26A90;

s32 func_01F25860(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;
    s32 m;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D1320, b);
        CharaDataLoadDemo(&D_01F26A10, 0);
        n = FcGetFileSize(&D_3D1320);
        *(u8 **)0x01F26C08 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        n = FcGetFileSize(&D_3D1338);
#ifdef VERSION_2001
        *(u8 **)0x01F26C00 = (b = *(u8 **)0x01F26C08) + (((n + 0x7FF) & ~0x7FF) << 4);
        FcRead(&D_3D1338, b);
#else
        *(u8 **)0x01F26C00 = *(u8 **)0x01F26C08 + (((n + 0x7FF) & ~0x7FF) << 4);
        n = FcGetFileSize(&D_3D1338);
        m = (n + 0x7FF) & ~0x7FF;
        wrapPrintf(&D_01F26B80, *(s32 *)0x01F26C08, *(s32 *)0x01F26C00, m);
        b = *(u8 **)0x01F26C08;
        FcRead(&D_3D1338, b);
#endif
        b = *(u8 **)0x01F26C00;
        FcRead(&D_3D1340, b);
        fsSync(0, -1);
        *(s32 *)0x01F26C08 = charaDataRegister(0x208, &D_3D1338, *(s32 *)0x01F26C08, 0);
        *(s32 *)0x01F26C00 = charaDataRegister(0x200, &D_3D1340, *(s32 *)0x01F26C00, 0);
        playerSetEventFlag2000(PL, 1);
        CharaAdminPlayableDisplay(2);
        *(volatile u32 *)0x011377F0 |= 0x20000;
        ScreenEffectFadeStart(3, 0.0f);
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEA68, 0xEA65), 0, 0, 0);
        ST(0x10);
        break;
    case 0x10:
        if ((shSdStat() & 0xF0) == 0x40 || (shSdStat() & 0xF0) == 0x50) {
            ScreenEffectFadeStart(4, 1.0f);
            ST(0x16);
        }
        break;
    case 0x16:
        r = DramaDemoMain(&D_01F269E0);
        shCharacterSetWeaponRED(shCharacterGetSubCharacter(0x208, 0), 1);
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x102);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        charaDataRegister(0x208, &D_3D11E8, *(s32 *)0x01F26C08, 1);
        CharaAdminReCreate(0x208, 8, 0, &D_01F26A60, &D_01F26A70, 6);
        charaDataRegister(0x200, &D_3D1200, *(s32 *)0x01F26C00, 1);
        CharaAdminReCreate(0x200, 9, 0, &D_01F26A80, &D_01F26A90, 0xD);
        return 1;
    }
    return 0;
}
