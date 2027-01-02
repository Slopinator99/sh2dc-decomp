/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

void playerSetEventFlag4000();
void playerRequestEventAnime();
s32 evMessageStep();
void ScreenEffectFadeStart(s32, f32);
s32 EvSubFileLoadAndFadeOut();
s32 ScreenEffectFadeCheck();
void EvSubPictureStart();
void EvSubPictureDisplayOnly();
void evDrawCursorFade();
void EvSubPictureFilter();
s32 shPadGetTrigger(s32, u64);

#pragma opt_common_subs on
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377B8;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0

s32 gameGetReadBuffer();
void FcRead();
void EvSubPictureInit();
s32 fsSync();
void SeCall(s32, f32, s32);
extern volatile u32 layer_adr;
typedef struct { __int128 v; } Q16;
extern volatile u32 D_11378AC;
extern volatile s32 D_11444C0;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern s32 D_3D2CF0, D_3D2CF8;
extern Q16 D_01F27D80;
s32 FcGetFileSize();
s32 PlayerEventAnimeSuccessFrame();
void shCharacterAnimePause();
void shCharacterAnimeRestart();
s32 shCharacterAnimeIsEnd();
void func_01F266F0(f32);
f32 shGetDT();
int SeCallPos(int sd_no, float volume, void *pos, int status);
#define PF ((f32 *)D_3FF780)

s32 func_01F26290(void) {
    s32 temp_v1;
    s32 s;
    Q16 q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        V2001(D_11378AC |= 0x400000, D_11378AC|= 0x2);
        V2001(D_11378AC |= 0x800000, D_11378AC|= 0x4);
        playerSetEventFlag4000(PL, 1);
        ScreenEffectFadeStart(3, 0.0f);
        playerRequestEventAnime(0x4E21);
        FcRead(&D_3D2CF0, gameGetReadBuffer());
        s = (FcGetFileSize(&D_3D2CF0) + 0x7FF) & ~0x7FF;
        { s32 b = gameGetReadBuffer(); D_11444C0 = b + s; }
        FcRead(&D_3D2CF8, D_11444C0);
        ST(0x1B);
    case 0x1B:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(2);
    case 2:
        if (fsSync(1, -1) < 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        ST(3);
        break;
    case 3:
        func_01F266F0(0.0f);
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        ST(8);
        break;
    case 8:
        func_01F266F0(0.0f);
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        D_1137700.i = 0;
        ST(0x10);
        break;
    case 0x10:
        { f32 v = D_1137700.f + 0.5f * shGetDT(); f32 one; D_1137700.f = v; one = 1.0f;
        if (!(v <= one)) {
            D_1137700.i = 0x3F800000;
            ST(7);
        } }
        func_01F266F0(D_1137700.f);
        break;
    case 7:
        func_01F266F0(1.0f);
        if (shPadGetTrigger(0, 0x30000000000000ULL) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
        ST(4);
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        q = D_01F27D80;
        SeCallPos(0x4658, 1.0f, &q, 0);
        PF[8] = -102900.0f;
        PF[10] = 89000.0f;
        PF[13] = -1.5707964f;
        ScreenEffectFadeStart(4, 0.0f);
        shCharacterAnimeRestart(PL);
        ST(0x1C);
        break;
    case 0x1C:
        if (shCharacterAnimeIsEnd(PL) == 0) {
            break;
        }
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
