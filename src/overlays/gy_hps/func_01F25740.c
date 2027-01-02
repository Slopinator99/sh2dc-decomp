/* CFLAGS: -O1,p */
#include "types.h"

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
extern volatile s32 D_11377F0;
extern volatile u32 D_11377B0;
extern s32 D_01F25F08;
extern s32 D_01F25F10;
extern s32 D_01F25F00;
extern s32 D_01F25DE4;
extern s32 D_01F25E14;
extern s32 D_01F25DE0;
extern s32 D_01F25E10;
extern s32 D_3D16B8;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void charaDataRegister(s32, s32 *, s32, s32);
s32 DramaDemoMain(s32 *);
void CharaDataDeleteOne();
void shSdBgmRequest(s32);
void shCharacterPlayerModelToPlayable(void);
void shCharacterMariaModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25740(void) {
    s32 temp_v1;
    s32 r;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F25DE4 = D_01F25F08;
        D_01F25E14 = D_01F25F10;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        charaDataRegister(0x209, &D_3D16B8, D_01F25F00, 1);
        ST(0x17);
    case 0x17:
        if (DramaDemoMain(&D_01F25DE0) != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataDeleteOne(0x106);
        shSdBgmRequest(0x17);
    case 0x18:
        r = DramaDemoMain(&D_01F25E10);
        if (!(D_1144FB0 <= 380.0f)) {
            D_11377F0 |= 0x400;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x209);
        D_11377F0 |= 0x400;
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        D_11377B0 &= ~0x8000;
        CharaDataDeleteOne(0x105);
        return 1;
    }
    return 0;
}
