/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void playerSetEventFlag4000();
void playerRequestEventAnime();
void FcRead();
void shSdCall();
s32 EvSubQuestion();
s32 fontGetStatus();
s32 fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
void CharaAdminReCreate();
extern s32 D_127AA80;
extern s32 D_3D2FC8;
extern s32 D_01F27CB0;
extern s32 D_01F27B80;
extern s32 D_01F27B90;

s32 func_01F25820(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        b = &D_127AA80;
        FcRead(&D_3D2FC8, b);
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEAB2, 0xEAAB), 0, 0, 0);
        ST(0x1F);
    case 0x1F:
        if (EvSubQuestion(2) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
        } else {
            ST(0xD);
        }
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaAdminPlayableDisplay(2);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27CB0) != 0) {
            ST(6);
        }
        break;
    case 6:
        shCharacter_Manage_Delete(0, 0x102, 0);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        PP[8] = 19722.3359f;
        PP[10] = -220675.047f;
        CharaAdminReCreate(0x427, 0, 0, &D_01F27B80, &D_01F27B90, 0);
        *(volatile u32 *)0x011377C8 |= 0x80000000;
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
