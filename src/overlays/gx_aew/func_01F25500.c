/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define PL (D_3FF780)
#define ST(n) D_1137720 = (n); ev_s_step = 0
void DSR_Entry0(void *, s32, f64);
void playerSetEventFlag4000();
void playerRequestEventAnime();
void FcRead();
void CharaDataLoadDemo();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
s32 fsSync();
void CharaAdminPlayableDisplay();
void shCharacter_Manage_Delete();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void CharaWorkCreate();
void vcReturnPreAutoCamWork();
void func_01F25910();
extern s32 D_375C70;
extern s32 D_127AA80;
extern s32 D_3D1548;
extern s32 D_01F25F90;
extern s32 D_01F25F60;
extern s32 D_01F25FE0;
extern s32 D_01F25FF0;

extern volatile s32 D_3FF780;
extern volatile s32 D_1137720;
extern volatile s32 ev_s_step;
extern volatile f32 D_1144FB0;
extern volatile u8 D_1236255;
extern volatile u32 D_113787C;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B8;
s32 func_01F25500(void) {
    s32 temp_v1;
    s32 *b;
    f32 f;
    f64 d;

    f = D_1144FB0;
    if (!(f <= 405.5f) && f <= 406.7f) {
        d = 1.0;
        DSR_Entry0(&D_375C70, 0, d);
    }
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        if (D_1236255 == 0) {
            D_113787C |= V2001(0x800000, 4);
        }
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        b = &D_127AA80;
        FcRead(&D_3D1548, b);
        CharaDataLoadDemo(&D_01F25F90, 1);
        D_11377F0 |= 0x10000000;
        ST(0xA);
    case 0xA:
        if (EvSubQuestion(3) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
        } else {
            CharaDataLoadCancel(&D_01F25F90);
            ST(0xD);
        }
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaDataLoadDemo(&D_01F25F90, 0);
        CharaAdminPlayableDisplay(0);
        shCharacter_Manage_Delete(0, 0x732, 0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F25F60) != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x104);
        CharaDataDeleteOne(0x402);
        CharaWorkCreate(0x732, 0, &D_01F25FE0, &D_01F25FF0, 0);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        vcReturnPreAutoCamWork(1);
        D_11377B8 |= 8;
        if ((D_11377B8 >> 2) & 1) {
            func_01F25910();
        }
        ST(0xD);
#ifdef VERSION_2001
        asm { nop }
#endif
    case 0xD:
        D_11377F0 &= ~0x10000000;
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
