/* CFLAGS: -O1,p */
#include "types.h"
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
extern s32 D_01F27500;
extern s32 D_01F27234;
extern s32 D_01F27230;
extern QuadWord D_01F27260;
extern QuadWord D_01F27270;
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama(void);
s32 DramaDemoMain(s32 *);
void shCharacter_Manage_Delete(s32, s32, s32);
void shCharacterPlayerModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
s32 shCharacterGetSubCharacter(s32, s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    QuadWord q1;
    QuadWord q2;
    QuadWord *src;
    QuadWord *pq;
    QuadWord *pq2;
    s32 o;
    QuadWord *src2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x4000;
        D_01F27234 = D_01F27500;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F27230) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacter_Manage_Delete(0, 0x103, 0);
        CharaAdminPlayableDisplay(1);
        shCharacterPlayerModelToPlayable();
        playerSetEventFlag2000(PL, 0);
        ((s32 *)PL)[1] |= 0x20000;
        vcReturnPreAutoCamWork(1);
        src = &D_01F27260;
        pq = &q1;
        *pq = *src;
        shCharacterSetPosAfterDemo(-1.57079637f, PL, pq);
        o = shCharacterGetSubCharacter(0x10B, 0);
        src2 = &D_01F27270;
        pq2 = &q2;
        *pq2 = *src2;
        shCharacterSetPosAfterDemo(-1.57079637f, o, pq2);
        return 1;
    }
    return 0;
}
