/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
extern volatile u32 D_1137800;
extern s32 D_01F2EA20, D_01F2E3A4, D_01F2EA08, D_01F2EA00;
extern f32 D_01F2E9A0, D_01F2E9A8;
extern f32 D_01F2E3C0, D_01F2E3C4;
extern s32 D_01F2E3A0;
extern f32 D_01F2E3D0, D_01F2E3D4, D_01F2E3D8, D_01F2E3E0, D_01F2E3E4, D_01F2E3E8;
extern f32 D_01F2E3F0, D_01F2E3F8;
void gameWaitLoadAll();
void playerSetEventFlag2000();
s32 charaDataGetJamesAnime(s32, s32);
void shCharacterPlayerModelToDrama(void);
s32 shCharacterGetSubCharacter(s32, s32);
void shCharacterMariaModelToDrama(void);
s32 DramaDemoMain(s32 *);
void shCharacterPlayerModelToPlayable(void);
void shCharacterSetPosAfterDemo(s32, f32 *, f32);
void shCharacterMariaModelToPlayable(void);
void vcReturnPreAutoCamWork(s32);

s32 func_01F27150(void) {
    f32 v[3];
    s32 temp_v1;
    s32 o;
    f32 *p;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_1137800 |= 0x10000;
        gameWaitLoadAll(1, 0);
        D_01F2E3A4 = D_01F2EA20;
        p = (f32 *)PL;
        D_01F2E9A0 = p[8] - -88717.0f;
        D_01F2E9A8 = p[10] - 70440.0f;
        playerSetEventFlag2000(p, 1);
        D_01F2EA08 = charaDataGetJamesAnime(PL, D_01F2EA08);
        shCharacterPlayerModelToDrama();
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 1);
        D_01F2EA00 = charaDataGetJamesAnime(o, D_01F2EA00);
        shCharacterMariaModelToDrama();
        ST(0x16);
    case 0x16:
        D_01F2E3C0 = D_01F2E9A0;
        D_01F2E3C4 = D_01F2E9A8;
        if (DramaDemoMain(&D_01F2E3A0) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        v[0] = D_01F2E3D0 + D_01F2E9A0;
        v[1] = D_01F2E3D4;
        v[2] = D_01F2E3D8 + D_01F2E9A8;
        charaDataGetJamesAnime(PL, D_01F2EA08);
        shCharacterSetPosAfterDemo(PL, v, D_01F2E3F0);
        o = shCharacterGetSubCharacter(0x105, 0);
        playerSetEventFlag2000(o, 0);
        charaDataGetJamesAnime(o, D_01F2EA00);
        shCharacterMariaModelToPlayable();
        v[0] = D_01F2E3E0 + D_01F2E9A0;
        v[1] = D_01F2E3E4;
        v[2] = D_01F2E3E8 + D_01F2E9A8;
        shCharacterSetPosAfterDemo(o, v, D_01F2E3F8);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
