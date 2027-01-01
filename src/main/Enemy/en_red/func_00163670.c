/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enReduceHP();
s32 enCheckDamage();
s32 enResetDamage();
void enSetNewSize(EnLOCAL_DATA *, f32, f32, f32, f32);
s32 enAttackStart();
s32 enAttackCheck();
s32 enAttackCheckHug();
s32 enCheckHuggedPlayer();
f32 enGetPlayerDirection();
s32 enCheckDeadPlayer();
s32 enFlagSetCritical();
s32 enFlagResetCritical();
void enMoveAngle(EnPATH_DATA *, f32);
void enInitPath(EnPATH_DATA *, f32);
s32 enREDSetDamage();
s32 enREDCanSeePlayer();
s32 enREDAnimeSet();

void enREDCtrlSeize(EnLOCAL_DATA *arg0) {
    s32 temp_a0_2;
    f32 x1;
    SubCharacter *sc;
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
            arg0->mlv = 7;
            arg0->slv = 0;
            return;
        }
        goto block_5;
    }
block_5:
    temp_a0 = arg0->slv;
    switch (temp_a0) {
    case 0:
        enREDCanSeePlayer(arg0);
        enREDAnimeSet(arg0, 6);
        enSetNewSize(arg0, 250.0f, 900.0f, 800.0f, 850.0f);
        enFlagSetCritical(arg0);
        enAttackStart(arg0);
        arg0->u.red.attack_count = arg0->u.red.attack_count + 1;
        sc = arg0->scp;
        enInitPath((EnPATH_DATA *)((s8 *)arg0 + 0x24), sc->rot.y);
        arg0->slv = arg0->slv + 1;
        return;
    case 1:
        arg0->path.markangle = enGetPlayerDirection(arg0);
        x2 = 0.1745329201221466f;
        enMoveAngle((EnPATH_DATA *)((s8 *)arg0 + 0x24), x2);
        arg0->scp->rot.y = arg0->path.angle;
        enAttackCheck(arg0, V2001(0x35, 0x2F));
        temp_a0_2 = arg0->flag;
        if (!(temp_a0_2 & 4)) {
            arg0->flag = temp_a0_2 | 8;
        }
        if (arg0->anim_n != -1) {
            return;
        }
        {
            x3 = 850.0f;
            enSetNewSize(arg0, 150.0f, 900.0f, 800.0f, x3);
            enFlagResetCritical(arg0);
            arg0->flag = arg0->flag | 0x8000;
            if (arg0->flag & 4) {
                enREDAnimeSet(arg0, 9);
                arg0->slv = 4;
            } else {
                enREDAnimeSet(arg0, 7);
                enAttackStart(arg0);
                arg0->slv = 2;
            }
            arg0->flag = arg0->flag & 0xFFFF7FFF;
        }
        return;
    case 2:
        temp_a0_3 = arg0->anim_n;
        if (temp_a0_3 == -1) {
            if (enCheckDeadPlayer(temp_a0_3) != 0) {
                enREDAnimeSet(arg0, 9);
                arg0->slv = 4;
                return;
            }
            enREDAnimeSet(arg0, 8);
            arg0->slv = arg0->slv + 1;
            return;
        }
        break;
    case 3:
        enAttackCheckHug(arg0, V2001(0x36, 0x30));
        if (enCheckHuggedPlayer() == 0) {
            enREDAnimeSet(arg0, 9);
            arg0->slv = arg0->slv + 1;
            return;
        }
        break;
    case 4:
        if (arg0->anim_n == -1) {
            arg0->flag = arg0->flag & ~8;
            temp_a0_4 = arg0->sslv;
            if (temp_a0_4 == 2) {
                arg0->mlv = 1;
                arg0->slv = 0;
                return;
            }
            if (temp_a0_4 == 1) {
                arg0->sslv = 0;
                arg0->mlv = 0;
                arg0->slv = 0;
                return;
            }
            arg0->mlv = 0;
            arg0->slv = 0;
            asm { nop }
        }
        break;
    }
}
