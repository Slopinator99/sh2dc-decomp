/* CFLAGS: -O1,p --orig-mfc1 */
/* volatile Msg with CSE on: the field addresses are not kept in registers. */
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
#pragma fast_fptosi on
typedef union { f32 f; s32 i; } FI;
typedef struct {
    u8 pad0[0x2C];
    u8 c[9];
    u8 pad35[0x40 - 0x35];
    s16 s40;
    s16 s42;
    u8 pad44[4];
} Msg;
extern FI D_1137700;
extern volatile s32 D_10F6B90;
extern s32 D_127AA80, D_3D2E80, D_01F26490, D_01F26460;
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void func_11FEC0();
s32 DramaDemoMain();
f32 shGetDT();
void shQzero(Msg *, s32);
void PictureDraw(Msg *);
s32 shSdStat();
void fontClear();
void shCharacter_Manage_Delete();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 r;
    volatile Msg m;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        FcRead(&D_3D2E80, (s32 *)&D_127AA80);
        CharaDataLoadDemo(&D_01F26490, 0);
        CharaAdminPlayableDisplay(0);
        func_11FEC0(PL, 1);
        D_10F6B90 = 0;
        D_1137700.i = 0;
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F26460);
        if (func_1D1100(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
            break;
        }
        if (r == 0) {
            break;
        }
        D_1137700.f += shGetDT() / 3.0f;
        if (!(D_1137700.f <= 1.0f)) {
            D_1137700.i = 0x3F800000;
        }
        shQzero((Msg *)&m, 0x44);
        m.c[0] = 0xFF;
        m.c[1] = 0xFF;
        m.c[2] = 0xFF;
        m.s42 |= 0x10;
        m.c[3] = (s32)(128.0f * D_1137700.f);
        m.c[4] = 2;
        m.c[5] = 0;
        m.c[6] = 0;
        m.c[7] = 1;
        m.c[8] = 0x80;
        m.s42 |= 0x20;
        m.s40 = 0;
        PictureDraw((Msg *)&m);
        if (!(shSdStat() & 0xF0)) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(0xD);
        }
        break;
    case 0xD:
        ScreenEffectFadeStart(1, 0.0f);
        fontClear();
        shCharacter_Manage_Delete(0, 0x108, 0);
        shCharacter_Manage_Delete(0, 0x104, 0);
        CharaAdminPlayableDisplay(0xF);
        func_11FEC0(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        return 1;
    }
    return 0;
}
