/* CFLAGS: -O1,p */
#include "types.h"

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
typedef struct { s16 a; s16 b; } Pair;
extern Pair D_01F296F0[];
extern s16 D_01F29770[];
extern u32 D_1137C60[];
extern u16 D_1137C6C[];
extern u16 D_1137B90[];
extern volatile u32 D_11377E4;
s32 EvSubQuestion();
s32 fontGetStatus();
void sh2gfw_Set_CaptureNowFB();
extern volatile s32 D_1101B88, D_1101B8C, D_1101B90, D_1101B94, D_1101B98, D_1101B9C;
extern u32 D_11377B0[];
#define FLAGS D_11377B0
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

s32 func_01F26310(void) {
    s32 temp_v1;
    s32 i;
    s16 a;
    s16 b;
    u16 *p;
    u16 *q;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        ST(0xA);
        break;
    case 0xA:
        if (EvSubQuestion(((D_11377E4 >> 30) & 1) ? 0x1F : 8) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            D_11377E4 |= 1;
            sh2gfw_Set_CaptureNowFB();
            ScreenEffectFadeStart(1, 1.0f);
            D_1101B88 = 6;
            D_1101B8C = 0;
            D_1101B90 = 0;
            D_1101B94 = 0;
            D_1101B98 = 0;
            D_1101B9C = 0;
            ST(0xD);
        } else if ((D_11377E4 >> 30) & 1) {
            ST(9);
        } else {
            ST(0xD);
        }
        break;
    case 9:
        if (EvSubQuestion(0xA) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ScreenEffectFadeStart(2, 0.0f);
            ST(4);
        } else {
            ST(0xD);
        }
        break;
    case 4:
        if (ScreenEffectFadeCheck() == 0) {
            break;
        }
        SeCall(0x2B21, 1.0f, 0);
        for (i = 0; (a = D_01F296F0[i].a) != 0; i++) {
            b = D_01F296F0[i].b;
            if (BIT(FLAGS, b)) {
                D_1137C60[(s16)a >> 5] |= 1 << ((s16)a & 0x1F);
                FLAGS[b >> 5] &= ~(1 << (b & 0x1F));
            }
        }
        for (i = 0; i < 6; i++) {
            q = &D_1137B90[i];
            p = &D_1137C6C[D_01F29770[i]];
            *p += *q;
            if (*p > 999) {
                *p = 999;
            }
            *q = 0;
        }
        D_11377E4 &= ~0x40000000;
        ScreenEffectFadeStart(4, 0.0f);
        ST(0xD);
        break;
    case 0xD:
        playerSetEventFlag4000(PL, 0);
        D_11377E4 &= ~1;
        return 1;
    }
    return 0;
}
