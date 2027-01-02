/* CFLAGS: -O1,p */
#include "types.h"

#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
typedef struct { __int128 v; } Q16;
typedef union { f32 f; s32 i; } FI;
extern FI D_1137700;
extern volatile u32 D_11377BC;
extern s32 D_3D26A0;
extern s32 D_3D26A8;
extern Q16 D_01F27930;
void playerRequestEventAnime();
s32 EvSubFileLoadAndFadeOut(s32, s32 *, s32 *);
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);
void EvSubPictureStart(void);
void EvSubPictureDisplayOnly(void);
void func_01F264A0(void);
void evDrawCursorFade(void);
void func_01F26820(void);
f32 shGetDT(void);
s32 shPadGetTrigger(s32, u64);

s32 func_01F261D0(void) {
    s32 temp_v1;
    Q16 q;
    Q16 *src;
    Q16 *pq;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(2);
    case 2:
        if (EvSubFileLoadAndFadeOut(0, &D_3D26A0, &D_3D26A8) == 0) {
            break;
        }
        ScreenEffectFadeStart(4, 0.0f);
        D_1137700.i = 0;
        ST(3);
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F264A0();
        evDrawCursorFade();
        if (ScreenEffectFadeCheck() != 0) {
            ST(8);
        }
        break;
    case 8:
        func_01F26820();
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_01F264A0();
        evDrawCursorFade();
        if ((D_11377BC >> 12) & 1) {
            D_1137700.f += shGetDT();
            if (!(D_1137700.f <= 0.2f)) {
                ScreenEffectFadeStart(1, 0.0f);
                ST(4);
            }
        } else if (shPadGetTrigger(0, 0x20000000000000ULL) != 0) {
            ScreenEffectFadeStart(1, 0.0f);
            ST(4);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        if ((D_11377BC >> 12) & 1) {
            src = &D_01F27930;
            pq = &q;
            *pq = *src;
            SeCallPos(0x3E88, 1.0f, (float *)pq, 0);
        }
        playerSetEventFlag4000(PL, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
