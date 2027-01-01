/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enCheckDamage();
void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void func_00157EF0(s8 *, s32);
void enAttackStart(EnLOCAL_DATA *);
void enFlagSetCritical(EnLOCAL_DATA *);
void enFlagResetCritical(EnLOCAL_DATA *);
void enAttackCheck(EnLOCAL_DATA *, s32);
void enIKECheckNearPlayer();
void enIKESoundSigns(EnLOCAL_DATA *);

#define B(o) M2C_FIELD(dp, s8 *, o)
#define SET(m) { B(2) = m; B(3) = 0; }
void enIKECtrlAttack2(EnLOCAL_DATA *dp) {
    f32 a, b, c, d;

    if (enCheckDamage() != 0) {
        SET(9);
        d = 600.0f;
        a = 150.0f;
        b = 500.0f;
        c = b;
        enSetNewSize(dp, a, b, c, d);
        return;
    }
    switch (B(3)) {
    case 0:
        func_00157EF0((s8 *)dp, 7);
        enAttackStart(dp);
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        b = 600.0f;
        c = 400.0f;
        d = b;
        a = 150.0f;
#else
        c = 400.0f;
        d = 600.0f;
        a = 150.0f;
        b = V2001S(625.0f, 625.0f, 600.0f);
#endif
        enSetNewSize(dp, a, b, c, d);
        enFlagSetCritical(dp);
        B(3) += 1;
    case 1:
        enAttackCheck(dp, V2001(0x3E, 0x38));
        if (dp->anim_n == -1) {
            SET(2);
            a = 150.0f;
            c = 400.0f;
            d = 600.0f;
            b = V2001S(710.0f, 725.0f, 775.0f);
            enSetNewSize(dp, a, b, c, d);
            enFlagResetCritical(dp);
            B(0xDF) = 0;
        }
        break;
    }
    enIKECheckNearPlayer(dp);
    enIKESoundSigns(dp);
}
