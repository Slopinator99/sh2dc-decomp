/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p0[0x20]; f32 pos[4]; f32 rx, ry; s8 p38[0xC8]; s32 kind; s8 p104[0xC]; struct { s8 p0[0x20]; u16 k; s8 p22[6]; f32 f28, f2C; s8 p30[0x30]; s32 f60; } bi; } Sc;
typedef struct { s8 u0, u1, act, sub, u4, u5, u6, u7, u8_, u9; s16 uA, uC, uE; s32 flags; s32 time; s32 u18, u1C; Sc *scp; f32 ang; f32 u28; s8 p2C[0x18]; f32 u44, u48; s8 p4C[0x50]; f32 dist; s8 pA0[0x40]; s32 comm; s8 pE4[0xA]; s8 uEE; s8 pEF[0x21]; } En;
s32 enCheckSpray(En *); f32 enReduceHP(En *); s32 enCheckDamage(En *); void enSetHitBack(En *); s32 enGetMode(void); void enSetCommunication(s32, s32, f32 *, s32, f32); s32 enCheckDeath(En *); s32 enCheckInstantDeath(En *); void enemyCountKill(En *); void enSetTimer(En *, s32); s32 enReduceTimer(En *); s32 enCheckFinishedByHuman(En *); void enAnimeRestart(En *); void enAnimePause(En *); void enAddHP(En *, f32); s32 enCheckFloor(f32 *); void enFlagSetRotFloor(En *); void enAttackStart(En *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(En *); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(En *, f32); void enAttackCheck(En *, u8); void enemyClearBloodPools(void);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
void enTYUSetDownTime(En *); void enTYUSetStopTime(En *); void enTYUCheckNearPlayer(En *); extern s32 D_0058B2DC; typedef struct { s8 p0[0x14]; f32 x14; } Hr; extern Hr D_0058B2F0;
void enTYUCtrlDown(En *dp) {
    Hr *r;

    switch (dp->sub) {
    case 0:
        if (enCheckSpray(dp)) {
            *(s32 *)&((SubCharacter *)dp->scp)->battle.hp_rate = 0;
            *(s32 *)&((SubCharacter *)dp->scp)->battle.hp = 0;
        }
        if (enReduceHP(dp) <= 0.0f) {
            enTYUSetDownTime(dp);
        } else {
            enTYUSetStopTime(dp);
        }
        enSetHitBack(dp);
        if (enGetMode() > 0 && !(D_0058B2DC & 2)) {
            enSetCommunication(3, 1, SPOS, 180, 5000.0f);
        }
        enAnimePause(dp);
        if (enCheckDeath(dp)) {
            if (enGetMode() > 0) {
                { V2001S(f32 v = 5000.0f; f32 *q = SPOS, f32 v = 5000.0f; f32 *q = SPOS, f32 *q = SPOS; f32 v = 5000.0f); enSetCommunication(3, 1, q, 300, v); }
            }
            if (enCheckInstantDeath(dp)) {
                enemyCountKill(dp);
                dp->act = 8;
                dp->sub = 0;
                break;
            }
            enSetTimer(dp, 300);
            dp->sub = 2;
            break;
        }
        dp->sub++;
        break;
    case 1:
        if (enCheckDamage(dp)) {
            enReduceHP(dp);
            if (enCheckDeath(dp)) {
                if (enGetMode() > 0) {
                    { V2001S(f32 v = 5000.0f; f32 *q = SPOS, f32 v = 5000.0f; f32 *q = SPOS, f32 *q = SPOS; f32 v = 5000.0f); enSetCommunication(3, 1, q, 300, v); }
                }
                if (enCheckInstantDeath(dp)) {
                    enemyCountKill(dp);
                    dp->act = 8;
                    dp->sub = 0;
                    break;
                }
                enSetTimer(dp, 300);
                dp->sub = 2;
                break;
            }
            if (*(f32 *)&dp->p4C[4] <= 0.0f) {
                enTYUSetDownTime(dp);
            } else {
                enTYUSetStopTime(dp);
            }
            enSetHitBack(dp);
        }
        if (enReduceTimer(dp) > 0) {
            break;
        }
        if (enCheckFinishedByHuman(dp)) {
            break;
        }
        enAnimeRestart(dp);
        if (*(f32 *)&dp->p4C[4] <= 0.0f) {
            enAddHP(dp, 100.0f);
            dp->act = 3;
            dp->sub = 0;
        } else {
            dp->act = 1;
            dp->sub = 0;
        }
        break;
    case 2:
        if (enCheckDamage(dp)) {
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckInstantDeath(dp)) {
                enemyCountKill(dp);
                dp->act = 8;
                dp->sub = 0;
                break;
            }
            enSetTimer(dp, 300);
            break;
        }
        if (enReduceTimer(dp) > 0) {
            break;
        }
        enemyCountKill(dp);
        dp->act = 8;
        dp->sub = 0;
        break;
    case -1:
        enReduceHP(dp);
        dp->flags |= 0x22;
        dp->flags &= ~0x40;
        *(f32 *)&dp->p4C[0x28] = 1.5707964f;
        *(f32 *)&dp->p4C[0x2C] = 3.1415927f;
        dp->sub--;
    case -2:
        if (enCheckFloor(dp->scp->pos)) {
            r = &D_0058B2F0;
            if (r->x14 > dp->scp->pos[1] - 150.0f) {
                dp->flags &= ~0x22;
                enFlagSetRotFloor(dp);
                *(f32 *)&dp->p4C[0x28] = 0.0f;
                dp->scp->rx = 0.0f;
                *(f32 *)&dp->p4C[0x2C] = 0.0f;
                *(f32 *)dp->scp->p38 = 0.0f;
                dp->scp->pos[1] = r->x14;
                if (dp->u4 == 3 || (D_0058B2DC & 2)) {
                    dp->u4 = 2;
                } else {
                    dp->u4 = 0;
                }
                dp->sub = 0;
                break;
            }
        }
        dp->u44 = 1500.0f;
        break;
    }
    enTYUCheckNearPlayer(dp);
}
