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
extern volatile u32 D_11377B4;
extern s32 D_01F28110;
extern s32 D_01F27EC4;
extern s32 D_01F27EC0;
extern QuadWord D_01F27EF0;
extern QuadWord D_01F27CF0;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);
void shCharacterPlayerModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterHumanAGLAnimeSetP(s32, s32);
s32 shRandI(void);

s32 func_01F25DB0(void) {
    s32 temp_v1;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F27EC4 = D_01F28110;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27EC0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        src = &D_01F27EF0;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.72771597f, PL, pq);
        o = shCharacterGetSubCharacter(0x107, 0);
        shCharacterHumanAGLAnimeSetP(o, 0xF3E);
        shCharacterSetPosAfterDemo(3.14159274f, o, &D_01F27CF0);
        if (shRandI() & 1) {
            D_11377B4 |= 0x20;
        } else {
            D_11377B4 &= ~0x20;
        }
        return 1;
    }
    return 0;
}
