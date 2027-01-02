/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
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
extern s32 D_3D2E10;
extern s32 D_3D2E18;
extern s32 D_01F267C0;

s32 func_01F25500(void) {
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D2E10, b);
        n = FcGetFileSize(&D_3D2E10);
        *(u8 **)0x01F26920 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F26920;
        FcRead(&D_3D2E18, b);
        fsSync(0, -1);
        *(s32 *)0x01F26920 = charaDataGetJamesAnime(PL, *(s32 *)0x01F26920);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F267C0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(s32 *)0x01F26920 = charaDataGetJamesAnime(PL, *(s32 *)0x01F26920);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        PP[8] = -100714.5f;
        PP[9] = 0.0f;
        PP[10] = 110025.5f;
        PP[12] = 0.0f;
        PP[13] = -1.5707964f;
        PP[14] = 0.0f;
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
