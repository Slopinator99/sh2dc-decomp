/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void CharaAdminPlayableDisplay();
void shCharacterPlayerModelToDrama();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void shCharacter_Manage_Delete();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void vcReturnPreAutoCamWork();
extern s32 D_01F27170;
extern s32 D_01F27174;
extern QuadWord D_01F271A0;

s32 func_01F25690(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        D_01F27174 = *(s32 *)0x01F27290;
        CharaAdminPlayableDisplay(0);
        shCharacterPlayerModelToDrama();
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27170) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x106, 0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F271A0;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(-2.3561945f, PL, pq);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
