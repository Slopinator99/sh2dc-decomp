/* CFLAGS: -O2,p */
/* enEDBSetDamage: the original name, found by its place between known functions and by its code */
/* RODATA: 0x003C22F0 */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x34]; f32 x34; s8 p38[0x100]; f32 x138; s8 p13C[0x28]; f32 x164, x168, x16C; } Sb;
typedef struct { s8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9; s8 pA[0x16]; Sb *x20; s8 p24[0x2C]; f32 x50; s8 p54[0x84]; f32 xD8; s8 pDC[6]; s8 xE2; } St;
s32 enCheckSpray(St *); f32 enReduceHP(St *); s32 enemyGetOneHitMode(void); void enSetHitBack(St *); s32 enCheckCritical(St *); s32 enGetMode(void); f32 enGetPlayerDirection(St *); f32 enCalcAngleDifference(f32, f32);
s32 enEDBSetDamage(St *p) {
    s32 k;
    f32 sv;

    k = p->b8;
    if (enCheckSpray(p)) {
        enReduceHP(p);
        if ((p->b4 == 0 && enemyGetOneHitMode() != 0) || enemyGetOneHitMode() == 2) {
            p->x20->x16C = 0.0f;
            p->x20->x164 = 0.0f;
            return 1;
        }
        if (enemyGetOneHitMode()) {
            p->xD8 = 0.1f;
        }
        return 0;
    }
    p->xE2--;
    enSetHitBack(p);
    if (k >= 0x13 && k < 0x17) {
        p->x20->x138 *= 2.0f;
    } else if (k == 0x17) {
        p->x20->x138 *= 5.0f;
    } else if (enCheckCritical(p)) {
        if (k <= 0 || k > 6) {
            p->x20->x138 *= 2.0f;
        }
    }
    if (enGetMode() == 0) {
        enReduceHP(p);
        return 1;
    }
    if (p->b9 == 6 || (p->b9 == 1 && p->b2 == 5)) {
        if ((u32)(k - 1) <= 1 || (u32)(k - 12) <= 1) {
            if (enGetMode() > 1) {
                sv = p->x50;
                p->x20->x138 *= 0.4f;
                enReduceHP(p);
                p->x50 = sv;
                return p->x20->x164 <= 0.0f;
            }
        }
    }
    if (((u32)(k - 12) <= 1 || k == 15 || k == 18 || (u32)(k - 1) <= 1) && p->b2 == 6 && p->b3 < 4) {
        if (p->b4 == 1 && enGetMode() < 3) {
            p->xD8 = 0.5f;
        }
        p->x20->x138 *= 0.5f;
        enReduceHP(p);
        return p->x20->x164 <= 0.0f;
    }
    if (enReduceHP(p) <= 0.0f || p->b4 == 0) {
        if (p->x20->x164 > 0.0f && (u32)(k - 1) <= 1 && enCalcAngleDifference(p->x20->x34, enGetPlayerDirection(p)) > 1.5707964f && enGetMode() >= 2) {
            return 0;
        }
        return 1;
    }
    if (p->b9 == 9) {
        return 1;
    }
    switch (k) {
    case 17:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
        return 1;
    }
    p->xD8 = 0.5f;
    return 0;
}
