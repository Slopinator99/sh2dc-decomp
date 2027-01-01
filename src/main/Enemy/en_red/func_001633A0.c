/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enCheckDamage();
s32 enCheckDeath();
s32 enCheckNoDamageHuman();
s32 enAttackStart();
void enAttackCheck(void *, int);
s32 enFlagSetCritical();
s32 enFlagResetCritical();
s32 enSetTimer();
void enMoveAngleToPlayer(void *, f32);
s32 enREDSetDamage();
s32 enREDCanSeePlayer();
s32 enREDAnimeReset();
s32 enREDGetAttackSpeed();
f32 enREDGetRotSpeed();

void enREDCtrlAttack(s8 *arg0) {
    s32 temp_v0;
    s32 c;
    s8 temp_v1;
    s32 temp_v1_2;

    if (enCheckDamage() != 0) {
        enREDSetDamage(arg0);
    }
    temp_v1 = M2C_FIELD(arg0, s8 *, 3);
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
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0xC0) + 1;
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        break;
    case 1:
        if (enGetMode() >= 3) {
            enSetTimer(arg0, 0);
        }
        if (M2C_FIELD(arg0, s8 *, 9) != 4) {
            enMoveAngleToPlayer(arg0, enREDGetRotSpeed());
        } else if (enGetMode() >= 3) {
            enMoveAngleToPlayer(arg0, 0.017453292f);
        }
        enAttackCheck(arg0, M2C_FIELD(arg0, s8 *, 9) + V2001(0x2F, 0x29));
        if (M2C_FIELD(arg0, s32 *, 0x14) == -1) {
            enFlagResetCritical(arg0);
            if ((M2C_FIELD(arg0, s8 *, 4) == 2) && (enCheckDeath(arg0) != 0)) {
                M2C_FIELD(arg0, s8 *, 2) = 7;
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else if (enREDCanSeePlayer(arg0) >= 2) {
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else {
                temp_v1_2 = M2C_FIELD(arg0, s8 *, 4);
                if (temp_v1_2 == 2) {
                    M2C_FIELD(arg0, s8 *, 2) = 1;
                    M2C_FIELD(arg0, s8 *, 3) = 0;
                } else if (temp_v1_2 == 1) {
                    if ((M2C_FIELD(arg0, s8 *, 9) == 4) && (enREDCanSeePlayer(arg0) < 2)) {
                        M2C_FIELD(arg0, s8 *, 4) = 0;
                        M2C_FIELD(arg0, s8 *, 2) = 0;
                        M2C_FIELD(arg0, s8 *, 3) = 0;
                    } else {
                        M2C_FIELD(arg0, s8 *, 2) = 2;
                        M2C_FIELD(arg0, s8 *, 3) = 0;
                    }
                } else {
                    M2C_FIELD(arg0, s8 *, 2) = 0;
                    M2C_FIELD(arg0, s8 *, 3) = 0;
                    asm { nop }
                }
            }
        }
        break;
    }
    enREDGetAttackSpeed(arg0);
}
