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
extern volatile s32 D_1137800;
extern volatile s32 D_11377B0;
extern s32 D_01F2EA28;
extern s32 D_01F2E324;
extern s32 D_01F2EA10;
extern s32 D_01F2E320;
extern QuadWord D_01F2E350;
extern QuadWord D_01F2E360;
extern QuadWord D_01F2E370;
s32 charaDataGetJamesAnime(s32, s32);
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama(void);
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void vcReturnPreAutoCamWork(s32);
void CharaWorkCreate(s32, s32, QuadWord *, QuadWord *, s32);

s32 func_01F26F70(void) {
    s32 temp_v1;
    QuadWord q1;
    QuadWord q2;
    QuadWord q3;
    QuadWord *src;
    QuadWord *pq;
    QuadWord *src2;
    QuadWord *pq2;
    QuadWord *src3;
    QuadWord *pq3;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x40000;
        D_01F2E324 = D_01F2EA28;
        D_01F2EA10 = charaDataGetJamesAnime(PL, D_01F2EA10);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F2E320) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x106, 0);
        charaDataGetJamesAnime(PL, D_01F2EA10);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F2E350;
        pq = &q1;
        *pq = *src;
        shCharacterSetPosAfterDemo(2.35619259f, PL, pq);
        vcReturnPreAutoCamWork(1);
        src3 = &D_01F2E370;
        pq3 = &q3;
        *pq3 = *src3;
        src2 = &D_01F2E360;
        pq2 = &q2;
        *pq2 = *src2;
        CharaWorkCreate(0x105, 0, pq2, pq3, 0);
        D_11377B0 |= 0x8000;
        return 1;
    }
    return 0;
}
