/* CFLAGS: -O2,p */
/* clCollectCharaALL (src/Collision/cl_main.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct {
    s32 x0;
    s32 x4; /* weight, 0 to 3 */
    s8 p8[8];
    f32 x10[4];
    f32 x20[4];
} Column;
/* see clSetCharaHitColumn */
typedef struct {
    Column x0;
    Column x30;
    void *x60;
    s8 p64[0xC];
    f32 x70[4];
    f32 x80[4];
    f32 x90[4];
    f32 xA0[4];
    f32 xB0;
    s32 xB4;
    s8 pB8[8];
    f32 xC0[4];
    s16 xD0;
    s16 xD2;
    void *xD4;
    s8 pD8[8];
} Hit;
typedef struct {
    f32 v[5];
} Rates;

extern Rates D_002D2BC0 __attribute__((aligned(16)));
extern Hit D_004C68C0[2][32];
extern s32 D_004CA0C0[2];
extern s32 D_004CA0C8;
void clAddCollectVector(f32 *, f32 *);
void clCheckBg2Chara(s32);
s32 clCheckSubColumnToColumn(ClHit *, f32 *, f32 *);
f32 shAtan2(f32, f32);
#define HIT(n) D_004C68C0[D_004CA0C8][n]

/* moves the characters out of each other and out of the map, at most three times */
void clCollectCharaALL(void) {
    ClHit res;
    VuVec push;
    s32 i;
    s32 moved;
    s32 n;
    s32 j;
    s32 diff;
    f32 len;
    Hit *hit;
    Hit *other;

    moved = 0;
    for (n = 0; n < 3; n++) {
        for (i = 0; i < D_004CA0C0[D_004CA0C8]; i++) {
            hit = &HIT(i);
            vuCopy(HIT(i).x80, hit->x0.x10);
            if (HIT(i).xC0[0] == 0.0f) {
                hit->x0.x10[0] += HIT(i).x90[0];
            } else if (HIT(i).xC0[0] * HIT(i).x90[0] < 0.0f) {
                hit->x0.x10[0] += HIT(i).xC0[0];
            } else if (fpAbs(HIT(i).xC0[0]) > fpAbs(HIT(i).x90[0])) {
                hit->x0.x10[0] += HIT(i).xC0[0];
            } else {
                hit->x0.x10[0] += HIT(i).x90[0];
            }
            if (HIT(i).xC0[2] == 0.0f) {
                hit->x0.x10[2] += HIT(i).x90[2];
            } else if (HIT(i).xC0[2] * HIT(i).x90[2] < 0.0f) {
                hit->x0.x10[2] += HIT(i).xC0[2];
            } else if (fpAbs(HIT(i).xC0[2]) > fpAbs(HIT(i).x90[2])) {
                hit->x0.x10[2] += HIT(i).xC0[2];
            } else {
                hit->x0.x10[2] += HIT(i).x90[2];
            }
            vuSub(HIT(i).x90, hit->x0.x10, HIT(i).x80);
            if (HIT(i).xD0 != 0) {
                len = vuLengthXZ(HIT(i).x90);
                if (hit->x0.x20[3] < len) {
                    len = hit->x0.x20[3] / len;
                    vuScale(HIT(i).x90, HIT(i).x90, len);
                    vuAdd(hit->x0.x10, HIT(i).x90, HIT(i).x80);
                }
            }
            if (HIT(i).x90[0] == 0.0f && HIT(i).x90[2] == 0.0f) {
                HIT(i).xB0 = 3.4028235e38f;
            } else {
                HIT(i).xB0 = shAtan2(HIT(i).x90[0], HIT(i).x90[2]);
            }
            if (HIT(i).xD0 != 0) {
                clCheckBg2Chara(i);
                if (HIT(i).xB4 != 0) {
                    vuAdd(hit->x0.x10, hit->x0.x10, HIT(i).xA0);
                }
            }
            *(u128 *)HIT(i).xC0 = 0;
            for (j = 0; j < D_004CA0C0[D_004CA0C8]; j++) {
                if (i != j && HIT(i).xD0 != 0 && HIT(j).xD0 != 0) {
                    other = &HIT(j);
                    if (clCheckSubColumnToColumn(&res, other->x0.x10, hit->x0.x10) != 0) {
                        res.x20[1] = 0.0f;
                        len = vuLengthXZ(res.x20);
                        if (hit->x0.x20[3] < len) {
                            len = hit->x0.x20[3] / len;
                            vuScale(res.x20, res.x20, len);
                        }
                        vuAdd(hit->x0.x10, hit->x0.x10, res.x20);
                        {
                            Rates rates __attribute__((aligned(16))) = D_002D2BC0;

                            diff = hit->x0.x4 - other->x0.x4;
                            vuScale(push, res.x20, 1.0f - rates.v[diff < 0 ? 0 : diff + 1]);
                        }
                        push[0] *= -1.0f;
                        push[2] *= -1.0f;
                        len = vuLengthXZ(push);
                        if (other->x0.x20[3] < len) {
                            len = other->x0.x20[3] / len;
                            vuScale(push, push, len);
                        }
                        clAddCollectVector(HIT(j).xC0, push);
                        moved++;
                    }
                }
            }
            *(u128 *)HIT(i).x90 = 0;
            if (HIT(i).xD0 != 0) {
                clCheckBg2Chara(i);
                if (HIT(i).xB4 != 0) {
                    vuAdd(hit->x0.x10, hit->x0.x10, HIT(i).xA0);
                }
            }
        }
        if (moved == 0) {
            break;
        }
        moved = 0;
    }
}
