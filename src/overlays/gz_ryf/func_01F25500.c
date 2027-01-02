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
extern u32 D_11377B0[];
#define FLAGS D_11377B0
#define BIT(arr, n) ((arr[(n) >> 5] >> ((n) & 0x1F)) & 1)

extern volatile u16 D_1137C90;
extern volatile u32 D_11377E0;

s32 func_01F25500(void) {
    s32 i;
    s32 w;
    s32 a;
    s16 b;
    u16 c;
    s16 k;

    for (i = 0; D_01F296F0[i].a != 0; i++) {
        if (D_1137C90 == (s16)D_01F296F0[i].a) {
            break;
        }
    }
    if (D_01F296F0[i].a == 0) {
        return 1;
    }
    b = D_01F296F0[i].b;
    FLAGS[b >> 5] |= 1 << (b & 0x1F);
    D_11377E4 |= 0x40000000;
    for (i = 0; i < 6; i++) {
        if (D_1137C90 == D_01F29770[i]) {
            D_1137B90[i] += D_1137C6C[D_01F29770[i]];
            D_1137C6C[D_01F29770[i]] = 0;
        }
    }
    c = D_1137C90;
    D_1137C60[c >> 5] &= ~(1 << (c & 0x1F));
    D_1137C90 = 0;
    for (i = 0; (w = D_01F296F0[i].a) != 0; i++) {
        { s16 j = w; if (BIT(D_1137C60, j)) {
            break;
        } }
    }
    if (w == 0) {
        D_11377E0 |= 0x10000;
    }
    return 1;
}
