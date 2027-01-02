/* CFLAGS: -O2,p */
/* enONISetDamage: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x138]; f32 battle_damage, battle_shock; s8 p140[0x24]; f32 battle_hp, battle_hp_max, battle_hp_rate; } P;
typedef struct E_ { s8 b0, b1, b2, b3, b4, b5, b6, b7, b8, p9[0x17]; P *scp; s8 p24[0x2C]; f32 endurance; s8 p54[0x74]; struct E_ *oni_other; } E;
void enResetDamage(E *); void enONISetSlowTime(E *); s32 enCheckSpray(E *); s32 enemyGetOneHitMode(void); s32 enCheckCritical(E *); s32 enCheckDeath(E *); void enONIStartDeath(E *);
s32 enONISetDamage(E *e) {
    s32 k = e->b8;

    if ((u32)(k - V2001(0x37, 0x31)) < 2) {
        enResetDamage(e);
        return 0;
    }
    if (!(e->b4 == 2 && ((u32)(k - 12) <= 1 || (u32)(k - 1) <= 1))) {
        enONISetSlowTime(e);
    }
    e->scp->battle_shock = 0.0f;
    if (e->b4 != 2) {
        e->endurance -= e->scp->battle_damage;
        if (e->endurance < 0.0f) {
            e->endurance = 0.0f;
        }
        enResetDamage(e);
    } else {
        if (enCheckSpray(e) && enemyGetOneHitMode() == 2) {
            e->scp->battle_hp = 0.0f;
        }
        if (enCheckCritical(e)) {
            e->scp->battle_damage *= 1.5f;
        }
        if (k == 6) {
            e->scp->battle_damage *= 1.5f;
        }
        if ((u32)(k - 0x11) < 2) {
            e->scp->battle_damage *= 5.0f;
        }
        if (k == 0xE || k == 0x11) {
            e->endurance = 0.0f;
        }
        if ((e->scp->battle_hp -= e->scp->battle_damage) < 0.0f) {
            e->endurance = 0.0f;
            if (k >= 0x13 && k < 0x17) {
                e->scp->battle_hp *= 0.5f;
            }
            if ((e->oni_other->scp->battle_hp += 0.75f * e->scp->battle_hp) < 0.0f) {
                e->oni_other->scp->battle_hp = 0.0f;
            }
            e->oni_other->scp->battle_hp_rate = 100.0f * (e->oni_other->scp->battle_hp / e->oni_other->scp->battle_hp_max);
            e->scp->battle_hp = 0.0f;
        }
        e->endurance -= e->scp->battle_damage;
        if (e->endurance < 0.0f) {
            e->endurance = 0.0f;
        }
        enResetDamage(e);
        e->scp->battle_hp_rate = 100.0f * (e->scp->battle_hp / e->scp->battle_hp_max);
        if (!((u32)(k - 12) <= 1) && !((u32)(k - 1) <= 1) && e->endurance <= 0.0f) {
            e->b2 = 8;
            e->b3 = 0;
            return 1;
        }
        if (enCheckDeath(e) && enCheckDeath(e->oni_other) && e->b2 < 8 && e->oni_other->b2 < 8) {
            enONIStartDeath(e);
            return 1;
        }
    }
    return 0;
}
