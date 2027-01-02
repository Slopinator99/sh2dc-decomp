/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(EnLOCAL_DATA *); s32 enCheckSpray(EnLOCAL_DATA *); f32 enReduceHP(EnLOCAL_DATA *); void enMKNAnimeSet(EnLOCAL_DATA *, s32); f32 enCalcDirection(f32 *, f32 *); f32 enMKNGetRotSpeed(void); void enMoveAngle(f32 *, f32); void enAttackCheck(EnLOCAL_DATA *, s32); void enAttackStart(EnLOCAL_DATA *); EnLOCAL_DATA *enGetNearOtherEnemy(EnLOCAL_DATA *); s8 enemyGetRankLevel(void); s32 shRandI(void); void enInitPath(f32 *, f32); s32 enGetMode(void); void enSetTimer(EnLOCAL_DATA *, s32); s32 enReduceTimer(EnLOCAL_DATA *);
static inline f32 absf(register f32 x) {
    asm { abs.s x, x }
    return x;
}
static inline f32 dxz(register f32 *a, register f32 *b) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 8(a)
        lwc1 f10, 8(b)
        sub.s r, r, f8
        sub.s f9, f9, f10
        mula.s r, r
        madd.s r, f9, f9
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline f32 dyf(f32 a, f32 b) {
    return absf(a - b);
}
static inline u8 m1(EnLOCAL_DATA *dp) {
    if (dp->anim == 3) {
        return V2001(0x2C, 0x26);
    }
    return V2001(0x2D, 0x27);
}
static inline u8 m2(EnLOCAL_DATA *dp) {
    if (dp->anim == 3) {
        return 4;
    }
    return 3;
}
void enMKNCtrlConfuse(EnLOCAL_DATA *dp) {
    EnLOCAL_DATA *tp;
    u8 m;
    if (enCheckDamage(dp)) {
        if (enCheckSpray(dp)) {
            if (dp->slv != 4) {
                dp->slv = 0;
            }
        } else {
            dp->mlv = 9;
            dp->slv = 0;
            return;
        }
    }
    if (dp->slv == 0) {
        enReduceHP(dp);
        enMKNAnimeSet(dp, 2);
        dp->slv++;
    }
    if (dp->slv >= 4) {
        tp = dp->u.mkn.tp;
        {
            f32 * h0 = &tp->scp->pos.x;
            dp->path.markangle = enCalcDirection(h0, &dp->scp->pos.x);
        }
        enMoveAngle(&dp->path.angle, enMKNGetRotSpeed());
        dp->scp->rot.y = dp->path.angle;
        m = m1(dp);
        enAttackCheck(dp, m);
        if (dp->anim_n == -1) {
            if (++dp->slv < 6) {
                enAttackStart(dp);
                m = m2(dp);
                enMKNAnimeSet(dp, m);
            } else {
                dp->mlv = 5;
                dp->slv = 0;
            }
        }
        return;
    }
    if (dp->slv == 1 && dp->anim_n == -1) {
        tp = enGetNearOtherEnemy(dp);
        if (tp != 0 && enemyGetRankLevel() && dyf(tp->scp->pos.y, dp->scp->pos.y) < 250.0f && dxz(&tp->scp->pos.x, &dp->scp->pos.x) < 1000.0f) {
            dp->u.mkn.tp = tp;
            enAttackStart(dp);
            enMKNAnimeSet(dp, ((shRandI() >> 20) & 1) + 3);
            enInitPath(&dp->path.angle, dp->scp->rot.y);
            dp->slv = 4;
        } else {
            dp->slv++;
            enSetTimer(dp, 600 - enGetMode() * 90);
        }
    } else if (dp->slv == 2 && enReduceTimer(dp) <= 0) {
        dp->mlv = 5;
        dp->slv = 0;
    }
}
