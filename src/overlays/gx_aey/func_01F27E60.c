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
void SeCallPos(s32, QuadWord *, s32, f32);
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
extern s32 D_127AA80;
extern s32 D_3D2F00;
extern s32 D_01F2B210;
extern s32 D_01F2B1E0;
extern QuadWord D_01F2B250;

s32 func_01F27E60(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D2F00, b);
        CharaDataLoadDemo(&D_01F2B210, 0);
        CharaAdminPlayableDisplay(2);
        playerSetEventFlag2000(PL, 1);
        *(s32 *)0x01F2B390 = 0;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F2B1E0);
        if (!(*(volatile f32 *)0x01144FB0 < 60.0f) && *(s32 *)0x01F2B390 == 0) {
            src = &D_01F2B250;
            pq = &q;
            *pq = *src;
            SeCallPos(0x3E85, pq, 0, 1.0f);
            *(s32 *)0x01F2B390 = 1;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x42D);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        return 1;
    }
    return 0;
}
