/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#pragma fast_fptosi on
#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern FloatInt D_1144FB0;
extern FloatInt D_01F27998;
extern volatile s32 D_11377C8;
extern volatile s32 D_11377F0;
extern s32 D_01F279E0;
extern s32 D_01F27804;
extern s32 D_01F27800;
extern s32 D_01F27820;
extern s32 D_01F27824;
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama(void);
void CharaAdminPlayableDisplay();
f32 shGetDT(void);
void sh2gfw_Set_FilterBlur(s32);
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);

s32 func_01F258D0(void) {
    s32 temp_v1;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27804 = D_01F279E0;
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        CharaAdminPlayableDisplay(0);
        D_1144FB0.i = 0;
        D_01F27998.i = 0;
        ST(0x16);
    case 0x16:
        D_01F27998.f += 2.0f * shGetDT();
        if (!(D_01F27998.f <= 127.0f)) {
            D_01F27998.i = 0x42FE0000;
        }
        {
            f32 g = D_01F27998.f;
            V2001A(asm { nop }, )
            t = g;
        }
        sh2gfw_Set_FilterBlur(t);
        if (!(D_1144FB0.f <= 132.0f)) {
            D_01F27824 = 0;
            D_01F27820 = 0;
            D_11377C8 |= 0x200000;
        }
        if (DramaDemoMain(&D_01F27800) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x203, 0xA);
        shCharacter_Manage_Delete(0, 0x203, 0xB);
        shCharacter_Manage_Delete(0, 0x203, 0xC);
        D_11377C8 |= 0x800000;
        D_11377F0 &= ~0x200;
        return 1;
    }
    return 0;
}
