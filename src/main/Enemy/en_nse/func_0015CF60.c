/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckDamage(En *); void enSetNewSize(En *, f32, f32, f32, f32); f32 shRandF(void); f32 enNSEGetAttackRate(void); s32 enNSEUpdateSight(En *); s32 enGetMode(void); void enNSESetAnimeForce(En *, s32); void enNSESetAnime(En *, s32); void enNSEGetAttackSpeed(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); void enNSESoundAttackVoice(En *); void enAttackCheck(En *, u8); f32 enNSEGetRotSpeed(void); void enMoveAngleToPlayer(En *, f32); void enNSEAutoRecovery(En *);
static inline f32 chance(s32 n) {
    f32 k = 0.2f;
    return k + k * n;
}
void enNSECtrlAttack(En *dp) {
    f32 k;

    if (enCheckDamage(dp)) {
        dp->act = 4;
        dp->sub = 0;
        { f32 a = 150.0f; f32 c = 750.0f; f32 d = 750.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, d); };
        dp->flags &= ~0x400;
        return;
    }
    switch (dp->sub) {
    case 0:
        if (shRandF() < enNSEGetAttackRate()) {
            if (enNSEUpdateSight(dp) == 4 && (k = 0.2f, shRandF() < k + k * enGetMode())) {
                enNSESetAnimeForce(dp, 4);
            } else {
                enNSESetAnimeForce(dp, 3);
            }
        } else {
            enNSESetAnime(dp, 2);
            dp->sub = 2;
            break;
        }
        enNSEGetAttackSpeed(dp);
        { f32 c = 750.0f; f32 d = 750.0f; f32 a = 300.0f; f32 b = 800.0f; enSetNewSize(dp, a, b, c, d); };
        dp->flags |= 0x400;
        enAttackStart(dp);
        enInitPath(&dp->ang, dp->scp->ry);
        enNSESoundAttackVoice(dp);
        dp->sub++;
        break;
    case 1:
        if (*(s16 *)&dp->scp->p0[0x10] == 0x207) {
            enAttackCheck(dp, dp->u9 == 3 ? V2001(0x2E, 0x28) : V2001(0x2F, 0x29));
        } else {
            enAttackCheck(dp, dp->u9 == 3 ? V2001(0x30, 0x2A) : V2001(0x31, 0x2B));
        }
        if (enGetMode() >= 3 || dp->u9 == 3) {
            enMoveAngleToPlayer(dp, enNSEGetRotSpeed());
        }
        if (dp->time == -1) {
            if (enNSEUpdateSight(dp) >= 3) {
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
                enSetNewSize(dp, 150.0f, 800.0f, 750.0f, 750.0f);
                dp->flags &= ~0x400;
            }
        }
        break;
    case 2:
        if (dp->time == -1) {
            if (enNSEUpdateSight(dp) >= 3) {
                dp->sub = 0;
            } else {
                dp->act = 2;
                dp->sub = 0;
            }
        }
        break;
    }
    enNSEAutoRecovery(dp);
}
