/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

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
typedef struct { s32 x0; u32 x4; } Obj;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377B8x;
extern volatile f32 D_1144FA8;
extern volatile f32 D_1144FB0;
extern s32 D_3D12F8, D_127AA80, D_01F2B0F0, D_01F2B0C0, D_375AD0, D_375B10;
void CharaDataLoadDemo();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaDataLoadCancel();
void CharaAdminPlayableDisplay();
void func_11FEC0();
void func_1B3C40();
s32 DramaDemoMain();
void DSR_Entry0(s32 *, s32, f64);
s32 EvSubItemGetAndAnim();
void func_1BD0F0();
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
#define PO ((Obj *)D_3FF780)

s32 func_01F27390(void) {
    s32 temp_v1;
    s32 r;
    s32 t;
    f32 y;
    f32 y2;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        func_11FF20(PL, 1);
        func_2794A0(0x65);
        FcRead(&D_3D12F8, (s32 *)&D_127AA80);
        CharaDataLoadDemo(&D_01F2B0F0, 1);
        ST(0xA);
    case 0xA:
        if (EvSubQuestion(2) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(2);
        } else {
            CharaDataLoadCancel(&D_01F2B0F0);
            ST(0xD);
        }
        break;
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        CharaDataLoadDemo(&D_01F2B0F0, 0);
        CharaAdminPlayableDisplay(0);
        PO->x4 |= 0x8000;
        func_11FEC0(PL, 1);
        func_1B3C40();
        D_11377F0 |= 0x10000000;
        ST(0x16);
    case 0x16:
        DramaDemoMain(&D_01F2B0C0);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0x12);
        }
        y = D_1144FB0;
        if (!(y <= D_1144FA8 - 60.0f)) {
            ST(9);
            asm { nop }
        }
        if (!(y < 298.0f) && y < 303.0f) {
            DSR_Entry0(&D_375AD0, 0, 1.0);
        }
        y2 = D_1144FB0;
        if (!(y2 < 520.0f) && y2 < 530.0f) {
            DSR_Entry0(&D_375B10, 0, 1.0);
        }
        break;
    case 9:
        r = EvSubItemGetAndAnim(V2001(0x1C, 0x19), 0x13);
        t = DramaDemoMain(&D_01F2B0C0);
        if (t != 0 && r != 0) {
            ST(6);
        }
        break;
    case 0x12:
        func_1BD0F0(&D_01F2B0C0);
        if (EvSubItemGetAndAnim(V2001(0x1C, 0x19), 0x13) != 0) {
            ST(6);
        }
        break;
    case 6:
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x418);
        CharaDataDeleteOne(0x41F);
        CharaAdminPlayableDisplay(0xF);
        PO->x4 &= ~0x8000;
        vcReturnPreAutoCamWork(1);
        func_11FEC0(PL, 0);
        shCharacterPlayerModelToPlayable();
        D_11377B8 |= 0x8000;
        D_11377F0 &= ~0x10000000;
        ST(0xD);
    case 0xD:
        func_11FF20(PL, 0);
        return 1;
    }
    return 0;
}
