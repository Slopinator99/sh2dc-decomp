/* CFLAGS: -O2,p */
/* clCollectCharaALL (src/Collision/cl_main.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh_collision.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct {
    s32 chk;
    s32 x4; /* weight, 0 to 3 */
    s8 p8[8];
    f32 cp[4];
    f32 cv[4];
} Column;
/* see clSetCharaHitColumn */
typedef struct {
    Column col;
    Column wcol;
    void *sc;
    s8 p64[0xC];
    f32 opos[4];
    f32 pos[4];
    f32 mvec[4];
    f32 wallcv[4];
    f32 mang;
    s32 wflg;
    s8 pB8[8];
    f32 ccvec[4];
    s16 movflg;
    s16 batflg;
    void *heightfunc;
    s8 pD8[8];
} Hit;

extern Float5 D_002D2BC0 __attribute__((aligned(16)));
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
            vuCopy(HIT(i).pos, hit->col.cp);
            if (HIT(i).ccvec[0] == 0.0f) {
                hit->col.cp[0] += HIT(i).mvec[0];
            } else if (HIT(i).ccvec[0] * HIT(i).mvec[0] < 0.0f) {
                hit->col.cp[0] += HIT(i).ccvec[0];
            } else if (fpAbs(HIT(i).ccvec[0]) > fpAbs(HIT(i).mvec[0])) {
                hit->col.cp[0] += HIT(i).ccvec[0];
            } else {
                hit->col.cp[0] += HIT(i).mvec[0];
            }
            if (HIT(i).ccvec[2] == 0.0f) {
                hit->col.cp[2] += HIT(i).mvec[2];
            } else if (HIT(i).ccvec[2] * HIT(i).mvec[2] < 0.0f) {
                hit->col.cp[2] += HIT(i).ccvec[2];
            } else if (fpAbs(HIT(i).ccvec[2]) > fpAbs(HIT(i).mvec[2])) {
                hit->col.cp[2] += HIT(i).ccvec[2];
            } else {
                hit->col.cp[2] += HIT(i).mvec[2];
            }
            vuSub(HIT(i).mvec, hit->col.cp, HIT(i).pos);
            if (HIT(i).movflg != 0) {
                len = vuLengthXZ(HIT(i).mvec);
                if (hit->col.cv[3] < len) {
                    len = hit->col.cv[3] / len;
                    vuScale(HIT(i).mvec, HIT(i).mvec, len);
                    vuAdd(hit->col.cp, HIT(i).mvec, HIT(i).pos);
                }
            }
            if (HIT(i).mvec[0] == 0.0f && HIT(i).mvec[2] == 0.0f) {
                HIT(i).mang = 3.4028235e38f;
            } else {
                HIT(i).mang = shAtan2(HIT(i).mvec[0], HIT(i).mvec[2]);
            }
            if (HIT(i).movflg != 0) {
                clCheckBg2Chara(i);
                if (HIT(i).wflg != 0) {
                    vuAdd(hit->col.cp, hit->col.cp, HIT(i).wallcv);
                }
            }
            *(u128 *)HIT(i).ccvec = 0;
            for (j = 0; j < D_004CA0C0[D_004CA0C8]; j++) {
                if (i != j && HIT(i).movflg != 0 && HIT(j).movflg != 0) {
                    other = &HIT(j);
                    if (clCheckSubColumnToColumn(&res, other->col.cp, hit->col.cp) != 0) {
                        res.nl[1] = 0.0f;
                        len = vuLengthXZ(res.nl);
                        if (hit->col.cv[3] < len) {
                            len = hit->col.cv[3] / len;
                            vuScale(res.nl, res.nl, len);
                        }
                        vuAdd(hit->col.cp, hit->col.cp, res.nl);
                        {
                            Float5 rates __attribute__((aligned(16))) = D_002D2BC0;

                            diff = hit->col.x4 - other->col.x4;
                            vuScale(push, res.nl, 1.0f - rates.v[diff < 0 ? 0 : diff + 1]);
                        }
                        push[0] *= -1.0f;
                        push[2] *= -1.0f;
                        len = vuLengthXZ(push);
                        if (other->col.cv[3] < len) {
                            len = other->col.cv[3] / len;
                            vuScale(push, push, len);
                        }
                        clAddCollectVector(HIT(j).ccvec, push);
                        moved++;
                    }
                }
            }
            *(u128 *)HIT(i).mvec = 0;
            if (HIT(i).movflg != 0) {
                clCheckBg2Chara(i);
                if (HIT(i).wflg != 0) {
                    vuAdd(hit->col.cp, hit->col.cp, HIT(i).wallcv);
                }
            }
        }
        if (moved == 0) {
            break;
        }
        moved = 0;
    }
}
