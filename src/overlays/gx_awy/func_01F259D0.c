/* CFLAGS: -O1,p */
#include "types.h"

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

#pragma opt_common_subs off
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
extern volatile u32 D_11377BC;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern s32 D_3D15A8, D_127AA80, D_01F278F0, D_01F278C0;
void CharaDataLoadDemo();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
void CharaAdminPlayableDisplay();
void func_11FEC0();
s32 DramaDemoMain();
void func_01F25F20();
void CharaDataDeleteOne();
void shCharacterPlayerModelToPlayable();
void fontClear();
void vcReturnPreAutoCamWork();

s32 func_01F259D0(void) {
    s32 temp_v1;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        FcRead(&D_3D15A8, (s32 *)&D_127AA80);
        CharaDataLoadDemo(&D_01F278F0, 1);
        ST(0x1E);
    case 0x1E:
        if (EvSubQuestion(2) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
        } else {
            CharaDataLoadCancel(&D_01F278F0);
            ST(0xD);
        }
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaDataLoadDemo(&D_01F278F0, 0);
        CharaAdminPlayableDisplay(2);
        func_11FEC0(PL, 1);
        ST(0x16);
    case 0x16:
        DramaDemoMain(&D_01F278C0);
        if (!(D_1144FB0 <= D_1144FA8 - 30.0f)) {
            ScreenEffectFadeStart(2, 1.0f);
            if (ScreenEffectFadeCheck() != 0) {
                ST(0x1F);
                asm { nop }
            }
        }
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ScreenEffectFadeStart(3, 0.5f);
            ST(0x1F);
        }
        break;
    case 0x1F:
        func_01F25F20(0);
        CharaDataDeleteOne(0x102);
        CharaDataDeleteOne(0x416);
        func_11FEC0(PL, 0);
        shCharacterPlayerModelToPlayable();
        CharaAdminPlayableDisplay(0xF);
        ScreenEffectFadeStart(5, 0.0f);
        ST(0x20);
    case 0x20:
        EvSubPictureStart();
        if (fontGetStatus() == -1) {
            break;
        }
        fontClear();
        D_11377BC |= 0x40;
        vcReturnPreAutoCamWork(1);
        ScreenEffectFadeStart(3, 0.0f);
        ScreenEffectFadeStart(4, 0.0f);
        ST(0xD);
        break;
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
