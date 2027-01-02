/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
s32 charaDataRead();
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
void playerSetEventFlag2000();
void CharaAdminPlayableDisplay();
void charaDataRegister();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
void demoMainLoop();
s32 evMessageStep();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void func_221CE0();
extern s32 D_127AA80;
extern s32 D_3D2C50;
extern s32 D_3D2C40;
extern s32 D_01F26520;
extern s32 D_01F264F0;

s32 func_01F25990(void) {
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        *(volatile u32 *)V2001(0x011378A4, 0x11378A0) |= V2001(0x10, 0x8000);
        b = &D_127AA80;
        FcRead(&D_3D2C50, b);
        CharaDataLoadDemo(&D_01F26520, 1);
        *(s32 *)0x01F26580 = charaDataRead(&D_3D2C40, 0x100);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0x1E);
    case 0x1E:
        if (EvSubQuestion(0) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(0x17);
        } else {
            CharaDataLoadCancel(&D_01F26520);
            ST(0xD);
        }
        break;
    case 0x17:
        CharaDataLoadDemo(&D_01F26520, 0);
        playerSetEventFlag2000(PL, 1);
        CharaAdminPlayableDisplay(0);
        charaDataRegister(0x40B, &D_3D2C40, *(s32 *)0x01F26580, 0);
        ST(0x18);
    case 0x18:
        DramaDemoMain(&D_01F264F0);
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0x1F);
            break;
        }
        if (!(*(volatile f32 *)0x01144FB0 <= *(volatile f32 *)0x01144FA8 - 60.0f)) {
            ST(0x20);
        }
        break;
    case 0x1F:
        demoMainLoop(&D_01F264F0);
        if (evMessageStep(2) != 0) {
            ST(6);
        }
        break;
    case 0x20:
        r = evMessageStep(2);
        DramaDemoMain(&D_01F264F0);
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataDeleteOne(0x103);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        PP[8] = -20418.5996f;
        PP[10] = -183079.047f;
        PP[13] = -1.75892568f;
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
    case 0xD:
        func_221CE0(0);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
