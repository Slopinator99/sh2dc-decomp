/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma fast_fptosi on
#pragma opt_common_subs on

extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
int SeCallPos(int sd_no, float volume, float *pos, int status);
void playerSetEventFlag4000();
s32 evMessageStep();
typedef union { f32 f; s32 i; } FI;
typedef struct { u16 a; u16 b; } Pair;
extern FI D_1137700;
extern volatile s32 D_1144FB8;
extern s32 D_01F2E9F8;
extern s32 D_01F2DF40;
extern s32 D_01F2DF50;
extern f32 D_01F2DF70;
extern Pair D_01F2DF80[];
extern s32 D_01F2DF90;
extern f32 D_01F2DFA0;
extern s32 D_11C1E80;
void playerRequestEventAnimeHold();
void DramaDemoFade(void);
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void shCharacterSetPosAfterDemo(s32, s32 *, f32);
f32 shGetDT(void);
void fontClear(void);
void fontMessageNum(s32 *, u16);
s32 shPadGetTrigger(s32, u64);
void vcReturnPreAutoCamWork(s32);

s32 func_01F25500(void) {
    s32 temp_v1;
    s32 i;
    s32 u;
    s32 t;

    temp_v1 = D_1137720;
    switch (temp_v1) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnimeHold(0x65);
        vcSetEventCamParamRefView(&D_01F2DF40, 0, &D_01F2DF50, 0, D_01F2DF70, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        shCharacterSetPosAfterDemo(PL, &D_01F2DF90, D_01F2DFA0);
        D_1137700.i = 0;
        D_01F2E9F8 = 0;
        D_1144FB8 = 0;
        ST(0xA);
    case 0xA:
        DramaDemoFade();
        D_1137700.f += 30.0f * shGetDT();
        u = D_1137700.f;
        if (D_01F2DF80[D_01F2E9F8].b < u) {
            fontClear();
            D_01F2E9F8++;
            D_1144FB8 &= ~8;
        }
        {
            f32 g = D_1137700.f;
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
            asm { nop }
#endif
            t = g;
        }
        i = D_01F2E9F8;
        if (D_01F2DF80[i].a < t && !((D_1144FB8 >> 3) & 1)) {
            fontMessageNum(&D_11C1E80, i + 0x6F);
            D_1144FB8 |= 8;
        }
        if (!(D_1137700.f <= 270.0f) || shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            fontClear();
            ST(0xD);
        }
        break;
    case 0xD:
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
