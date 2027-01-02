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
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile u32 D_11377C0;
extern Q16 D_01F26B00;
extern Q16 D_01F26B10;
extern s32 D_01F26AC0;
extern s32 D_01F26AD0;
extern f32 D_01F26AF0;
extern s32 D_01F26AA0;
extern s32 D_01F26AB0;
void playerRequestEventAnime();
void CharaAdminPlayableDisplay();
void shCharacter_Manage_Delete();
void DramaDemoFade(void);
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void sh2gfw_Set_PallarelLight(s32 *, s32 *, s32);
f32 shGetDT(void);
void vcReturnPreAutoCamWork(s32);
f32 Se2dManageDataTimer();

s32 func_01F25C90(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 *src;
    Q16 *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
#if !defined(VERSION_2001) || defined(VERSION_PAL) || defined(VERSION_JP)
        playerRequestEventAnime(0x65);
#endif
        CharaAdminPlayableDisplay(0);
        shCharacter_Manage_Delete(0, 0x208, 8);
        src = &D_01F26B00;
        pq = &q1;
        *pq = *src;
        SeCallPos(0x4A4F, 1.0f, (float *)pq, 4);
        src = &D_01F26B10;
        pq = &q2;
        *pq = *src;
        SeCallPos(0x3E95, 0.0f, (float *)pq, 0xC);
        D_1137700.i = 0;
        D_11377C0 |= 0x80000;
        ST(0x16);
    case 0x16:
        DramaDemoFade();
        vcSetEventCamParamRefView(&D_01F26AC0, 0, &D_01F26AD0, 0, D_01F26AF0, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        sh2gfw_Set_PallarelLight(&D_01F26AA0, &D_01F26AB0, 2);
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 4.0f)) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        D_11377C0 |= 0x100000;
        Se2dManageDataTimer(0x2716, 1);
        return 1;
    }
    return 0;
}
