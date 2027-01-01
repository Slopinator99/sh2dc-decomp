/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
/* DATA: 0x2D37B8 */

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
typedef struct { u16 anm; s16 a, b; } Rg; typedef struct { u16 anm, k; } An; extern An EnMKNAnime[];
s32 enCheckDamage(En *); void enSetNewSize(En *, f32, f32, f32, f32); void enFlagSetMoved(En *); f32 shRandF(void); void enMKNAnimeSet(En *, u16); void enAnimeSetDirectFrame(En *, s32, u16, s16); void enAnimeFrameSet(En *, u16); void enAnimePause(En *); s32 enReduceTimer(En *); void enSetCommunication(s32, s32, f32 *, s32, f32); void enAnimeRestart(En *); void enInitPath(f32 *, f32); void enAttackStart(En *); void enAttackCheck(En *, u8); void enMoveAngleToPlayer(En *, f32); s32 enMKNCanSeePlayer2(En *); void enSetTimer(En *, s32); s32 enCommunicateTribe(s32, f32 *);
#define XA8 (*(s32 *)&dp->pA0[8])
#define XE8 (*(s16 *)&dp->pE4[4])
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}
void enMKNCtrlMannequin(En *dp) {
    s32 shr0;
    Rg pose[2] = { { 3, 0, 17 }, { 4, 0, 17 } };
    s32 t;

    if (enCheckDamage(dp)) {
        enSetNewSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
        dp->act = 9;
        dp->sub = 0;
        enFlagSetMoved(dp);
        return;
    }
    switch (dp->sub) {
    case 0:
        t = ftoi(2.0f * shRandF());
        { u16 k = pose[t].anm; enMKNAnimeSet(dp, k); }
        XE8 = ftoi(pose[t].a + (pose[t].b - pose[t].a + 1) * shRandF());
        enAnimeSetDirectFrame(dp, dp->u9, (shr0 = EnMKNAnime[dp->u9].anm), shr0 = XE8);
        XA8 = 5;
        dp->sub++;
        break;
    case 1:
        enAnimeFrameSet(dp, XE8);
        if (--XA8 <= 0) {
            enAnimePause(dp);
            dp->sub++;
        }
        break;
    case 3:
        if (enReduceTimer(dp) <= 0) {
            enSetCommunication(2, 1, (f32 *)((s32)dp->scp + 0x20), 2, 1000.0f);
            enFlagSetMoved(dp);
            enAnimeRestart(dp);
            enInitPath(&dp->ang, dp->scp->ry);
            enAttackStart(dp);
            enSetNewSize(dp, 350.0f, 800.0f, 750.0f, 750.0f);
            dp->sub++;
        }
        return;
    case 4:
        { u16 k; if (dp->u9 == 3) { k = V2001(0x2C, 0x26); } else { k = V2001(0x2D, 0x27); } enAttackCheck(dp, k); }
        enMoveAngleToPlayer(dp, 0.017453292f);
        if (dp->time == -1) {
            { f32 fb = 800.0f; f32 fa = 150.0f; f32 fc = 750.0f; f32 fd = 750.0f; enSetNewSize(dp, fa, fb, fc, fd); }
            dp->act = 5;
            dp->sub = 0;
            if (dp->u4 == 0) {
                dp->u4 = 1;
            }
        }
        return;
    }
    t = enMKNCanSeePlayer2(dp);
    if (t == 2) {
        enSetCommunication(2, 1, (f32 *)((s32)dp->scp + 0x20), 2, 1000.0f);
        dp->act = 8;
        dp->sub = 0;
        enFlagSetMoved(dp);
        if (dp->u4 == 0) {
            dp->u4 = 1;
        }
    } else if (t == 1) {
        enSetTimer(dp, 0);
        dp->sub = 3;
    } else if (enCommunicateTribe(2, dp->scp->pos) && dp->sub != 3) {
        enSetTimer(dp, 90);
        dp->sub = 3;
    }
}
