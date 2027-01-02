/* CFLAGS: -O2,p */
/* enEDBSetDamage: the original name, found by its place between known functions and by its code */
/* RODATA: 0x003C22F0 */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x34]; f32 rot_y; s8 p38[0x100]; f32 battle_damage; s8 p13C[0x28]; f32 battle_hp, battle_hp_max, battle_hp_rate; } Sb;
typedef struct { s8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9; s8 pA[0x16]; Sb *scp; s8 p24[0x2C]; f32 endurance; s8 p54[0x84]; f32 edb_speed; s8 pDC[6]; s8 edb_afford; } St;
s32 enCheckSpray(St *); f32 enReduceHP(St *); s32 enemyGetOneHitMode(void); void enSetHitBack(St *); s32 enCheckCritical(St *); s32 enGetMode(void); f32 enGetPlayerDirection(St *); f32 enCalcAngleDifference(f32, f32);
s32 enEDBSetDamage(St *p) {
    s32 k;
    f32 sv;

    k = p->b8;
    if (enCheckSpray(p)) {
        enReduceHP(p);
        if ((p->b4 == 0 && enemyGetOneHitMode() != 0) || enemyGetOneHitMode() == 2) {
            p->scp->battle_hp_rate = 0.0f;
            p->scp->battle_hp = 0.0f;
            return 1;
        }
        if (enemyGetOneHitMode()) {
            p->edb_speed = 0.1f;
        }
        return 0;
    }
    p->edb_afford--;
    enSetHitBack(p);
    if (k >= 0x13 && k < 0x17) {
        p->scp->battle_damage *= 2.0f;
    } else if (k == 0x17) {
        p->scp->battle_damage *= 5.0f;
    } else if (enCheckCritical(p)) {
        if (k <= 0 || k > 6) {
            p->scp->battle_damage *= 2.0f;
        }
    }
    if (enGetMode() == 0) {
        enReduceHP(p);
        return 1;
    }
    if (p->b9 == 6 || (p->b9 == 1 && p->b2 == 5)) {
        if ((u32)(k - 1) <= 1 || (u32)(k - 12) <= 1) {
            if (enGetMode() > 1) {
                sv = p->endurance;
                p->scp->battle_damage *= 0.4f;
                enReduceHP(p);
                p->endurance = sv;
                return p->scp->battle_hp <= 0.0f;
            }
        }
    }
    if (((u32)(k - 12) <= 1 || k == 15 || k == 18 || (u32)(k - 1) <= 1) && p->b2 == 6 && p->b3 < 4) {
        if (p->b4 == 1 && enGetMode() < 3) {
            p->edb_speed = 0.5f;
        }
        p->scp->battle_damage *= 0.5f;
        enReduceHP(p);
        return p->scp->battle_hp <= 0.0f;
    }
    if (enReduceHP(p) <= 0.0f || p->b4 == 0) {
        if (p->scp->battle_hp > 0.0f && (u32)(k - 1) <= 1 && enCalcAngleDifference(p->scp->rot_y, enGetPlayerDirection(p)) > 1.5707964f && enGetMode() >= 2) {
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
    p->edb_speed = 0.5f;
    return 0;
}
