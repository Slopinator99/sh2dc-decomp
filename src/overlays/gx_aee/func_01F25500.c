/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#pragma opt_common_subs off
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
extern QuadWord D_01F26960, D_01F26970, D_01F26980;
extern s32 D_3D1908, D_127AA80, D_01F26860, D_01F26830, D_3D1168;
extern s32 D_01F268F0, D_01F26900, D_01F26910, D_01F26920;
extern f32 D_01F26930[];
extern volatile s32 D_01F27990;
extern volatile f32 D_1144FB0;
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 CharaWorkCreate();
s32 shCharacterGetSubCharacter();
void shCharacterSetWeaponRED();
s32 DramaDemoMain();
void battleSetHandMatrix40D();
int SeCallPos(int sd_no, float volume, void *pos, int status);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
s32 charaDataRead();
void charaDataRegister();
void CharaAdminReCreate();
void vcReturnPreAutoCamWork();
#define PF ((f32 *)D_3FF780)

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 r;
    QuadWord q20;
    QuadWord q30;
    QuadWord q40;
    QuadWord *p20;
    QuadWord *p30;
    QuadWord *p40;
    QuadWord *s;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        FcRead(&D_3D1908, (s32 *)&D_127AA80);
        CharaDataLoadDemo(&D_01F26860, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        s = &D_01F26970;
        *(p30 = &q30) = *s;
        s = &D_01F26960;
        *(p20 = &q20) = *s;
        CharaWorkCreate(0x208, 0, p20, p30, 0);
        shCharacterSetWeaponRED(shCharacterGetSubCharacter(0x208, 0), 0);
        D_01F27990 = 0;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F26830);
        if (!(D_1144FB0 <= D_01F26930[D_01F27990])) {
            battleSetHandMatrix40D(0);
            D_01F27990 = D_01F27990 + 1;
        }
        if (r == 0) {
            break;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ScreenEffectFadeStart(3, 0.0f);
        } else {
            ScreenEffectFadeStart(1, 0.0f);
        }
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        s = &D_01F26980;
        *(p40 = &q40) = *s;
        SeCallPos(0x3E86, 1.0f, p40, 0);
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x208);
        CharaDataDeleteOne(0x40C);
        CharaDataDeleteOne(0x40D);
        CharaDataDeleteOne(0x40E);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        r = charaDataRead(&D_3D1168, 0x400);
        fsSync(0, -1);
        charaDataRegister(0x201, &D_3D1168, r, 1);
        CharaAdminReCreate(0x201, 6, 0, &D_01F268F0, &D_01F26900, 0xD);
        CharaAdminReCreate(0x201, 7, 1, &D_01F26910, &D_01F26920, 0xE);
        PF[8] = -21300.0f;
        PF[10] = -100950.0f;
        PF[13] = 0.0f;
        vcReturnPreAutoCamWork(1);
        ScreenEffectFadeStart(4, 0.0f);
        D_11377B8 |= 0x8000000;
        return 1;
    }
    return 0;
}
