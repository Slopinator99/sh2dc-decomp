/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"

s32 enGetMode();
s32 enCheckDamage();
s32 enCheckDeath();
s32 enCheckNoDamageHuman();
s32 enAttackStart();
void enAttackCheck(EnLOCAL_DATA *, int);
s32 enFlagSetCritical();
s32 enFlagResetCritical();
s32 enSetTimer();
void enMoveAngleToPlayer(EnLOCAL_DATA *, f32);
s32 enREDSetDamage();
s32 enREDCanSeePlayer();
s32 enREDAnimeReset();
s32 enREDGetAttackSpeed();
f32 enREDGetRotSpeed();

void enREDCtrlAttack(EnLOCAL_DATA *arg0) {
    s32 temp_v0;
    s32 c;
    s8 temp_v1;
    s32 temp_v1_2;

    if (enCheckDamage() != 0) {
        enREDSetDamage(arg0);
    }
    temp_v1 = arg0->slv;
    switch (temp_v1) {
    case 0:
        if (enCheckNoDamageHuman(arg0) != 0) {
            enREDAnimeReset(arg0, 5);
        } else {
            temp_v0 = enREDCanSeePlayer(arg0);
            if (temp_v0 == (c = 3)) {
                enREDAnimeReset(arg0, 4);
            } else if (temp_v0 == 4) {
                enREDAnimeReset(arg0, 5);
            } else {
                enREDAnimeReset(arg0, c);
            }
        }
        enFlagSetCritical(arg0);
        enAttackStart(arg0);
        arg0->u.red.attack_count = arg0->u.red.attack_count + 1;
        arg0->slv = arg0->slv + 1;
        break;
    case 1:
        if (enGetMode() >= 3) {
            enSetTimer(arg0, 0);
        }
        if (arg0->anim != 4) {
            enMoveAngleToPlayer(arg0, enREDGetRotSpeed());
        } else if (enGetMode() >= 3) {
            enMoveAngleToPlayer(arg0, 0.017453292f);
        }
        enAttackCheck(arg0, arg0->anim + V2001(0x2F, 0x29));
        if (arg0->anim_n == -1) {
            enFlagResetCritical(arg0);
            if ((arg0->sslv == 2) && (enCheckDeath(arg0) != 0)) {
                arg0->mlv = 7;
                arg0->slv = 0;
            } else if (enREDCanSeePlayer(arg0) >= 2) {
                arg0->slv = 0;
            } else {
                temp_v1_2 = arg0->sslv;
                if (temp_v1_2 == 2) {
                    arg0->mlv = 1;
                    arg0->slv = 0;
                } else if (temp_v1_2 == 1) {
                    if ((arg0->anim == 4) && (enREDCanSeePlayer(arg0) < 2)) {
                        arg0->sslv = 0;
                        arg0->mlv = 0;
                        arg0->slv = 0;
                    } else {
                        arg0->mlv = 2;
                        arg0->slv = 0;
                    }
                } else {
                    arg0->mlv = 0;
                    arg0->slv = 0;
                    asm { nop }
                }
            }
        }
        break;
    }
    enREDGetAttackSpeed(arg0);
}
