/* CFLAGS: -O2,p */
/* enMoveExec (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));

extern f32 enLocalWork_HitResult_hobj[4];
void enCheckForbiddenArea(f32 *, f32 *, f32);
void enSetHitColumn(EnLOCAL_DATA *);
void enSetRotFloor(EnLOCAL_DATA *);
f32 enCheckPath2(EnLOCAL_DATA *, f32 *, f32 *);
f32 shAngleRegulate(f32);
f32 shGetDT(void);
void shRotVectorY(f32 *, f32 *, f32);

void enMoveExec(EnLOCAL_DATA *o) {
    VuVec next;
    VuVec d;
    VuVec to;
    VuVec from;
#ifndef VERSION_2001
    VuVec hit;
#endif
    f32 radius;
    f32 frames;
    f32 len;
    f32 k;
    f32 goal1;
    f32 diff1;
    f32 step2;
    f32 goal2;
    f32 v;
    f32 diff2;
    f32 step3;
    f32 goal3;
    f32 diff3;
    f32 step4;
    f32 goal4;
    f32 diff4;

    frames = 30.0f * shGetDT();
    if (o->flag & 0x800) {
        enSetRotFloor(o);
    }
    radius = o->trx;
    {
        f32 *rot = &o->scp->rot.x;
        f32 turn;
        f32 step;

        turn = shAngleRegulate(radius - *rot);
        step = 0.08726646f * frames;
        if (turn < -step) {
            radius = *rot - step;
        } else if (turn > step) {
            radius = *rot + step;
        }
        *rot = shAngleRegulate(radius);
    }
    radius = o->trz;
    {
        f32 *rot = (f32 *)((s8 *)&o->scp->rot.x + 8);
        f32 turn;
        f32 step;

        turn = shAngleRegulate(radius - *rot);
        step = 0.08726646f * frames;
        if (turn < -step) {
            radius = *rot - step;
        } else if (turn > step) {
            radius = *rot + step;
        }
        *rot = shAngleRegulate(radius);
    }
    radius = o->size;
    goal1 = o->new_size;
    if (goal1 != radius) {
        diff1 = goal1 - radius;
        if (diff1 < -25.0f) {
            radius -= 25.0f;
        } else if (diff1 > 25.0f) {
            radius += 25.0f;
        } else {
            radius = goal1;
        }
        o->size = radius;
    }
    v = o->tall;
    goal2 = o->new_tall;
    if (goal2 != v) {
        diff2 = goal2 - v;
        step2 = 20.0f * frames;
        if (diff2 < -step2) {
            v -= step2;
        } else if (diff2 > step2) {
            v += step2;
        } else {
            v = goal2;
        }
        o->tall = v;
    }
    k = o->center_y;
    goal3 = o->new_center;
    if (goal3 != k) {
        diff3 = goal3 - k;
        step3 = 20.0f * frames;
        if (diff3 < -step3) {
            k -= step3;
        } else if (diff3 > step3) {
            k += step3;
        } else {
            k = goal3;
        }
        o->center_y = k;
    }
    len = o->eye_y;
    goal4 = o->new_eye;
    if (goal4 != len) {
        diff4 = goal4 - len;
        step4 = 20.0f * frames;
        if (diff4 < -step4) {
            len -= step4;
        } else if (diff4 > step4) {
            len += step4;
        } else {
            len = goal4;
        }
        o->eye_y = len;
    }
    if (!(o->scp->battle.status & 2) || o->kind == 7 || o->kind == 0xC || o->kind == 5) {
        if (o->kind != 7 && o->kind != 0xA && o->kind != 0xF) {
            vuCopy(&o->scp->b_pos.x, &o->scp->pos.x);
        }
        vuScale(next, o->vec, shGetDT());
        if (o->tx != o->tx2 || o->tz != o->tz2) {
            *(u128 *)d = 0;
            d[0] = o->tx2 - o->tx;
            d[2] = o->tz2 - o->tz;
            o->tx2 = o->tx;
            o->tz2 = o->tz;
            shRotVectorY(d, d, o->scp->rot.y);
            vuAddXYZ(next, next, d);
        }
        if (o->hb_s) {
            *(u128 *)d = 0;
            d[0] = o->hb_x;
            d[2] = o->hb_z;
            k = o->hb_s *= 0.5f;
            vuScale(d, d, k);
            vuAddXYZ(next, next, d);
            if (o->hb_s < 1.0f) {
                o->hb_s = 0.0f;
            }
        }
        vuAddXYZ(next, &o->scp->pos.x, next);
        enCheckForbiddenArea(&o->scp->pos.x, next, radius);
        vuSub(d, next, &o->scp->pos.x);
        len = vuLength(d);
        if (len) {
#ifndef VERSION_2001
            if (!(o->flag & 0x18) && o->kind != 8) {
                vuScale(d, d, (len + 2.0f * radius) / len);
                vuAdd(to, &o->scp->pos.x, d);
                vuSub(from, &o->scp->pos.x, d);
                to[1] -= 50.0f;
                from[1] -= 50.0f;
                k = enCheckPath2(o, to, from);
                if (k > 0.0f && k <= len + 3.0f * radius) {
                    vuCopy(from, &o->scp->pos.x);
                    from[1] -= 50.0f;
                    vuCopy(hit, enLocalWork_HitResult_hobj);
                    if (enCheckPath2(o, from, to) < 0.0f) {
                        k = 0.5f * (radius / (len + radius));
                        vuScale(d, d, k);
                        vuSub(d, hit, d);
                        o->scp->pos.x = d[0];
                        o->scp->pos.y = next[1];
                        o->scp->pos.z = d[2];
                    }
                } else {
                    vuCopyPoint(&o->scp->pos.x, next);
                }
#else
            if (!(o->flag & 0x18)) {
#ifdef VERSION_PAL
                vuScale(d, d, (len + 2.0f * radius) / len);
#else
                vuScale(d, d, (len + radius) / len);
#endif
                vuAdd(to, &o->scp->pos.x, d);
                vuSub(from, &o->scp->pos.x, d);
                k = enCheckPath2(o, to, from);
#ifdef VERSION_PAL
                if (k > 0.0f && k <= len + 3.0f * radius) {
#else
                if (k >= len + radius) {
#endif
                    k = 0.5f * (radius / (len + radius));
                    vuScale(d, d, k);
                    vuSub(d, enLocalWork_HitResult_hobj, d);
                    o->scp->pos.x = d[0];
                    o->scp->pos.y = next[1];
                    o->scp->pos.z = d[2];
                } else {
                    vuCopyPoint(&o->scp->pos.x, next);
                }
#endif
            } else {
                vuCopyPoint(&o->scp->pos.x, next);
            }
        }
        *(u128 *)o->vec = 0;
        enSetHitColumn(o);
    }
}
