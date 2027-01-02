/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern volatile s32 D_1137744;
extern volatile s32 D_11377F0;
extern u8 D_1137C89;
extern s32 D_01F2C350;
extern s32 D_01F2C444;
extern s32 D_01F2C440;
extern s32 D_01F2C800;
extern s32 D_01F2C810;
extern s32 D_01F2C808;
extern f32 D_01F2C838;
extern s32 D_3D18C8;
extern s32 D_3D1200;
extern s32 D_3D10D8;
extern s32 D_3D1298;
extern s32 D_01F2C470;
extern s32 D_01F2C480;
extern s32 D_01F2C490;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 charaDataRegister(s32, s32 *, s32, s32);
void shCharacter_Manage_Delete(s32, s32, s32);
s32 DramaDemoMain(s32 *);
void ItemGet(s32);
void CharaDataWeaponTranslation(s32, s32 *, s32, s32 *, s32);
void ConnectCharaWorkWeapon(void);
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void shCharacterPlayerModelToPlayable(void);
void CharaAdminReCreate(s32, s32, s32, s32 *, s32 *, s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25F50(void) {
    s32 temp_v1;
    s32 x, y;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F2C444 = D_01F2C350;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        D_01F2C800 = charaDataRegister(0x200, &D_3D18C8, D_01F2C800, 0);
        shCharacter_Manage_Delete(0, 0x200, 4);
        D_1137744 = 2;
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F2C440) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        shCharacter_Manage_Delete(0, 0x404, 0);
        shCharacter_Manage_Delete(0, 0x403, 0);
        ItemGet(V2001(0xD, 0xB));
        ItemGet(V2001(0x13, 0x10));
        D_1137C89 = V2001(0xD, 0xB);
        x = D_01F2C810;
        y = D_01F2C808;
        CharaDataWeaponTranslation(0x805, &D_3D10D8, x, &D_3D1298, y);
        ConnectCharaWorkWeapon();
        shCharacterSetPosAfterDemo(PL, &D_01F2C470, D_01F2C838);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        D_01F2C800 = charaDataRegister(0x200, &D_3D1200, D_01F2C800, 0);
        CharaAdminReCreate(0x200, 4, 0, &D_01F2C480, &D_01F2C490, 0x10);
        vcReturnPreAutoCamWork(1);
        D_11377F0 |= 0x40;
        return 1;
    }
    return 0;
}
