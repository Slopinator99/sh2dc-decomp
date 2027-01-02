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
extern s32 D_01F29D08;
extern s32 D_01F29AB4;
extern s32 D_01F29AB0;
extern QuadWord D_01F29AE0;
extern s32 D_01F29940;
extern s32 D_01F29950;
extern s32 D_01F29960;
extern s32 D_01F29970;
void CharaAdminPlayableDisplay();
void shCharacterPlayerModelToDrama(void);
void playerSetEventFlag2000();
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void CharaAdminReCreate(s32, s32, s32, s32 *, s32 *, s32);
void CharaWorkCreate(s32, s32, s32 *, s32 *, s32);
void ItemUse(s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F27EA0(void) {
    s32 temp_v1;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F29AB4 = D_01F29D08;
        CharaAdminPlayableDisplay(0);
        shCharacterPlayerModelToDrama();
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F29AB0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x106, 0);
        CharaDataDeleteOne(0x43F);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F29AE0;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(0.785398185f, PL, pq);
        CharaAdminReCreate(0x43B, 0, 0, &D_01F29940, &D_01F29950, 0);
        CharaWorkCreate(0x752, 0, &D_01F29960, &D_01F29970, 0);
        ItemUse(0x54);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
