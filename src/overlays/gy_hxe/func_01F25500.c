/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
extern s32 D_127AA80;
extern s32 D_3D3230;
extern s32 D_01F26440;
extern s32 D_01F26410;
extern QuadWord D_01F26480;

s32 func_01F25500(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D3230, b);
        CharaDataLoadDemo(&D_01F26440, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26410) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x420);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        src = &D_01F26480;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(1.5707964f, PL, pq);
        return 1;
    }
    return 0;
}
