/* CFLAGS: -O1,p */
#include "types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
void FcRead();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void CharaDataLoadDemo();
s32 DramaDemoMain();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
s32 CharaAdminReCreate();
void shCharacterHumanAGLAnimeSetP();
extern s32 D_127AA80;
extern s32 D_3D13A0;
extern s32 D_01F25C00;
extern s32 D_01F25BD0;
extern s32 D_01F25C40;

s32 func_01F25500(void) {
    V4 v;
    V4 *pv;
    s32 temp_v1;
    s32 *b;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D13A0, b);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        CharaDataLoadDemo(&D_01F25C00, 0);
        ST(0x16);
        break;
    case 0x16:
        if (DramaDemoMain(&D_01F25BD0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.1415927f;
        shCharacterHumanAGLAnimeSetP(CharaAdminReCreate(0x107, 0, 0, &D_01F25C40, pv, 0), 0xF41);
        return 1;
    }
    return 0;
}
