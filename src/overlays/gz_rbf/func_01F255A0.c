/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
#pragma fast_fptosi on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef struct { __int128 v; } Q16;
typedef union { f32 f; s32 i; } FI;
typedef struct { u8 pad[0x20]; f32 x; s32 y; f32 z; u8 pad2[4]; s32 a, b, c; } Pl;
#define PLP ((Pl *)D_3FF780)
extern volatile u32 D_11378B4;
extern volatile u32 D_11378B0;
extern volatile FI D_1137700;
extern FI D_01F26A00;
extern volatile s32 D_01F26A08;
extern s32 D_01F26928, D_01F26930;
extern u8 D_127AA80[];
extern Q16 D_01F26940;
extern s32 D_3D2FD8, D_3D2FD0, D_01F26900, D_3D2D50, D_3D2D58;
void FcRead(s32 *, u8 *);
s32 FcGetFileSize(s32 *);
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
void CharaAdminPlayableDisplay();
s32 DramaDemoMain();
f32 shGetDT(void);
s32 EvSubFileLoadAndFadeOut();
void ScreenEffectFadeStart(s32, f32);
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void evDrawCursorFade();
s32 ScreenEffectFadeCheck();
s32 shPadGetTrigger(s32, u64);
s32 evMessageStep();
void EvSubPictureLayer(s32, s32, s32, s32, s32);
s32 EvSubItemGet();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
int SeCallPos(int sd_no, float volume, Q16 *pos, int status);

s32 func_01F255A0(void) {
    s32 play;
    s32 st;
    Q16 q;
    Q16 *p;
    Q16 *s;

    play = 0;
    st = D_1137720;
    switch (st) {
    case 0:
        V2001(D_11378B4 |= 0x20, D_11378B0 |= 0x10000);
        V2001(D_11378B4 |= 0x40, D_11378B0 |= 0x20000);
        { u8 *b = D_127AA80; FcRead(&D_3D2FD8, b); }
        D_01F26A08 = (s32)(D_127AA80 + ((FcGetFileSize(&D_3D2FD8) + 0x7FF) & ~0x7FF));
        FcRead(&D_3D2FD0, (u8 *)D_01F26A08);
        fsSync(0, -1);
        D_01F26A08 = charaDataGetJamesAnime(PL, D_01F26A08);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        D_1137700.i = 0;
        play = 1;
        D_01F26A00.f = 1.0f;
        CharaAdminPlayableDisplay(1);
        ST(0x16);
    case 0x16: {
        f32 v;
        f32 one;
        DramaDemoMain(&D_01F26900);
        v = D_1137700.f + shGetDT();
        D_1137700.f = v;
        one = 1.0f;
        if (!(v <= one)) {
            D_1137700.f = D_1137700.f - one;
            play = 1;
        }
        if (DramaDemoMain(&D_01F26900) == 0) {
            break;
        }
        ST(2);
        break;
    }
    case 2: {
        f32 v;
        f32 one;
        f32 w;
        v = D_1137700.f + shGetDT();
        D_1137700.f = v;
        one = 1.0f;
        if (!(v <= one)) {
            D_1137700.f = D_1137700.f - one;
            w = D_01F26A00.f - 0.3f;
            D_01F26A00.f = w;
            if (!(w <= 0.0f)) {
                play = 1;
            }
        }
        if (EvSubFileLoadAndFadeOut(0, &D_3D2D50, &D_3D2D58) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    }
    case 3: {
        f32 v;
        f32 one;
        f32 w;
        v = D_1137700.f + shGetDT();
        D_1137700.f = v;
        one = 1.0f;
        if (!(v <= one)) {
            D_1137700.f = D_1137700.f - one;
            w = D_01F26A00.f - 0.3f;
            D_01F26A00.f = w;
            if (!(w <= 0.0f)) {
                play = 1;
            }
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    }
    case 8:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        evDrawCursorFade();
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        D_1137700.i = 0;
        ST(0xA);
        break;
    case 0xA:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        evDrawCursorFade();
        if (evMessageStep(3) == 0) {
            break;
        }
        ST(9);
        break;
    case 9: {
        f32 v;
        v = D_1137700.f + shGetDT();
        D_1137700.f = v;
        if (!(v <= 1.0f)) {
            D_1137700.i = 0x3F800000;
            ST(0x12);
        }
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        {
            s32 c = 128.0f * D_1137700.f;
            s32 x = D_01F26928;
            s32 x4 = x + 0x400;
            s32 y = D_01F26930;
            EvSubPictureLayer(x, y, x4, y + 0x800, c);
        }
        evDrawCursorFade();
        break;
    }
    case 0x12:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        {
            s32 x = D_01F26928;
            s32 x4 = x + 0x400;
            s32 y = D_01F26930;
            EvSubPictureLayer(x, y, x4, y + 0x800, 0x80);
        }
        EvSubPictureFilter();
        evDrawCursorFade();
        if (EvSubItemGet(V2001(0x47, 0x44), 9) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        D_01F26A08 = charaDataGetJamesAnime(PL, D_01F26A08);
        CharaAdminPlayableDisplay(0xF);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        PLP->x = -60256.0f;
        PLP->y = 0;
        PLP->z = -18960.215f;
        PLP->c = 0;
        PLP->b = 0;
        PLP->a = 0;
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    if (play != 0) {
        s = &D_01F26940;
        *(p = &q) = *s;
        SeCallPos(0x44C5, D_01F26A00.f, p, 0);
    }
    return 0;
}
