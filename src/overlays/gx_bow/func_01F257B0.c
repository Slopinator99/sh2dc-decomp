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
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern s32 D_01F26700;
extern volatile s32 D_11377F4;
extern f32 D_1144FB0;
extern s32 D_01F265A4;
extern s32 D_01F265A0;
extern s32 D_01F26340;
extern f32 D_01F26350;
extern s32 D_01F26380;
extern s32 D_01F263C0;
extern s32 D_01F263A0;
extern V4 D_01F263B0;
extern s32 D_01F263E0;
extern V4 D_01F263F0;
void CharaAdminPlayableDisplay();
f32 *shCharacterGetSubCharacter(s32, s32);
void playerSetEventFlag2000();
void shCharacter_Manage_Delete(s32, s32, s32);
s32 DramaDemoMain(s32 *);
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
s32 CharaAdminReCreate(s32, s32, s32, s32 *, V4 *, s32);
void shCharacterHumanEDIAnimeSetP(s32, s32);
void shCharacterObjectAnimeSetP(s32, s32);
void shCharacterPlayerModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F257B0(void) {
    s32 temp_v1;
    V4 v;
    V4 *pv;
    s32 r;
    f32 *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377F4 |= 0x10;
        D_01F265A4 = D_01F26700;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F265A0);
        o = shCharacterGetSubCharacter(0x42F, 0);
        if (D_1144FB0 < 700.0f) {
            o[9] += 500.0f;
        }
        if (r != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        shCharacter_Manage_Delete(0, 0x104, 0);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacterSetPosAfterDemo(PL, &D_01F26340, D_01F26350);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.14159274f;
        shCharacterHumanEDIAnimeSetP(CharaAdminReCreate(0x108, 0, 0, &D_01F26380, pv, 0), 0x12C2);
        shCharacterObjectAnimeSetP(CharaAdminReCreate(0x42E, 0, 0, &D_01F263C0, &v, 0), V2001(0x282D, 0x280A));
        CharaAdminReCreate(0x431, 0, 0, &D_01F263A0, &D_01F263B0, 0);
        CharaAdminReCreate(0x42F, 0, 0, &D_01F263E0, &D_01F263F0, 0);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
