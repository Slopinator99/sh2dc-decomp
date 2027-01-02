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
extern s32 D_01F28190;
extern s32 D_01F28188;
extern s32 D_01F28180;
extern s32 D_01F27E74;
extern s32 D_01F27E70;
extern s32 D_3D3250;
extern s32 D_3D11B8;
extern s32 D_01F27EA0;
extern s32 D_01F27EB0;
void charaDataRegister(s32, s32 *, s32, s32);
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shCharacter_Manage_Delete(s32, s32, s32);
s32 DramaDemoMain(s32 *);
void shCharacterPlayerModelToPlayable(void);
void CharaAdminReCreate(s32, s32, s32, s32 *, QuadWord *, s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25770(void) {
    s32 temp_v1;
    QuadWord v;
    QuadWord *pv;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27E74 = D_01F28190;
        charaDataRegister(0x209, &D_3D3250, D_01F28188, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        shCharacter_Manage_Delete(0, 0x209, 0xF);
        shCharacter_Manage_Delete(0, 0x209, 0x10);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27E70) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        charaDataRegister(0x209, &D_3D11B8, D_01F28180, 1);
        pv = &v;
        pv->v = 0;
        CharaAdminReCreate(0x209, 0xF, 0, &D_01F27EA0, pv, 0xD);
        CharaAdminReCreate(0x209, 0x10, 1, &D_01F27EB0, &v, 0xD);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
