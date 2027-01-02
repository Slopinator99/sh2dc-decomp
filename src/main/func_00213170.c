/* CFLAGS: -O2,p */
/* enONISetDamage: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x138]; f32 x138, x13C; s8 p140[0x24]; f32 x164, x168, x16C; } P;
typedef struct E_ { s8 b0, b1, b2, b3, b4, b5, b6, b7, b8, p9[0x17]; P *x20; s8 p24[0x2C]; f32 x50; s8 p54[0x74]; struct E_ *xC8; } E;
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
    e->x20->x13C = 0.0f;
    if (e->b4 != 2) {
        e->x50 -= e->x20->x138;
        if (e->x50 < 0.0f) {
            e->x50 = 0.0f;
        }
        enResetDamage(e);
    } else {
        if (enCheckSpray(e) && enemyGetOneHitMode() == 2) {
            e->x20->x164 = 0.0f;
        }
        if (enCheckCritical(e)) {
            e->x20->x138 *= 1.5f;
        }
        if (k == 6) {
            e->x20->x138 *= 1.5f;
        }
        if ((u32)(k - 0x11) < 2) {
            e->x20->x138 *= 5.0f;
        }
        if (k == 0xE || k == 0x11) {
            e->x50 = 0.0f;
        }
        if ((e->x20->x164 -= e->x20->x138) < 0.0f) {
            e->x50 = 0.0f;
            if (k >= 0x13 && k < 0x17) {
                e->x20->x164 *= 0.5f;
            }
            if ((e->xC8->x20->x164 += 0.75f * e->x20->x164) < 0.0f) {
                e->xC8->x20->x164 = 0.0f;
            }
            e->xC8->x20->x16C = 100.0f * (e->xC8->x20->x164 / e->xC8->x20->x168);
            e->x20->x164 = 0.0f;
        }
        e->x50 -= e->x20->x138;
        if (e->x50 < 0.0f) {
            e->x50 = 0.0f;
        }
        enResetDamage(e);
        e->x20->x16C = 100.0f * (e->x20->x164 / e->x20->x168);
        if (!((u32)(k - 12) <= 1) && !((u32)(k - 1) <= 1) && e->x50 <= 0.0f) {
            e->b2 = 8;
            e->b3 = 0;
            return 1;
        }
        if (enCheckDeath(e) && enCheckDeath(e->xC8) && e->b2 < 8 && e->xC8->b2 < 8) {
            enONIStartDeath(e);
            return 1;
        }
    }
    return 0;
}
