/* CFLAGS: -O1,p */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "enemy_work.h"

s32 enCheckDamage();
void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32);
void enIKEAnimeSet(EnLOCAL_DATA *, s32);
void enAttackStart(EnLOCAL_DATA *);
void enFlagSetCritical(EnLOCAL_DATA *);
void enFlagResetCritical(EnLOCAL_DATA *);
void enAttackCheck(EnLOCAL_DATA *, s32);
void enIKECheckNearPlayer();
void enIKESoundSigns(EnLOCAL_DATA *);

void enIKECtrlAttack2(EnLOCAL_DATA *dp) {
    f32 a, b, c, d;

    if (enCheckDamage() != 0) {
        { dp->mlv = 9; dp->slv = 0; };
        d = 600.0f;
        a = 150.0f;
        b = 500.0f;
        c = b;
        enSetNewSize(dp, a, b, c, d);
        return;
    }
    switch (dp->slv) {
    case 0:
        enIKEAnimeSet((EnLOCAL_DATA *)dp, 7);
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
        dp->slv += 1;
    case 1:
        enAttackCheck(dp, V2001(0x3E, 0x38));
        if (dp->anim_n == -1) {
            { dp->mlv = 2; dp->slv = 0; };
            a = 150.0f;
            c = 400.0f;
            d = 600.0f;
            b = V2001S(710.0f, 725.0f, 775.0f);
            enSetNewSize(dp, a, b, c, d);
            enFlagResetCritical(dp);
            dp->u.ike.pipe_count = 0;
        }
        break;
    }
    enIKECheckNearPlayer(dp);
    enIKESoundSigns(dp);
}
