/* enemyUpdateSight: a name of ours, the original name is not known */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef struct {
    f32 range[4];
    f32 ang;
    f32 far[5];
    f32 r[3];
    f32 a[3];
} Tbl;
f32 *enGetPlayerPos(EnLOCAL_DATA *);
f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, f32 *);
f32 enCalcDirection(f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
s32 enCheckNoDamageHuman(EnLOCAL_DATA *);
s32 enCheckSeeLight(EnLOCAL_DATA *);
void enemySightTimerAdd(EnLOCAL_DATA *);
void enemySightTimerSub(EnLOCAL_DATA *);
s32 enGetMode(EnLOCAL_DATA *);
extern s32 enLocalWork_Status;
extern s32 D_0058B338;

s32 enemyUpdateSight(EnLOCAL_DATA *e, Tbl *t, f32 ang) {
    f32 d;
    f32 *u;
    s32 i;
    f32 *m;
    f32 a;
    s32 r;
    f32 *p;

    p = enGetPlayerPos(e);
    m = &e->scp->pos.x;
    d = enemyCheckSightLine(e, p, m);
    u = &e->scp->pos.x;
    a = enCalcAngleDifference(enCalcDirection(p, u), ang);
    d = -d;
    if (enLocalWork_Status & 1) {
        (*(f32 *)&e->timer) = 0.0f;
        if (d <= 0.0f || enCheckNoDamageHuman(e)) {
            return 0;
        }
        for (i = 0; i < 3 && t->r[i]; i++) {
            if (d < t->r[i] && a < t->a[i]) {
                return i + 3;
            }
        }
        return 0;
    }
    r = 1;
    if (d > 0.0f && d < t->range[D_0058B338] && a < t->ang) {
        if (enCheckSeeLight(e)) {
            enemySightTimerAdd(e);
            goto check;
        }
        if (!(*(f32 *)&e->timer)) {
            goto check;
        }
        enemySightTimerSub(e);
        return 0;
    }
    if (enCheckSeeLight(e)) {
        enemySightTimerAdd(e);
        goto check;
    }
    enemySightTimerSub(e);
    if (e->p_dist > t->far[enGetMode(e)]) {
        return 0;
    }
    r = 2;
check:
    if (enCheckNoDamageHuman(e) || d <= 0.0f) {
        return r;
    }
    for (i = 0; i < 3 && t->r[i]; i++) {
        if (d < t->r[i] && a < t->a[i]) {
            return i + 3;
        }
    }
    return r;
}
