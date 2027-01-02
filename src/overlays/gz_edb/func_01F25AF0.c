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
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile s32 D_11377FC;
extern s32 D_01F26B80;
extern s32 D_01F26A74;
extern s32 D_01F26A70;
extern s32 D_01F26AA0;
extern V4 D_01F26AB0;
extern s32 D_01F26660;
extern s32 D_01F26680;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void CharaDataDeleteOne();
s32 DramaDemoMain(s32 *);
void shCharacterPlayerModelToPlayable(void);
s32 CharaAdminReCreate(s32, s32, s32, s32 *, V4 *, s32);
void shCharacterHumanEDIAnimeSetP(s32, s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25AF0(void) {
    s32 temp_v1;
    V4 v;
    V4 *pv;
    V4 *pv2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F26A74 = D_01F26B80;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        CharaDataDeleteOne(0x205);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F26A70) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        ((f32 *)PL)[8] = 140215.547f;
        ((f32 *)PL)[10] = -100404.25f;
        ((f32 *)PL)[13] = 0.999304891f;
        CharaAdminReCreate(0x438, 0, 0, &D_01F26AA0, &D_01F26AB0, 0);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.14159274f;
        shCharacterHumanEDIAnimeSetP(CharaAdminReCreate(0x108, 0, 0, &D_01F26660, pv, 0), 0x12C3);
        pv2 = &v;
        pv2->q.v = 0;
        CharaAdminReCreate(0x42A, 0, 0, &D_01F26680, pv2, 0);
        vcReturnPreAutoCamWork(1);
        D_11377FC |= 0x40000;
        return 1;
    }
    return 0;
}
