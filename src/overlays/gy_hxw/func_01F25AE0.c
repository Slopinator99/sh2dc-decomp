/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
s32 charaDataRead();
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void CharaAdminPlayableDisplay();
void sh2gfw_Set_FilterBlur();
s32 DramaDemoMain();
void sh2gfw_Reset_FilterCommand();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void vcReturnPreAutoCamWork();
extern s32 D_127AA80;
extern s32 D_3D33E0;
extern s32 D_3D33E8;
extern s32 D_01F27830;
extern QuadWord D_01F27860;

s32 func_01F25AE0(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D33E0, b);
        *(s32 *)0x01F279D0 = charaDataRead(&D_3D33E8, 0x200);
        fsSync(0, -1);
        *(s32 *)0x01F279D0 = charaDataGetJamesAnime(PL, *(s32 *)0x01F279D0);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        CharaAdminPlayableDisplay(0xF);
        *(volatile s32 *)0x01144FB0 = 0;
        ST(0x16);
    case 0x16:
        sh2gfw_Set_FilterBlur(0x40);
        if (!(*(volatile f32 *)0x01144FB0 <= 430.0f)) {
            *(volatile u32 *)0x011377C8 |= 0x400000;
        }
        if (DramaDemoMain(&D_01F27830) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(volatile u32 *)0x011377C8 |= 0x400000;
        sh2gfw_Reset_FilterCommand();
        *(s32 *)0x01F279D0 = charaDataGetJamesAnime(PL, *(s32 *)0x01F279D0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F27860;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.5707964f, PL, pq);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
