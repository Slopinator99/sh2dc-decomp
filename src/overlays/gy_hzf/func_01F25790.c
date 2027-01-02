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
extern volatile u32 D_11377C4;
extern s32 D_01F29C00;
extern s32 D_01F29C08;
extern s32 D_01F29C10;
extern s32 D_01F29C18;
extern s32 D_01F29674;
extern s32 D_01F296A4;
extern s32 D_01F29670;
extern s32 D_01F296A0;
extern QuadWord D_01F296D0;
extern QuadWord D_01F29530;
void playerSetEventFlag2000();
s32 charaDataGetJamesAnime(s32, s32);
void CharaAdminPlayableDisplay();
void shCharacterPlayerModelToDrama(void);
s32 DramaDemoMain(s32 *);
void fontClear(void);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
void shCharacterPlayerModelToPlayable(void);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterHumanDMARAnimeSetP(s32, s32);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25790(void) {
    s32 temp_v1;
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 o;
    u32 f;
    QuadWord *p2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag2000(PL, 1);
        D_01F29674 = D_01F29C00;
        D_01F296A4 = D_01F29C08;
        D_01F29C10 = charaDataGetJamesAnime(PL, D_01F29C18);
        CharaAdminPlayableDisplay(1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(((D_11377C4 >> 27) & 1) ? &D_01F29670 : &D_01F296A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        fontClear();
        playerSetEventFlag2000(PL, 0);
        src = &D_01F296D0;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.83860004f, PL, pq);
        shCharacterPlayerModelToPlayable();
        charaDataGetJamesAnime(PL, D_01F29C10);
        o = shCharacterGetSubCharacter(0x106, 0);
        p2 = &D_01F29530;
        shCharacterSetPosAfterDemo(3.14159274f, o, p2);
        shCharacterHumanDMARAnimeSetP(o, 0xD49);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        f = D_11377C4;
        if ((f >> 27) & 1) {
            D_11377C4 = f & ~0x8000000;
        } else {
            D_11377C4 = f | 0x8000000;
        }
        return 1;
    }
    return 0;
}
