/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#define PL (D_3FF780)
#define PP ((f32 *)D_3FF780)
#define ST(n) D_1137720 = (n); ev_s_step = 0
void FcRead();
void CharaDataLoadDemo();
s32 charaDataRead();
void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
void playerSetEventFlag2000();
void CharaAdminPlayableDisplay();
void charaDataRegister();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
void demoMainLoop();
s32 EvSubItemGet();
void ItemGet();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void shCharacterMariaModelToPlayable();
f32 *shCharacterGetSubCharacter();
void vcReturnPreAutoCamWork();
s32 CharaAdminReCreate();
void shCharacterObjectAnimeSetP();
void func_221CE0();
extern s32 D_127AA80;
extern s32 D_3D1850;
extern s32 D_3D1820;
extern s32 D_01F26490;
extern s32 D_01F26460;
extern s32 D_01F26400;

extern volatile s32 D_3FF780;
extern volatile s32 D_1137720;
extern volatile s32 ev_s_step;
extern s32 D_01F26580;
extern volatile u32 D_11378A4;
extern volatile u32 D_11378A0;
#define FLAGS V2001(D_11378A4, D_11378A0)
extern volatile f32 D_1144FB0;
extern volatile f32 D_1144FA8;
extern volatile u32 D_11377C8;
s32 func_01F25500(void) {
    QuadWord v;
    QuadWord *pv;
    s32 temp_v1;
    s32 *b;
    s32 *d;
    s32 r;
    u32 f;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D1850, b);
        CharaDataLoadDemo(&D_01F26490, 1);
        D_01F26580 = charaDataRead(&D_3D1820, 0x100);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0x1E);
    case 0x1E:
        if (EvSubQuestion(0) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(0x17);
        } else {
            CharaDataLoadCancel(&D_01F26490);
            FLAGS |= V2001(0x10, 0x8000);
            ST(0xD);
        }
        break;
    case 0x17:
        CharaDataLoadDemo(&D_01F26490, 0);
        playerSetEventFlag2000(PL, 1);
        CharaAdminPlayableDisplay(0);
        charaDataRegister(0x40B, &D_3D1820, D_01F26580, 1);
        f = FLAGS;
        if ((f >> V2001(4, 15)) & 1) {
            FLAGS = f | V2001(0x20, 0x10000);
        }
        ST(0x18);
#ifdef VERSION_2001
        asm { nop }
#endif
    case 0x18:
        DramaDemoMain(&D_01F26460);
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0x1F);
            break;
        }
        if (!(D_1144FB0 <= D_1144FA8 - 45.0f)) {
            ST(0x20);
        }
        break;
    case 0x1F:
        demoMainLoop(&D_01F26460);
        if (EvSubItemGet(V2001(0x39, 0x36), 5) != 0) {
            ST(6);
        }
        break;
    case 0x20:
        r = EvSubItemGet(V2001(0x39, 0x36), 5);
        DramaDemoMain(&D_01F26460);
        if (r != 0) {
            ST(6);
        }
        break;
    case 6:
        ItemGet(V2001(0x39, 0x36));
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x106);
        CharaDataDeleteOne(0x40F);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        PP[8] = -20400.0f;
        PP[10] = -182719.797f;
        PP[13] = -2.40994859f;
        o = shCharacterGetSubCharacter(0x105, 0);
        o[8] = -20413.9004f;
        o[10] = -183487.5f;
        o[13] = -1.25663602f;
        vcReturnPreAutoCamWork(1);
        pv = &v;
        pv->v = 0;
        d = &D_01F26400;
        shCharacterObjectAnimeSetP(CharaAdminReCreate(0x40B, 0, 0, d, pv, 0), V2001(0x282F, 0x280C));
        CharaAdminPlayableDisplay(0xF);
        D_11377C8 |= 0x8000000;
    case 0xD:
        func_221CE0(0);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
