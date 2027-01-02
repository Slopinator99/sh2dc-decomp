/* enREDCanSeePlayer (src/Enemy/en_red.c, beta debug symbols, fill) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

f32 *enGetPlayerPos(EnLOCAL_DATA *);
f32 enemyCheckSightLine(EnLOCAL_DATA *, f32 *, f32 *);
s32 enCheckSeeLight(EnLOCAL_DATA *);
f32 enREDGetFeelRange(void);
s32 enemyIsOnScreen(EnLOCAL_DATA *);
f32 enCalcDirection(f32 *, f32 *);
f32 shAngleRegulate(f32);
s32 enCheckNoDamageHuman(EnLOCAL_DATA *);
f32 shRandF(void);
extern s32 D_0058B338;
extern s32 enLocalWork_Status;

s32 enREDCanSeePlayer(EnLOCAL_DATA *arg0) {
    register f32 b;
    f32 *t;
    f32 a;
    s32 n;
    register V2001(f32, SubCharacter) *q;
    EnLOCAL_DATA *e;
    register f32 d;
    register f32 *p;

    e = arg0;
    p = enGetPlayerPos(arg0);
    n = D_0058B338;
    t = &e->scp->pos.x;
    d = enemyCheckSightLine(e, p, t);
    if (d >= 0.0f) {
        if (n > 0 && enCheckSeeLight(e)) {
            return 1;
        }
        return 0;
    }
    if (e->p_dist > enREDGetFeelRange()) {
        return 0;
    }
    if (enemyIsOnScreen(e) == 0) {
        return 1;
    }
    if (e->anim == 1 && e->anim_n < 48000) {
        return 1;
    }
#ifdef VERSION_2001
    q = e->scp;
    asm {
        lwc1 d, 0(p)
        lwc1 f8, 0x20(q)
        lwc1 f9, 8(p)
        lwc1 f10, 0x28(q)
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
        nop
    }
#else
    q = &e->scp->pos.x;
    asm {
        lwc1 d, 0(p)
        .word 0xC4A80000
        lwc1 f9, 8(p)
        .word 0xC4AA0008
        sub.s d, d, f8
        sub.s f9, f9, f10
        mula.s d, d
        madd.s d, f9, f9
        .word 0x46150544
    }
#endif
    a = shAngleRegulate(enCalcDirection(p, V2001(q, (f32 *)((s8 *)q + 0x20))) - e->scp->rot.y);
    asm {
        abs.s b, a
    }
    if (enCheckNoDamageHuman(e)) {
        if (d < 500.0f && a < 0.5235988f && a > -0.6981317f && shRandF() < 0.05f) {
            return 4;
        }
        return 1;
    }
    if (e->sslv == 2 && d < 500.0f && b < 0.5235988f) {
        return 5;
    }
    if (e->u.red.attack_count >= 3 && d < 1500.0f && b < 0.12217305f) {
        return 3;
    }
    if (d < 900.0f && b < 0.17453292f) {
        return 2;
    }
    if (d < 500.0f && a < 0.5235988f && a > -0.6981317f) {
        return 4;
    }
    if (enLocalWork_Status & 1) {
        return 0;
    }
    return 1;
}
