/* CFLAGS: -O2,p */
/* enMoveExec (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct {
    s8 p0[0x20];
    f32 x20[4];
    f32 x30[4];
    s8 p40[0xA0];
    f32 xE0[4];
    s8 pF0[0x80];
    s32 x170;
} Chara;
typedef struct {
    s8 x0;
    s8 p1[0xF];
    s32 x10;
    s8 p14[0xC];
    Chara *x20;
    s8 p24[0x1C];
    f32 x40[4];
    s8 p50[8];
    f32 x58;
    f32 x5C;
    f32 x60;
    f32 x64;
    f32 x68;
    f32 x6C;
    f32 x70;
    f32 x74;
    f32 x78;
    f32 x7C;
    f32 x80;
    f32 x84;
    f32 x88;
    f32 x8C;
    f32 x90;
    f32 x94;
    f32 x98;
} Enemy;

extern f32 D_0058B300[4];
void enCheckForbiddenArea(f32 *, f32 *, f32);
void enSetHitColumn(Enemy *);
void enSetRotFloor(Enemy *);
f32 func_001490E0(Enemy *, f32 *, f32 *);
f32 shAngleRegulate(f32);
f32 shGetDT(void);
void shRotVectorY(f32 *, f32 *, f32);

void enMoveExec(Enemy *o) {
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
    if (o->x10 & 0x800) {
        enSetRotFloor(o);
    }
    radius = o->x74;
    {
        f32 *rot = o->x20->x30;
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
    radius = o->x78;
    {
        f32 *rot = (f32 *)((s8 *)o->x20->x30 + 8);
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
    radius = o->x7C;
    goal1 = o->x80;
    if (goal1 != radius) {
        diff1 = goal1 - radius;
        if (diff1 < -25.0f) {
            radius -= 25.0f;
        } else if (diff1 > 25.0f) {
            radius += 25.0f;
        } else {
            radius = goal1;
        }
        o->x7C = radius;
    }
    v = o->x84;
    goal2 = o->x88;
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
        o->x84 = v;
    }
    k = o->x8C;
    goal3 = o->x90;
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
        o->x8C = k;
    }
    len = o->x94;
    goal4 = o->x98;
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
        o->x94 = len;
    }
    if (!(o->x20->x170 & 2) || o->x0 == 7 || o->x0 == 0xC || o->x0 == 5) {
        if (o->x0 != 7 && o->x0 != 0xA && o->x0 != 0xF) {
            vuCopy(o->x20->xE0, o->x20->x20);
        }
        vuScale(next, o->x40, shGetDT());
        if (o->x64 != o->x6C || o->x68 != o->x70) {
            *(u128 *)d = 0;
            d[0] = o->x6C - o->x64;
            d[2] = o->x70 - o->x68;
            o->x6C = o->x64;
            o->x70 = o->x68;
            shRotVectorY(d, d, o->x20->x30[1]);
            vuAddXYZ(next, next, d);
        }
        if (o->x60) {
            *(u128 *)d = 0;
            d[0] = o->x58;
            d[2] = o->x5C;
            k = o->x60 *= 0.5f;
            vuScale(d, d, k);
            vuAddXYZ(next, next, d);
            if (o->x60 < 1.0f) {
                o->x60 = 0.0f;
            }
        }
        vuAddXYZ(next, o->x20->x20, next);
        enCheckForbiddenArea(o->x20->x20, next, radius);
        vuSub(d, next, o->x20->x20);
        len = vuLength(d);
        if (len) {
#ifndef VERSION_2001
            if (!(o->x10 & 0x18) && o->x0 != 8) {
                vuScale(d, d, (len + 2.0f * radius) / len);
                vuAdd(to, o->x20->x20, d);
                vuSub(from, o->x20->x20, d);
                to[1] -= 50.0f;
                from[1] -= 50.0f;
                k = func_001490E0(o, to, from);
                if (k > 0.0f && k <= len + 3.0f * radius) {
                    vuCopy(from, o->x20->x20);
                    from[1] -= 50.0f;
                    vuCopy(hit, D_0058B300);
                    if (func_001490E0(o, from, to) < 0.0f) {
                        k = 0.5f * (radius / (len + radius));
                        vuScale(d, d, k);
                        vuSub(d, hit, d);
                        o->x20->x20[0] = d[0];
                        o->x20->x20[1] = next[1];
                        o->x20->x20[2] = d[2];
                    }
                } else {
                    vuCopyPoint(o->x20->x20, next);
                }
#else
            if (!(o->x10 & 0x18)) {
#ifdef VERSION_PAL
                vuScale(d, d, (len + 2.0f * radius) / len);
#else
                vuScale(d, d, (len + radius) / len);
#endif
                vuAdd(to, o->x20->x20, d);
                vuSub(from, o->x20->x20, d);
                k = func_001490E0(o, to, from);
#ifdef VERSION_PAL
                if (k > 0.0f && k <= len + 3.0f * radius) {
#else
                if (k >= len + radius) {
#endif
                    k = 0.5f * (radius / (len + radius));
                    vuScale(d, d, k);
                    vuSub(d, D_0058B300, d);
                    o->x20->x20[0] = d[0];
                    o->x20->x20[1] = next[1];
                    o->x20->x20[2] = d[2];
                } else {
                    vuCopyPoint(o->x20->x20, next);
                }
#endif
            } else {
                vuCopyPoint(o->x20->x20, next);
            }
        }
        *(u128 *)o->x40 = 0;
        enSetHitColumn(o);
    }
}
