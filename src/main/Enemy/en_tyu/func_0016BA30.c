/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "sub_character.h"
#include "Enemy/en_types.h"
#include "enemy_work.h"
#pragma global_optimizer off

typedef int u128 __attribute__((mode(TI)));


s32 enCheckSpray(EnLOCAL_DATA *); f32 enReduceHP(EnLOCAL_DATA *); s32 enCheckDamage(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); s32 enGetMode(void); void enSetCommunication(s32, s32, f32 *, s32, f32); s32 enCheckDeath(EnLOCAL_DATA *); s32 enCheckInstantDeath(EnLOCAL_DATA *); void enKillCountUp(EnLOCAL_DATA *); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); s32 enCheckFinishedByHuman(EnLOCAL_DATA *); void enAnimeRestart(EnLOCAL_DATA *); void enAnimePause(EnLOCAL_DATA *); void enAddHP(EnLOCAL_DATA *, f32); s32 enCheckFloor(f32 *); void enFlagSetRotFloor(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enGetPlayerPos(EnLOCAL_DATA *); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enemyClearBloodPools(void);
#define SPOS ((f32 *)&dp->scp->pos)
void enTYUSetDownTime(EnLOCAL_DATA *); void enTYUSetStopTime(EnLOCAL_DATA *); void enTYUCheckNearPlayer(EnLOCAL_DATA *); extern s32 enLocalWork_Status; extern EnLineHit enLocalWork_HitResult;
void enTYUCtrlDown(EnLOCAL_DATA *dp) {
    EnLineHit *r;

    switch (dp->slv) {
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
        if (enGetMode() > 0 && !(enLocalWork_Status & 2)) {
            enSetCommunication(3, 1, SPOS, 180, 5000.0f);
        }
        enAnimePause(dp);
        if (enCheckDeath(dp)) {
            if (enGetMode() > 0) {
                { V2001S(f32 v = 5000.0f; f32 *q = SPOS, f32 v = 5000.0f; f32 *q = SPOS, f32 *q = SPOS; f32 v = 5000.0f); enSetCommunication(3, 1, q, 300, v); }
            }
            if (enCheckInstantDeath(dp)) {
                enKillCountUp(dp);
                dp->mlv = 8;
                dp->slv = 0;
                break;
            }
            enSetTimer(dp, 300);
            dp->slv = 2;
            break;
        }
        dp->slv++;
        break;
    case 1:
        if (enCheckDamage(dp)) {
            enReduceHP(dp);
            if (enCheckDeath(dp)) {
                if (enGetMode() > 0) {
                    { V2001S(f32 v = 5000.0f; f32 *q = SPOS, f32 v = 5000.0f; f32 *q = SPOS, f32 *q = SPOS; f32 v = 5000.0f); enSetCommunication(3, 1, q, 300, v); }
                }
                if (enCheckInstantDeath(dp)) {
                    enKillCountUp(dp);
                    dp->mlv = 8;
                    dp->slv = 0;
                    break;
                }
                enSetTimer(dp, 300);
                dp->slv = 2;
                break;
            }
            if (dp->endurance <= 0.0f) {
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
        if (dp->endurance <= 0.0f) {
            enAddHP(dp, 100.0f);
            dp->mlv = 3;
            dp->slv = 0;
        } else {
            dp->mlv = 1;
            dp->slv = 0;
        }
        break;
    case 2:
        if (enCheckDamage(dp)) {
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckInstantDeath(dp)) {
                enKillCountUp(dp);
                dp->mlv = 8;
                dp->slv = 0;
                break;
            }
            enSetTimer(dp, 300);
            break;
        }
        if (enReduceTimer(dp) > 0) {
            break;
        }
        enKillCountUp(dp);
        dp->mlv = 8;
        dp->slv = 0;
        break;
    case -1:
        enReduceHP(dp);
        dp->flag |= 0x22;
        dp->flag &= ~0x40;
        dp->trx = 1.5707964f;
        dp->trz = 3.1415927f;
        dp->slv--;
    case -2:
        if (enCheckFloor((f32 *)&dp->scp->pos)) {
            r = &enLocalWork_HitResult;
            if (r->cp[1] > dp->scp->pos.y - 150.0f) {
                dp->flag &= ~0x22;
                enFlagSetRotFloor(dp);
                dp->trx = 0.0f;
                dp->scp->rot.x = 0.0f;
                dp->trz = 0.0f;
                dp->scp->rot.z = 0.0f;
                dp->scp->pos.y = r->cp[1];
                if (dp->sslv == 3 || (enLocalWork_Status & 2)) {
                    dp->sslv = 2;
                } else {
                    dp->sslv = 0;
                }
                dp->slv = 0;
                break;
            }
        }
        dp->vec[1] = 1500.0f;
        break;
    }
    enTYUCheckNearPlayer(dp);
}
