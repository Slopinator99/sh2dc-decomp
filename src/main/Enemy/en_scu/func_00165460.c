/* CFLAGS: -O2,p */
/* RODATA: 0x3C2460 */
/* DATA: 0x2D4360 */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
extern s32 D_0058B2DC;
s32 enGetMode(void); void enemySetTargetHuman(En *, s32); s32 enGetPlace(void); void enSetSize(En *, f32, f32, f32, f32); void enSCUSetAnime(En *, s32); void enFlagSetMoved(En *); void enemySetMoveTarget(En *, f32, f32); void enSetSeeLightStatus(En *, f32, f32); f32 shRandF(void); s32 enCheckSleepIn(En *); void enSleepIn(En *);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void enSCUInitData(En *dp) {
    f32 vit[5] = { 400.0f, 400.0f, 700.0f, 1500.0f, 9999.0f };
    f32 end[5] = { 10.0f, 190.0f, 285.0f, 380.0f, 450.0f };
    s32 mode;
    f32 rate;

    mode = enGetMode();
    dp->u1 = 1;
    dp->act = 0;
    dp->sub = 0;
    enemySetTargetHuman(dp, 0);
    {
#if (defined(VERSION_2001)) || defined(VERSION_SAIGO)
        f32 *p = (f32 *)dp->scp;
        asm {
            lq t7, 32(p)
            sq t7, 192(dp)
        }
#else
        f32 *s = dp->scp->pos;
        cpv((f32 *)&dp->pA0[0x20], s);
#endif
    }
    switch (enGetPlace()) {
    case 0:
        dp->u4 = 3;
        break;
    default:
        dp->u4 = 6;
        break;
    }
    { f32 fa = 150.0f; f32 fb = 800.0f; f32 fc = 750.0f; f32 fd = 750.0f; enSetSize(dp, fa, fb, fc, fd); }
    dp->u5 = 2;
    enSCUSetAnime(dp, 1);
    switch (dp->scp->kind) {
    case 1:
        rate = 1.2f;
        break;
    case 2:
        rate = 0.5f;
        break;
    case 4:
        dp->u4 = -1;
    case 3:
        rate = 0.3f;
        dp->act = 10;
        dp->sub = 0;
        enSCUSetAnime(dp, 0x1A);
        V2001(if (!(D_0058B2DC & 4) && dp->scp->kind != 6), ) {
            { V2001S(f32 fa = 225.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f;, f32 fa = 225.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f;, f32 fa = 225.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f;) enSetSize(dp, fa, fb, fc, fd); }
#ifndef VERSION_2001
        } else {
            enSetSize(dp, 150.0f, 200.0f, 100.0f, 200.0f);
#endif
        }
        break;
    case 5:
        dp->act = 11;
        dp->sub = 0;
        enSCUSetAnime(dp, dp->u6 + 0x1A);
        return;
    case 8:
        rate = 1.0f;
        dp->u4 |= 0x18;
        dp->act = 5;
        dp->sub = 0;
        break;
#ifndef VERSION_2001
    case 18:
        dp->u4 |= 0x20;
#endif
    case 7:
        rate = 1.0f;
        dp->u4 |= 0x10;
        dp->act = 6;
        dp->sub = 0;
        break;
    case 13:
        enSCUSetAnime(dp, 0x1E);
        dp->act = 11;
        dp->sub = 0;
        {
            f32 h2 = 0;
            f32 h1 = 0;
            En * h0 = dp;
            enemySetMoveTarget(h0, h1, h2);
        }
        return;
    case 15:
        enSCUSetAnime(dp, 0x1F);
        dp->u1 = 4;
        enFlagSetMoved(dp);
        enemySetMoveTarget(dp, 1.0f, 1.0f);
        return;
    case 16:
        dp->u4 = V2001(0x40, 0x20);
        rate = 0.8f;
        break;
    case 17:
        dp->u4 = V2001(0x41, 0x21);
        dp->u1 = 4;
        return;
    case 14:
        enSCUSetAnime(dp, 0x20);
        dp->act = 11;
        dp->sub = 0;
        V2001(enemySetMoveTarget(dp, 0.0f, 0.0f);, { V2001S(, f32 b = 0.0f; f32 a = 0.0f;, f32 a = 0.0f; f32 b = 0.0f;) enemySetMoveTarget(dp, a, b); })
        return;
    case 6:
        dp->u4 &= ~2;
    default:
        rate = 1.0f;
        break;
    }
    enemySetMoveTarget(dp, rate * vit[mode], rate * end[mode]);
    enSetSeeLightStatus(dp, 1000.0f, 1500.0f);
    enFlagSetMoved(dp);
    *(f32 *)&dp->pE4[4] = 3.0f + 10.0f * shRandF();
    if (enCheckSleepIn(dp)) {
        enSleepIn(dp);
    }
}
