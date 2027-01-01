/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

void func_11FF20();
void func_2794A0();
s32 func_1B57F0();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void func_1B69D0();
void EvSubPictureFilter();
s32 func_1D1100(s32, u64);

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 func_1EC130();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
extern volatile u32 D_11377B0;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern volatile s32 D_01F26B80;
extern s32 D_01F26A14, D_01F26A44;
extern s32 D_01F26A10, D_01F26A40;
void CharaAdminPlayableDisplay();
void func_11FEC0();
SubCharacter *shCharacterGetSubCharacter();
s32 DramaDemoMain();
void func_1BD0F0();
s32 EvSubItemGet();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void shCharacterMariaModelToPlayable();
void vcReturnPreAutoCamWork();
#define SEL (((D_11377B0 >> 15) & 1) ? &D_01F26A40 : &D_01F26A10)

s32 func_01F25AC0(void) {
    s32 temp_v1;
    s32 r;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        CharaAdminPlayableDisplay(0);
        func_11FEC0(PL, 1);
        D_01F26A44 = D_01F26A14 = D_01F26B80;
        shCharacterGetSubCharacter(0x727, 0)->status &= ~0x10;
        ST(0x16);
    case 0x16:
        DramaDemoMain(SEL);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(9);
        }
        if (!(D_1144FB0 <= D_1144FA8 - 30.0f)) {
            ST(0x12);
        }
        break;
    case 0x12:
        r = EvSubItemGet(V2001(0x36, 0x33), 0xE);
        t = DramaDemoMain(SEL);
        if (r != 0 && t != 0) {
            ST(0xD);
        }
        break;
    case 9:
        func_1BD0F0(SEL);
        if (EvSubItemGet(V2001(0x36, 0x33), 0xE) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        shCharacterGetSubCharacter(0x727, 0)->status |= 0x10;
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x106);
        CharaDataDeleteOne(0x405);
        CharaDataDeleteOne(0x430);
        func_11FEC0(PL, 0);
        shCharacterPlayerModelToPlayable();
        shCharacterMariaModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
