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
s32 fsSync();
void SeCall(s32, f32, s32);
typedef struct { __int128 v; } Q16;
#define PLN (*(s32 *)0x3FF780)
extern volatile s32 demo_number;
extern volatile f32 D_1144FB0;
extern volatile u32 D_11377FC;
extern volatile u32 D_11377F0;
extern volatile u32 D_11377DC;
extern s32 D_01F2A580, D_01F2A588;
extern s32 D_01F2A4C0, D_01F2A4C4, D_01F2A4F0, D_01F2A4F4;
extern s32 D_3D2D78;
extern Q16 D_01F2A520;
void func_11FEC0();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(s32, Q16 *, f32);
void func_19AFA0();
void vcReturnPreAutoCamWork();
void func_1B3C40();
void ItemGet();
s32 DramaDemoMain();
void SubtitlesExec(s32, s32, s32, f32);
f32 SubtitlesManager(void);
void func_1BD0F0();
void CharaAdminPlayableDisplay();
void CharaDataDeleteOne();
void func_279530();
s32 shSdStat();

s32 func_01F28660(void) {
    Q16 q;
    Q16 *s;
    Q16 *p;
    s32 temp_v1;
    s32 r;

    demo_number = 0x4E;
    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        D_11377FC |= 0x10000000;
        func_11FF20(PL, 1);
        func_19AFA0(0x21);
        SubtitlesExec(0, -1, V2001(0xEABD, 0xEAB5), 0.0f);
        ST(0x10);
    case 0x10:
        SubtitlesManager();
        if ((shSdStat() & 0xF0) == 0x10) {
            func_279530(0x4E23);
            ST(0x1B);
        }
        break;
    case 0x1B:
        if (SubtitlesManager() < 212.0f) {
            break;
        }
        CharaAdminPlayableDisplay(0);
        func_11FEC0(PL, 1);
        D_01F2A4C4 = D_01F2A580;
        D_01F2A4F4 = D_01F2A588;
        func_1B3C40();
        ST(0x17);
    case 0x17:
        r = DramaDemoMain(&D_01F2A4C0);
        if (!(D_1144FB0 <= 243.0f)) {
            D_11377F0 |= 0x10000;
        }
        if (r != 0) {
            if (func_1D1100(0, 0x40000000000000ULL) != 0) {
                ST(0xD);
            } else {
                ST(2);
            }
        }
        break;
    case 2:
        func_1BD0F0(&D_01F2A4C0);
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D78, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(7);
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (func_1D1100(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ST(0xA);
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_1B69D0();
        if (func_1B57F0(0x2E) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_1B69D0();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        D_11377DC |= 0x80000000;
        ScreenEffectFadeStart(4, 0.0f);
        ST(0x18);
        break;
    case 0x18:
        if (DramaDemoMain(&D_01F2A4F0) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        ItemGet(V2001(0x16, 0x13));
        D_11377DC |= 0x80000000;
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x104);
        CharaDataDeleteOne(0x408);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        func_11FEC0(PL, 0);
        func_11FF20(PL, 0);
        s = &D_01F2A520;
        *(p = &q) = *s;
        shCharacterSetPosAfterDemo(PLN, p, 0.0f);
        shCharacterPlayerModelToPlayable();
        func_19AFA0(0x23);
        return 1;
    }
    return 0;
}
