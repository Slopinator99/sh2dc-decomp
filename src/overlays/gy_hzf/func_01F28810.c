/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void evForceFlashlightOn();
void FcRead();
s32 FcGetFileSize();
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
s32 DramaDemoMain();
void shCharacterSetPosAfterDemo(f32, s32, void *);
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void CharaAdminPlayableDisplay();
extern u8 D_127AA80[];
extern s32 D_3D1918;
extern s32 D_3D1910;
extern s32 D_01F29B30;
extern s32 D_01F29B60;

s32 func_01F28810(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        evForceFlashlightOn();
        b = D_127AA80;
        FcRead(&D_3D1918, b);
        n = FcGetFileSize(&D_3D1918);
        *(u8 **)0x01F29C18 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F29C18;
        FcRead(&D_3D1910, b);
        fsSync(0, -1);
        *(s32 *)0x01F29C10 = charaDataGetJamesAnime(PL, *(s32 *)0x01F29C18);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F29B30) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag2000(PL, 0);
        charaDataGetJamesAnime(PL, *(s32 *)0x01F29C10);
        shCharacterSetPosAfterDemo(3.1415927f, PL, &D_01F29B60);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        CharaAdminPlayableDisplay(0xF);
        return 1;
    }
    return 0;
}
