/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void demoMainLoop();
s32 EvSubItemGet();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D1940;
extern s32 D_01F298D0;
extern s32 D_01F298A0;

s32 func_01F26470(void) {
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1940, b);
        CharaDataLoadDemo(&D_01F298D0, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F298A0) != 0) {
            ST(9);
        }
        break;
    case 9:
        demoMainLoop(&D_01F298A0);
        if (EvSubItemGet(V2001(0x25, 0x22), 0xF) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x41D);
        CharaDataDeleteOne(0x41E);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
