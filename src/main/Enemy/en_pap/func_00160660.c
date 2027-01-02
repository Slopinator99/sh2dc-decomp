/* CFLAGS: -O2,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* RODATA: 0x3C23F0 */

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); s32 enEDBCheckDamage(EnLOCAL_DATA *); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *); void enAttackStart(EnLOCAL_DATA *); void enInitPath(f32 *, f32); f32 *enemyGetTargetPos(EnLOCAL_DATA *); f32 enGetPlayerDirection(EnLOCAL_DATA *); s32 enGetPlayerWeapon(); f32 enGetPlayerAngle(EnLOCAL_DATA *); s32 enCheckPlayerCondition(EnLOCAL_DATA *); f32 shAngleRegulate(f32); f32 enCalcDirection(f32 *, f32 *); f32 enCalcAngleDifference(f32, f32); void enMoveAngle(f32 *, f32); void shSinCosV_Scale(f32 *, f32, f32); void enMoveAngleToPlayer(EnLOCAL_DATA *, f32); void enAttackCheck(EnLOCAL_DATA *, u8); void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagSetCritical(EnLOCAL_DATA *); void enFlagResetCritical(EnLOCAL_DATA *); s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
void enEDBSetAnime(EnLOCAL_DATA *, s32); void enEDBSetAnimeForce(EnLOCAL_DATA *, s32); s32 enEDBGetNearMeat(EnLOCAL_DATA *); s32 enEDBCheckArriveCorner(EnLOCAL_DATA *); s32 enEDBCheckMark(EnLOCAL_DATA *, s32); void enEDBSetMark(EnLOCAL_DATA *, s32); s32 enEDBCheckAttackStart(EnLOCAL_DATA *, f32); void enEDBGetSpeed(EnLOCAL_DATA *); void enEDBGetHoldSpeed(EnLOCAL_DATA *); f32 enEDBGetAimingSpeed(); f32 enEDBGetRunSpeed(EnLOCAL_DATA *); void enEDBAddAfford(EnLOCAL_DATA *); f32 enCheckPath(EnLOCAL_DATA *, f32 *, f32 *); void enEDBAutoRecovery(EnLOCAL_DATA *); s32 enEDBGetDefAfford(void); s32 enEDBGetPunchLimit(void); s32 enEDBIsOnScreen(EnLOCAL_DATA *);
#define SPOS ((f32 *)((s32)dp->scp + 0x20))
#define ST(a, s) dp->mlv = a; dp->slv = s;
#define XDC (dp->pA0[0x3C])
#define XE0 (*(s8 *)&dp->comm)
#define XE1 (((s8 *)&dp->comm)[1])
#define XE2 (((s8 *)&dp->comm)[2])
#define XE3 (((s8 *)&dp->comm)[3])
#define XE4 (dp->pE4[0])
#define XA8 (*(s32 *)&dp->pA0[8])
#define X40 ((f32 *)&dp->p2C[0x14])
#define SPD(v) { f32 a = v; f32 b = 850.0f; f32 c = 750.0f; f32 d = c; enSetNewSize(dp, a, b, c, d); }
#define TURN shAngleRegulate(enGetPlayerDirection(dp) - dp->scp->ry)
void enFlagSetRotFloor(EnLOCAL_DATA *); void enResetDamage(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); void enFlagSetLieDown(EnLOCAL_DATA *); s32 enCheckDeath(EnLOCAL_DATA *); void enSetBlur(); void enFlagResetMoved(EnLOCAL_DATA *); s32 enCheckAimedByHuman(EnLOCAL_DATA *); s32 enCheckInstantDeath(EnLOCAL_DATA *); void enemyCountKill(EnLOCAL_DATA *); void enAnimePause(EnLOCAL_DATA *); void enReduceHP(EnLOCAL_DATA *); void enSetHitBack(EnLOCAL_DATA *); s32 enCheckFinishedByHuman(EnLOCAL_DATA *); void enFlagResetRotFloor(EnLOCAL_DATA *); void enFlagResetLieDown(EnLOCAL_DATA *); void enFlagSetNoDamage(EnLOCAL_DATA *); void enFlagResetNoDamage(EnLOCAL_DATA *); void enAddHP(EnLOCAL_DATA *, f32); f32 shRandF(void); s32 enCalcTimer(s32);
#define XF(o) (*(f32 *)((s32)dp->scp + o))
#define X60 dp->hb_s
void enPAPSetAnime(EnLOCAL_DATA *, s32); void enPAPSetDc(EnLOCAL_DATA *); void enPAPSetDownTime(EnLOCAL_DATA *);
#define N0 (dp->u.pap.dc)
#define N1 (dp->u.pap.dcm)
#define DIE enemyCountKill(dp); enPAPSetAnime(dp, 0x1B); ST(9, 0)
#define UP enFlagResetRotFloor(dp); enFlagResetLieDown(dp); enFlagSetNoDamage(dp);
static inline f32 itof(register s32 v) {
    register f32 x;
    asm {
        ASM_NOREORDER
        mtc1 v, x
        cvt.s.w x, x
        ASM_REORDER
    }
    return x;
}
void enPAPCtrlDown(EnLOCAL_DATA *dp) {
    switch (dp->slv) {
    case 0:
        enFlagSetRotFloor(dp);
        enResetDamage(dp);
        if (dp->sslv == 0) {
            enFlagSetLieDown(dp);
        }
        { f32 a = 300.0f; f32 b = 250.0f; f32 c = 200.0f; enSetNewSize(dp, a, b, c, 250.0f); }
        if (enCheckDeath(dp)) {
            if (dp->sslv == 1) {
                enSetBlur();
                dp->flag |= 8;
                ST(8, 0)
                break;
            }
            enFlagResetMoved(dp);
            if (!enCheckAimedByHuman(dp) || enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            enPAPSetDc(dp);
            dp->slv = 4;
            break;
        }
        if (dp->sslv != 1) {
            enPAPSetDownTime(dp);
        } else {
            enSetTimer(dp, 0);
        }
        dp->slv++;
        break;
    case 1:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enAnimePause(dp);
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            dp->slv = 3;
            enSetTimer(dp, 60);
            break;
        }
        if (enReduceTimer(dp) <= 0 && !enCheckFinishedByHuman(dp)) {
            if (enGetMode() == 0 && dp->sslv != 1) {
                enPAPSetAnime(dp, 0x1B);
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                enemyCountKill(dp);
                ST(9, 0)
                break;
            }
            enPAPSetAnime(dp, 0x17);
            UP
            { f32 d = 650.0f; f32 a = 400.0f; f32 b = 650.0f; f32 c = 600.0f; enSetNewSize(dp, a, b, c, d); }
            enAddHP(dp, 100.0f);
            dp->slv = 2;
            break;
        }
        if (dp->flag & 0x2000) {
            if (dp->anim == 0x19) {
                if (200.0f * shRandF() < 100.0f - XF(0x16C)) {
                    enAnimePause(dp);
                    enAddHP(dp, 10.0f);
                }
            } else if (300.0f * shRandF() < 200.0f + XF(0x16C)) {
                enPAPSetAnime(dp, 0x19);
            } else {
                enAddHP(dp, 10.0f);
            }
        }
        break;
    case 2:
        if (dp->anim_n == -1) {
            enResetDamage(dp);
            enFlagResetNoDamage(dp);
            ST(2, 0)
        }
        break;
    case 3:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckDeath(dp)) {
                enFlagResetMoved(dp);
                if (dp->sslv == 1) {
                    enSetBlur();
                    dp->flag |= 8;
                    ST(8, 0)
                    break;
                }
                if (!enCheckAimedByHuman(dp) || enCheckInstantDeath(dp)) {
                    DIE
                    break;
                }
                enPAPSetDc(dp);
                dp->slv = 4;
                break;
            }
            if (enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            enSetTimer(dp, 60);
            break;
        }
        if (0.0f == X60 && enReduceTimer(dp) <= 0) {
            if (enGetMode() == 0 && dp->sslv != 1) {
                XF(0x16C) = 0.0f;
                XF(0x164) = 0.0f;
                DIE
                break;
            }
            if (enCheckFinishedByHuman(dp)) {
                dp->slv = 5;
                break;
            }
            enPAPSetAnime(dp, 0x17);
            enAddHP(dp, 50.0f);
            UP
            { f32 b = 650.0f; f32 d = 650.0f; f32 a = 400.0f; f32 c = 600.0f; enSetNewSize(dp, a, b, c, d); }
            dp->slv = 2;
        }
        break;
    case 4:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            X60 *= itof(N1 - N0) / (N1 + 1);
            if (++N0 >= N1 || enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            enSetTimer(dp, 200);
            break;
        }
        if (enReduceTimer(dp) <= 0) {
            DIE
        }
        break;
    case 5:
        if (enCheckDamage(dp)) {
            if (enCheckSpray(dp)) {
                XF(0x164) = 0.0f;
            }
            enReduceHP(dp);
            enSetHitBack(dp);
            if (enCheckInstantDeath(dp)) {
                DIE
                break;
            }
            enSetTimer(dp, 60);
            dp->slv = 3;
            break;
        }
        if (!enCheckFinishedByHuman(dp)) {
            enPAPSetAnime(dp, 0x17);
            enAddHP(dp, 50.0f);
            UP
            
#if defined(VERSION_2001) && defined(VERSION_PAL)
{ f32 b = 650.0f; f32 a = 400.0f; f32 c = 600.0f; enSetNewSize(dp, a, b, c, 650.0f); }
#else
{ f32 a = 400.0f; f32 b = 650.0f; f32 c = 600.0f; enSetNewSize(dp, a, b, c, 650.0f); }
#endif

            dp->slv = 2;
        }
        break;
    }
}
