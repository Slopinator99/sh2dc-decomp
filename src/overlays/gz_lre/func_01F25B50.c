/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern f32 D_1144FB0;
extern s32 D_01F27F08;
extern s32 D_01F27CE4;
extern s32 D_01F27F00;
extern s32 D_01F27F10;
extern s32 D_01F27CE0;
extern s32 D_3D17A8;
extern s32 D_3D11D0;
extern QuadWord D_01F27D70;
extern s32 D_01F27D10;
extern s32 D_01F27D20;
extern s32 D_01F27D30;
extern s32 D_01F27D40;
extern s32 D_01F27D50;
extern s32 D_01F27D60;
void evForceFlashlightOn(void);
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 charaDataRegister(s32, s32 *, s32, s32);
void shCharacter_Manage_Delete(s32, s32, s32);
s32 DramaDemoMain(s32 *);
void EFCTSetDramaDemoAngelaPapa(void);
void efctDeleteTasks6And8(void);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void CharaAdminReCreate(s32, s32, s32, s32 *, s32 *, s32);
void vcReturnPreAutoCamWork(s32);
void shSdBgmRequest(s32);

s32 func_01F25B50(void) {
    s32 temp_v1;
    s32 r;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        evForceFlashlightOn();
        D_01F27CE4 = D_01F27F08;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_01F27F00 = charaDataRegister(0x204, &D_3D17A8, D_01F27F00, 0);
        shCharacter_Manage_Delete(0, 0x204, 0xD);
        D_01F27F10 = 0;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F27CE0);
        if (!(D_1144FB0 <= 715.0f) && D_01F27F10 == 0) {
            EFCTSetDramaDemoAngelaPapa();
            D_01F27F10 = 1;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if (D_01F27F10 != 0) {
            efctDeleteTasks6And8();
        }
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x107);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F27D70;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.93005848f, PL, pq);
        D_01F27F00 = charaDataRegister(0x204, &D_3D11D0, D_01F27F00, 1);
        CharaAdminReCreate(0x204, 0xD, 0, &D_01F27D10, &D_01F27D20, 0xD);
        CharaAdminReCreate(0x409, 0, 0, &D_01F27D30, &D_01F27D40, 0);
        CharaAdminReCreate(0x40A, 0, 0, &D_01F27D50, &D_01F27D60, 0);
        vcReturnPreAutoCamWork(1);
        shSdBgmRequest(0x1B);
        return 1;
    }
    return 0;
}
