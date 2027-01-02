/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void shCharacter_Manage_Delete();
s32 charaDataRegister();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void CharaAdminReCreate();
void shCharacterSetPosAfterDemo(s32, QuadWord *, f32);
extern s32 D_01F27814;
extern s8 D_01F27810[];
extern s8 D_3D3380[];
extern s8 D_3D0730[];
extern s8 D_01F27840[];
extern s8 D_01F27850[];
extern QuadWord D_01F27860;

s32 func_01F25950(void) {
    QuadWord q;
    s32 state;

    state = *(volatile s32 *)0x01137720;
    switch (state) {
    case 0:
        D_01F27814 = *(s32 *)0x01F27B90;
        shCharacter_Manage_Delete(0, 0x206, 0x11);
        *(s32 *)0x01F27B80 = charaDataRegister(0x206, D_3D3380, *(s32 *)0x01F27B80, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(*(volatile s32 *)0x003FF780, 1);
        *(volatile s32 *)0x01137720 = 0x16;
        *(volatile s32 *)0x01137718 = 0;
    case 0x16:
        if (DramaDemoMain(D_01F27810) != 0) {
            *(volatile s32 *)0x01137720 = 0xD;
            *(volatile s32 *)0x01137718 = 0;
        }
        break;
    case 0xD:
        playerSetEventFlag2000(*(volatile s32 *)0x003FF780, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        *(s32 *)0x01F27B80 = charaDataRegister(0x206, D_3D0730, *(s32 *)0x01F27B80, 1);
        CharaAdminReCreate(0x206, 0x11, 0, D_01F27840, D_01F27850, 0xD);
        {
            QuadWord *src = &D_01F27860;
            QuadWord *pq = &q;
            *pq = *src;
            shCharacterSetPosAfterDemo(*(s32 *)0x003FF780, pq, -0.566514075f);
        }
        return 1;
    }
    return 0;
}
