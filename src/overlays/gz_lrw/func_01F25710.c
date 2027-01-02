/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void evForceFlashlightOn();
void FcRead();
s32 FcGetFileSize();
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern u8 D_127AA80[];
extern s32 D_3D2E30;
extern s32 D_3D2E38;
extern s32 D_01F29690;

s32 func_01F25710(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        evForceFlashlightOn();
        b = D_127AA80;
        FcRead(&D_3D2E30, b);
        n = FcGetFileSize(&D_3D2E30);
        *(u8 **)0x01F29A28 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F29A28;
        FcRead(&D_3D2E38, b);
        fsSync(0, -1);
        *(s32 *)0x01F29A28 = charaDataGetJamesAnime(PL, *(s32 *)0x01F29A28);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F29690) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(s32 *)0x01F29A28 = charaDataGetJamesAnime(PL, *(s32 *)0x01F29A28);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        PP[8] = -17647.8496f;
        PP[9] = 0.0f;
        PP[10] = -100067.648f;
        PP[12] = 0.0f;
        PP[13] = -1.57079637f;
        PP[14] = 0.0f;
        return 1;
    }
    return 0;
}
