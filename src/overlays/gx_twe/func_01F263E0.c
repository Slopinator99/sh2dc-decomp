/* CFLAGS: -O1,p */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)
#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
SubCharacter *shCharacterGetSubCharacter();
void playerSetEventFlag2000();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
void vcReturnPreAutoCamWork();
s32 DramaDemoMain();
void CharaAdminPlayableDisplay();
void CharaAdminBackLoadEnemy();
void CharaDataDeleteOne();
void func_221CE0();
extern s32 D_01F2C358;
extern s32 D_01F2C540;
extern s32 D_01F2C544;
extern s32 D_01F2C570;
extern s32 D_01F2C5B0[];
extern f32 D_01F2C5C0;

s32 func_01F263E0(void) {
    s32 temp_v1;
    SubCharacter *o;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_01F2C544 = D_01F2C358;
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        o = shCharacterGetSubCharacter(0x200, 4);
        if (o != NULL) {
            o->status &= ~0x10;
        }
        ST(0x18);
        asm { nop }
    case 0x18:
        if (DramaDemoMain(&D_01F2C540) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        o = shCharacterGetSubCharacter(0x200, 4);
        if (o != NULL) {
            o->status &= ~0x10;
        }
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x403);
        shCharacterSetPosAfterDemo(PL, D_01F2C5B0, D_01F2C5C0);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        func_221CE0(1);
        CharaAdminBackLoadEnemy(&D_01F2C570);
        return 1;
    }
    return 0;
}
