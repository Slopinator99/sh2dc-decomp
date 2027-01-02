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
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern Q16 D_01F269D0;
f32 shGetDT();
s32 EvSubItemGet();
int SeCallPos(int sd_no, float volume, void *pos, int status);

s32 func_01F25900(void) {
    s32 temp_v1;
    Q16 q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        q = D_01F269D0;
        SeCallPos(0x4A48, 1.0f, &q, 0);
        D_1137700.i = 0;
        ST(0xA);
    case 0xA:
        D_1137700.f += shGetDT();
        if (evMessageStep(4) == 0) {
            break;
        }
        ST(0x10);
        asm { nop }
    case 0x10:
        D_1137700.f += shGetDT();
        if (!(D_1137700.f <= 2.5f)) {
            ST(9);
        }
        break;
    case 9:
        if (EvSubItemGet(V2001(0x21, 0x1E), 0xF) == 0) {
            break;
        }
        ST(0xD);
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
