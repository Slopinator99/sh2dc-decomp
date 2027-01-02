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
extern s32 D_01F27508;
extern s32 D_01F27294;
extern s32 D_01F27290;
extern QuadWord D_01F272D0;
extern s32 D_01F272C0;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama(void);
s32 DramaDemoMain(s32 *);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void vcReturnPreAutoCamWork(s32);
s32 CharaAdminReCreate(s32, s32, s32, s32 *, QuadWordVec *, s32);
void charaSetPlayAnime10B(s32, s32);

s32 func_01F256C0(void) {
    s32 temp_v1;
    QuadWordVec v;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    QuadWordVec *pv;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27294 = D_01F27508;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27290) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        playerSetEventFlag2000(PL, 0);
        CharaAdminPlayableDisplay(0xF);
        shCharacterPlayerModelToPlayable();
        ((s32 *)PL)[1] &= ~0x20000;
        src = &D_01F272D0;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(0.0f, PL, pq);
        vcReturnPreAutoCamWork(1);
        pv = &v;
        pv->q.v = 0;
        v.f[1] += 3.14159274f;
        charaSetPlayAnime10B(CharaAdminReCreate(0x10B, 0, 0, &D_01F272C0, pv, 0), 0x36);
        return 1;
    }
    return 0;
}
