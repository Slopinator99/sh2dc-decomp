/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern volatile s32 D_11377B0;
extern s32 D_01F27F00;
extern s32 D_01F27C34;
extern QuadWord D_01F27C80;
extern QuadWord D_01F27C90;
extern s32 D_3D2B90;
extern s32 D_01F27BD0;
extern s32 D_01F27C30;
extern s32 D_01F27C60;
extern s32 D_01F27C70;
extern s32 D_01F27B80;
extern s32 D_01F27B90;
void playerRequestEventAnime();
void EvSubMovieReady(s32 *, s32 *, s32);
s32 EvSubMovieStart(s32);
s32 movieGetLastExitStatus(void);
void EvSubMovieEnd(void);
void playerSetEventFlag2000();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain(s32 *);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void CharaWorkCreate(s32, s32, s32 *, s32 *, s32);
void shCharacterMariaModelToPlayable(void);
void CharaAdminReCreate(s32, s32, s32, s32 *, s32 *, s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    QuadWord q1;
    QuadWord q2;
    QuadWord *src;
    QuadWord *pq;
    QuadWord *pq2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27C34 = D_01F27F00;
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        src = &D_01F27C80;
        pq = &q1;
        *pq = *src;
        SeCallPos(0x4A38, 1.0f, (float *)pq, 0);
        ST(0x28);
    case 0x28:
        EvSubMovieReady(&D_3D2B90, &D_01F27BD0, 7);
        if (EvSubMovieStart(1) != 0) {
            ST(0x2B);
        }
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        EvSubMovieEnd();
        playerSetEventFlag2000(PL, 1);
        CharaAdminPlayableDisplay(0);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27C30) != 0) {
            ST(0xD);
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(0xD);
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x106);
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F27C90;
        pq2 = &q2;
        *pq2 = *src;
        shCharacterSetPosAfterDemo(-1.71869409f, PL, pq2);
        CharaWorkCreate(0x105, 0, &D_01F27C60, &D_01F27C70, 0);
        shCharacterMariaModelToPlayable();
        CharaAdminReCreate(0x427, 0, 0, &D_01F27B80, &D_01F27B90, 0);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        D_11377B0 |= 0x8000;
        return 1;
    }
    return 0;
}
