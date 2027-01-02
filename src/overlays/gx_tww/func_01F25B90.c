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

typedef struct { u16 start, end; } Span;
extern f32 D_1137700;
extern volatile s32 D_1144FB8;
extern s32 D_01F2E9F0;
extern Span D_01F2DFF0[];
extern Span D_01F2E010[];
extern f32 D_01F2DFE0;
extern s32 D_01F2DFB0, D_01F2DFC0, D_11C1E80;
void playerSetEventFlag4000();
void playerRequestEventAnime();
void vcSetEventCamParamRefView(s32 *, s32, s32 *, s32, f32, s32);
void vcMoveAndSetCamera(s32, s32, s32, s32, s32, s32, s32, s32);
void DramaDemoFade();
f32 shGetDT(void);
void fontClear();
void fontMessageNum(s32 *, u16);
s32 shPadGetTrigger(s32, u64);
void vcReturnPreAutoCamWork(s32);

/* Subtitle timing. The second conversion in each state is inline asm with a leading nop (the original's load
   delay before cvt.w.s, which our compiler does not emit). */
s32 func_01F25B90(void) {
    s32 st;

    st = D_1137720;
    switch (st) {
    case 0:
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        vcSetEventCamParamRefView(&D_01F2DFB0, 0, &D_01F2DFC0, 0, D_01F2DFE0, 1);
        vcMoveAndSetCamera(0, 0, 0, 0, 0, 0, 0, 0);
        D_01F2E9F0 = 0;
        D_1137700 = 0.0f;
        D_1144FB8 = 0;
        ST(0x1E);
    case 0x1E:
        DramaDemoFade();
        D_1137700 = D_1137700 + 30.0f * shGetDT();
        if ((s32)D_1137700 > D_01F2DFF0[D_01F2E9F0].end) {
            fontClear();
            D_01F2E9F0 = D_01F2E9F0 + 1;
            D_1144FB8 &= ~8;
        }
        {
            f32 f = D_1137700;
            s32 i;
            s32 t;
            asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 t, f }
            i = D_01F2E9F0;
            if (t > D_01F2DFF0[i].start && !((D_1144FB8 >> 3) & 1)) {
                fontMessageNum(&D_11C1E80, i + 0x61);
                D_1144FB8 |= 8;
            }
        }
        if (!(D_1137700 <= 750.0f)) {
            ST(0x1F);
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
            asm { nop }
#endif
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            vcReturnPreAutoCamWork(1);
            ST(0xD);
        }
        break;
    case 0x1F:
        vcReturnPreAutoCamWork(1);
        D_01F2E9F0 = 0;
        D_1137700 = 0.0f;
        ST(0x20);
    case 0x20:
        DramaDemoFade();
        D_1137700 = D_1137700 + 30.0f * shGetDT();
        if ((s32)D_1137700 > D_01F2E010[D_01F2E9F0].end) {
            fontClear();
            D_01F2E9F0 = D_01F2E9F0 + 1;
            D_1144FB8 &= ~8;
        }
        {
            f32 f = D_1137700;
            s32 i;
            s32 t;
            asm { 
#if (!defined(VERSION_2001)) && !defined(VERSION_SAIGO)
nop;
#endif
cvt.w.s f, f; mfc1 t, f }
            i = D_01F2E9F0;
            if (t > D_01F2E010[i].start && !((D_1144FB8 >> 3) & 1)) {
                fontMessageNum(&D_11C1E80, i + 0x67);
                D_1144FB8 |= 8;
            }
        }
        if (!(D_1137700 <= 150.0f) || shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        fontClear();
        playerSetEventFlag4000(PL, 0);
        return 1;
    }
    return 0;
}
