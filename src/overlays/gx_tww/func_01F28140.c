/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
extern volatile s32 D_1137800;
extern volatile s32 D_1137870;
extern volatile s32 D_1137860;
extern s32 D_01F2EA28;
extern s32 D_01F2E4E4;
extern s32 D_01F2E4E0;
extern QuadWord D_01F2E530;
extern QuadWord D_01F2E540;
extern s32 D_01F2E510;
extern s32 D_01F2E520;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain(s32 *);
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable(void);
void shCharacterMariaModelToPlayable(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
s32 shCharacterGetSubCharacter(s32, s32);
void vcReturnPreAutoCamWork(s32);
void CharaAdminReCreate(s32, s32, s32, s32 *, s32 *, s32);

s32 func_01F28140(void) {
    s32 temp_v1;
    QuadWord q1;
    QuadWord q2;
    QuadWord *src;
    QuadWord *pq;
    QuadWord *src2;
    QuadWord *pq2;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x100000;
        D_01F2E4E4 = D_01F2EA28;
        CharaAdminPlayableDisplay(2);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F2E4E0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x106);
        CharaDataDeleteOne(0x104);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        src = &D_01F2E530;
        pq = &q1;
        *pq = *src;
        shCharacterSetPosAfterDemo(-2.3561945f, PL, pq);
        o = shCharacterGetSubCharacter(0x105, 0);
        src2 = &D_01F2E540;
        pq2 = &q2;
        *pq2 = *src2;
        shCharacterSetPosAfterDemo(-2.51327419f, o, pq2);
        vcReturnPreAutoCamWork(1);
        CharaAdminReCreate(0x426, 0, 0, &D_01F2E510, &D_01F2E520, 0);
        V2001(D_1137870 |= 2, D_1137860 |= 4096);
        return 1;
    }
    return 0;
}
