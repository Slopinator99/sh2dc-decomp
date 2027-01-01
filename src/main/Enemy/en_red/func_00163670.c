/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enReduceHP();
s32 enCheckDamage();
s32 enResetDamage();
void enSetNewSize(void *, f32, f32, f32, f32);
s32 enAttackStart();
s32 enAttackCheck();
s32 enAttackCheckHug();
s32 enCheckHuggedPlayer();
f32 enGetPlayerDirection();
s32 enCheckDeadPlayer();
s32 enFlagSetCritical();
s32 enFlagResetCritical();
void enMoveAngle(void *, f32);
void enInitPath(void *, f32);
s32 enREDSetDamage();
s32 enREDCanSeePlayer();
s32 enREDAnimeSet();

void enREDCtrlSeize(s8 *arg0) {
    s32 temp_a0_2;
    f32 x1;
    s8 *sc;
    f32 x2;
    f32 x3;
    s32 temp_a0_3;
    s8 temp_a0;
    s32 temp_a0_4;

    if (enCheckDamage() != 0) {
        if (enCheckHuggedPlayer() != 0) {
            enReduceHP(arg0);
            enResetDamage(arg0);
            goto block_5;
        }
        if (enREDSetDamage(arg0) != 0) {
            M2C_FIELD(arg0, s8 *, 2) = 7;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            return;
        }
        goto block_5;
    }
block_5:
    temp_a0 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_a0) {
    case 0:
        enREDCanSeePlayer(arg0);
        enREDAnimeSet(arg0, 6);
        enSetNewSize(arg0, 250.0f, 900.0f, 800.0f, 850.0f);
        enFlagSetCritical(arg0);
        enAttackStart(arg0);
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0xC0) + 1;
        sc = M2C_FIELD(arg0, s8 **, 0x20);
        enInitPath(arg0 + 0x24, M2C_FIELD(sc, f32 *, 0x34));
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
        return;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x28) = enGetPlayerDirection(arg0);
        x2 = 0.1745329201221466f;
        enMoveAngle(arg0 + 0x24, x2);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x24);
        enAttackCheck(arg0, V2001(0x35, 0x2F));
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x10);
        if (!(temp_a0_2 & 4)) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_a0_2 | 8;
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != -1) {
            return;
        }
        {
            x3 = 850.0f;
            enSetNewSize(arg0, 150.0f, 900.0f, 800.0f, x3);
            enFlagResetCritical(arg0);
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) | 0x8000;
            if (M2C_FIELD(arg0, s32 *, 0x10) & 4) {
                enREDAnimeSet(arg0, 9);
                M2C_FIELD(arg0, s8 *, 3) = 4;
            } else {
                enREDAnimeSet(arg0, 7);
                enAttackStart(arg0);
                M2C_FIELD(arg0, s8 *, 3) = 2;
            }
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & 0xFFFF7FFF;
        }
        return;
    case 2:
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_a0_3 == -1) {
            if (enCheckDeadPlayer(temp_a0_3) != 0) {
                enREDAnimeSet(arg0, 9);
                M2C_FIELD(arg0, s8 *, 3) = 4;
                return;
            }
            enREDAnimeSet(arg0, 8);
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            return;
        }
        break;
    case 3:
        enAttackCheckHug(arg0, V2001(0x36, 0x30));
        if (enCheckHuggedPlayer() == 0) {
            enREDAnimeSet(arg0, 9);
            M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
            return;
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x14) == -1) {
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & ~8;
            temp_a0_4 = M2C_FIELD(arg0, s8 *, 4);
            if (temp_a0_4 == 2) {
                M2C_FIELD(arg0, s8 *, 2) = 1;
                M2C_FIELD(arg0, s8 *, 3) = 0;
                return;
            }
            if (temp_a0_4 == 1) {
                M2C_FIELD(arg0, s8 *, 4) = 0;
                M2C_FIELD(arg0, s8 *, 2) = 0;
                M2C_FIELD(arg0, s8 *, 3) = 0;
                return;
            }
            M2C_FIELD(arg0, s8 *, 2) = 0;
            M2C_FIELD(arg0, s8 *, 3) = 0;
            asm { nop }
        }
        break;
    }
}
