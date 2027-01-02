/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
typedef struct { f32 x0, x4; } Hs; extern Hs D_0058B300;
s32 enCheckDamage(En *); f32 enReduceHP(En *); void enSetHitBack(En *); f32 enGetPlayerDistance(En *); void enMKNAnimeReset(En *, s32); void enSetNewSize(En *, f32, f32, f32, f32); f32 *enemyGetTargetPos(En *); void shSinCosV_Scale(f32 *, f32, f32); f32 shGetDT(void); s32 enCheckFloor(f32 *); s32 enGetStage(void); void enSoundCall3D(s32, f32 *, f32); void enMKNAnimeSet(En *, s32); void enFlagSetRotFloor(En *); void enSetTimer(En *, s32); s32 enReduceTimer(En *); void enFlagResetRotFloor(En *); void enFlagSetMoved(En *); void enAddHP(En *, f32); void enFlagSetNoDamage(En *); void enFlagResetNoDamage(En *);
static inline f32 sq(register f32 x) {
    asm { sqrt.s x, x }
    return x;
}
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#ifdef VERSION_2001
static inline void cpp(register Sc *s, register f32 *d) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
#endif
#define VY (*(f32 *)&dp->pE4[0])
#define X40 ((f32 *)&dp->p2C[0x14])
static inline s32 ftoi(register f32 x) {
    register s32 r;
    asm {
        .set noreorder
        cvt.w.s x, x
        mfc1 r, x
        V2001(, nop)
        .set reorder
    }
    return r;
}
void enMKNCtrlWaitJump(En *dp) {
    f32 pos[4];
    f32 *ppos;
    f32 d;

    if (enCheckDamage(dp)) {
        enReduceHP(dp);
        enSetHitBack(dp);
    }
    switch (dp->sub) {
    case 0:
        if (enGetPlayerDistance(dp) < 4000.0f) {
            dp->flags |= 0x8000;
            enMKNAnimeReset(dp, 0x1C);
            { f32 fa = 250.0f; f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; enSetNewSize(dp, fa, fb, fc, fd); }
            VY = -7500.0f;
            dp->sub++;
        }
        break;
    case 1:
        ppos = enemyGetTargetPos(dp);
        { Sc *c = dp->scp; f32 v = 2000.0f; f32 *q = X40; shSinCosV_Scale(q, c->ry, v); }
        d = VY;
        VY += 9800.0f * shGetDT();
        if (d < 0.0f) {
            dp->uC = 0;
            if (VY >= 0.0f) {
                d = enemyGetTargetPos(dp)[1] - dp->scp->pos[1];
                d = sq(0.25f + 2.0f * (30.0f * (30.0f * d)) / 9800.0f) - 1.0f;
                dp->uC = ftoi(30720.0f / d);
            }
        }
        X40[1] = VY;
#ifdef VERSION_2001
        { Sc *h1 = dp->scp; f32 *h0 = pos; cpp(h1, h0); }
#else
        {
            f32 *s = dp->scp->pos;
            {
                f32 * h0 = pos;
                f32 * h1 = s;
                cpv(h0, h1);
            }
        }
#endif
        if (pos[1] > ppos[1]) {
            pos[1] = ppos[1];
        }
        if (ppos[1] - dp->scp->pos[1] < 50.0f && enCheckFloor(pos)) {
            d = D_0058B300.x4;
            if (d <= dp->scp->pos[1]) {
                switch (enGetStage()) {
                case 2:
                    { f32 v = 1.0f; f32 *q = dp->scp->pos; enSoundCall3D(V2001N(0x9D3B, 0x9D33), q, v); }
                    break;
                case 3:
                    { f32 v = 1.0f; f32 *q = dp->scp->pos; enSoundCall3D(V2001N(0x9D46, 0x9D3E), q, v); }
                    break;
                }
                dp->scp->pos[1] = d;
                X40[1] = 0.0f;
                enMKNAnimeSet(dp, 0x1D);
                dp->flags &= 0xFFFF7FFD;
                dp->u4 = 1;
                enFlagSetRotFloor(dp);
                enSetTimer(dp, 30);
                dp->sub++;
            }
        }
        break;
    case 2:
        if (dp->time == -1 && enReduceTimer(dp) <= 0) {
            enMKNAnimeSet(dp, 0x17);
            enFlagResetRotFloor(dp);
            enFlagSetMoved(dp);
            
#ifdef VERSION_2001
            { f32 fa = 150.0f; f32 fb = 800.0f; f32 fc = 750.0f; enSetNewSize(dp, fa, fb, fc, 750.0f); }
#else
            { f32 fa = 150.0f; f32 fd = 750.0f; f32 fb = 800.0f; f32 fc = 750.0f; enSetNewSize(dp, fa, fb, fc, fd); }
#endif

            enAddHP(dp, 100.0f);
            enFlagSetNoDamage(dp);
            dp->sub++;
        }
        break;
    case 3:
        if (dp->time == -1) {
            enFlagResetNoDamage(dp);
            dp->act = 6;
            dp->sub = 0;
        }
        break;
    }
}
