/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "sh2_types.h"

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

typedef union { f32 f; s32 i; } FI;
typedef struct { u16 start, end; } Span;
extern volatile FI D_1137700;
extern volatile s32 D_1144FB8;
extern f32 D_1144FB0, D_1144FA8;
extern volatile s32 D_01F29120;
extern volatile u8 D_1236267;
extern Span D_01F28080[];
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u8 D_127AA80[];
extern s32 D_3D3450, D_01F280D0, D_01F280A0, D_11C1E80, D_3D2BA0, D_3D2B28;
void FcRead(s32 *, u8 *);
void CharaDataLoadDemo();
void DataLoadMessage();
void fsSync();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
void ScreenEffectFadeStart(s32, f32);
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
void EvSubPictureStart();
void evDrawCursorFade();
void shQzero(PicDraw_Data *, s32);
void PictureDraw(PicDraw_Data *);
f32 shGetDT(void);
void fontClear();
void fontMessageNum();
void EvSubMovieReady();
s32 EvSubMovieStart();
s32 movieGetLastExitStatus();
void EvSubMovieEnd();
void subtitleInit();
void shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
void subtitleDraw(f64);
s32 ScreenEffectFadeCheck();
void CharaDataDeleteOne();
void evSetEndingFlags();
void shSdBgmRequest();

#define FTOI(i, fv) { f32 _f = fv; asm { cvt.w.s _f, _f; mfc1 i, _f } }

s32 func_01F25B60(void) {
    s32 st;
    s32 r;
    PicDraw_Data m;

    st = D_1137720;
    switch (st) {
    case 0:
        { u8 *b = D_127AA80; FcRead(&D_3D3450, b); }
        CharaDataLoadDemo(&D_01F280D0, 0);
        DataLoadMessage(8);
        fsSync(0, -1);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        ScreenEffectFadeStart(4, 3.5f);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F280A0);
        if (!(D_1144FB0 <= D_1144FA8 - 75.0f)) {
            ScreenEffectFadeStart(2, 2.5f);
        }
        if (r == 0) {
            break;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(6);
        } else {
            ST(4);
        }
        break;
    case 4:
        ScreenEffectFadeStart(5, 0.0f);
        D_1137700.i = 0;
        D_01F29120 = 0;
        ST(0xA);
    case 0xA:
        EvSubPictureStart();
        shQzero(&m, 0x44);
        m.r = 0;
        m.g = 0;
        m.b = 0;
        m.status |= 0x10;
        PictureDraw(&m);
        evDrawCursorFade();
        D_1137700.f = D_1137700.f + 30.0f * shGetDT();
        if (D_1236267 == 1) {
            s32 v0x;
            { f32 f = D_1137700.f; asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 v0x, f } }
            if (v0x > D_01F28080[D_01F29120].end) {
                fontClear();
                D_01F29120 = D_01F29120 + 1;
                D_1144FB8 &= ~8;
            }
            {
                f32 f = D_1137700.f;
                s32 i;
                s32 t;
                asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 t, f }
                i = D_01F29120;
                if (t > D_01F28080[i].start && !((D_1144FB8 >> 3) & 1)) {
                    fontMessageNum(&D_11C1E80, (u16)(i + 0x1A));
                    D_1144FB8 |= 8;
                }
            }
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(6);
            asm { nop }
        }
        if (D_1137700.f < 1080.0f) {
            break;
        }
        D_1137700.i = 0;
        DataLoadMessage(0xA);
        ST(0x28);
        break;
    case 0x28:
        ScreenEffectFadeStart(3, 0.0f);
        EvSubMovieReady(&D_3D2BA0, 0, 0);
        if (EvSubMovieStart(1) == 0) {
            break;
        }
        ST(0x2B);
        break;
    case 0x2B:
        if (movieGetLastExitStatus() != 0) {
            ST(0x2C);
        } else {
            ST(0x2F);
        }
        break;
    case 0x2C:
        EvSubMovieEnd();
        ScreenEffectFadeStart(4, 5.0f);
        subtitleInit(&D_11C1E80);
        DataLoadMessage(0xB);
        D_1137700.i = 0;
        shSdCall(0x3F4, 0, 0, 0);
        shSdCall(V2001(0xEAA5, 0xEA9E), 0, 0, 0);
        ST(0x1F);
    case 0x1F:
        EvSubPictureStart();
        shQzero(&m, 0x44);
        m.r = 0;
        m.g = 0;
        m.b = 0;
        m.status |= 0x10;
        PictureDraw(&m);
        evDrawCursorFade();
        subtitleDraw(16.5f * shGetDT());
        D_1137700.f = D_1137700.f + shGetDT();
        if (((shSdStat() & 0xF0) == 0x40 || (shSdStat() & 0xF0) == 0x50) && !(D_1137700.f <= 15.0f)) {
            shSdCall(0x3F7, 0, 0, 0);
        }
        if (!(D_1137700.f <= 25.0f) || shPadGetTrigger(0, 4) != 0) {
            ScreenEffectFadeStart(2, 3.0f);
            if (ScreenEffectFadeCheck() != 0) {
                ST(6);
            }
        }
        break;
    case 0x2F:
        EvSubMovieEnd();
        ST(6);
    case 6:
        ScreenEffectFadeStart(3, 0.0f);
        EvSubMovieReady(&D_3D2B28, 0, 0);
        if (EvSubMovieStart(1) == 0) {
            break;
        }
        ST(0x2D);
        break;
    case 0x2D:
        EvSubMovieEnd();
        ST(0xD);
        break;
    case 0xD:
        ScreenEffectFadeStart(3, 0.0f);
        CharaDataDeleteOne(0x103);
        CharaDataDeleteOne(0x10A);
        CharaDataDeleteOne(0x433);
        CharaAdminPlayableDisplay(0xF);
        evSetEndingFlags(4);
        shSdBgmRequest(0x2B);
        D_1101B88 = 0xB;
        D_1101B8C = 0;
        D_1101B90 = 0;
        D_1101B94 = 0;
        D_1101B98 = 0;
        D_1101B9C = 0;
        return 1;
    }
    return 0;
}
