/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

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
extern volatile s32 layer_adr;
extern Q16 D_01F286A0;
extern Q16 D_01F286B0;
extern Q16 D_01F286C0;
void playerRequestEventAnime();
s32 PlayerEventAnimeSuccessFrame(void);
void shCharacterAnimePause();
s32 EvSubItemUse0(s32, s32, s32, s32, Q16 *, s32);
void ScreenEffectFadeStart(s32, f32);
s32 ScreenEffectFadeCheck(void);
void shCharacterAnimeRestart();
void playerRequestEventAnimeHold();
void shCharacterSetPosAfterDemo(f32, s32, Q16 *);

s32 func_01F26990(void) {
    s32 temp_v1;
    Q16 q1;
    Q16 q2;
    Q16 q3;
    Q16 *src;
    Q16 *pq;
    Q16 *pq2;
    Q16 *pq3;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x4E21);
        ST(0x10);
    case 0x10:
        if (PlayerEventAnimeSuccessFrame() == 0) {
            break;
        }
        shCharacterAnimePause(PL);
        ST(0xA);
    case 0xA:
        src = &D_01F286A0;
        pq = &q1;
        *pq = *src;
        if (EvSubItemUse0(V2001(0x29, 0x26), 6, 0x2B39, 0, pq, 0) == 0) {
            break;
        }
        ScreenEffectFadeStart(1, 0.0f);
    case 4:
        if (ScreenEffectFadeCheck() != 0) {
            ST(6);
        }
        break;
    case 6:
        src = &D_01F286B0;
        pq2 = &q2;
        *pq2 = *src;
        SeCallPos(0x2B36, 1.0f, (float *)pq2, 0);
        ScreenEffectFadeStart(4, 0.0f);
        shCharacterAnimeRestart(PL);
        playerRequestEventAnimeHold(0x65);
        layer_adr |= 0x8000;
        ST(3);
        src = &D_01F286C0;
        pq3 = &q3;
        *pq3 = *src;
        shCharacterSetPosAfterDemo(1.57079637f, PL, pq3);
    case 3:
        if (ScreenEffectFadeCheck() != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
