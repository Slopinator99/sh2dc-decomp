/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enReduceHP();
s32 enCheckDamage();
s32 enCheckSpray();
s32 enCheckDeath();
s32 enSetHitBack();
void enSetNewSize(void *, f32, f32, f32, f32);
s32 func_001459D0();
s32 enIKECheckNearPlayer();
s32 enIKEGetDamageMotion();
s32 func_00157EF0();

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SC M2C_FIELD(dp, s8 **, 0x20)
void enIKECtrlDamage(s8 *dp) {
    s8 *sc;
    s32 k;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    if (B(3) == 0) {
        M2C_FIELD(dp, s32 *, 0x78) = 0;
        M2C_FIELD(dp, s32 *, 0x74) = 0;
        if (B(8) == 0x11) {
            sc = SC;
            M2C_FIELD(sc, f32 *, 0x138) /= ++B(0xDF);
            k = B(0xDF);
            if (k > 4) {
                if (k >= 8) {
                    B(0xDF) = 0;
                }
                enReduceHP(dp);
                if (enCheckDeath(dp) == 0) {
                    B(2) = 4;
                    B(3) = 0;
                    return;
                }
            }
        } else {
            B(0xDF) = 0;
            if (B(8) == 0xE) {
                sc = SC;
                M2C_FIELD(sc, f32 *, 0x138) *= 2.0f;
            }
        }
        enReduceHP(dp);
        if (enCheckSpray(dp) != 0) {
            M2C_FIELD(SC, s32 *, 0x16C) = 0;
            M2C_FIELD(SC, s32 *, 0x164) = 0;
            B(2) = 0xA;
            B(3) = 0;
            return;
        }
        func_00157EF0(dp, enIKEGetDamageMotion(dp));
        enSetHitBack(dp);
        M2C_FIELD(dp, f32 *, 0x60) *= 0.5f;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        a = 150.0f; c = 400.0f; d = 600.0f; b = 500.0f;
#else
        b = 500.0f;
        c = 400.0f;
        a = 150.0f;
        d = 600.0f;
#endif
        enSetNewSize(dp, a, b, c, d);
        B(3) += 1;
    }
    if (enCheckDamage(dp) != 0) {
        enReduceHP(dp);
        enSetHitBack(dp);
        M2C_FIELD(dp, f32 *, 0x60) *= 0.5f;
    }
    if (M2C_FIELD(dp, s32 *, 0x14) == -1) {
        M2C_FIELD(SC, f32 *, 0x24) = -1640.0f;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        a = 150.0f; b = 775.0f; d = 600.0f; c = 500.0f;
#else
        b = V2001(710.0f, 725.0f);
        d = 600.0f;
        a = 150.0f;
        c = 500.0f;
#endif
        enSetNewSize(dp, a, b, c, d);
        if (enCheckDeath(dp) != 0) {
            func_001459D0(dp);
            B(2) = 0xA;
            B(3) = 0;
        } else {
            B(2) = 3;
            B(3) = 0;
        }
    }
    enIKECheckNearPlayer(dp);
}
