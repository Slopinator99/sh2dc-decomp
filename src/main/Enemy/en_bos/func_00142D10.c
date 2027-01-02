/* CFLAGS: -O2,p */
/* enBOSCtrlAttack (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

void enBOSResetSpeed(void *);
s32 enBOSCheckDamage(void *);
void enBOSSetAnime(void *, s32);
void enResetDamage(void *);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
void enAttackCheckHug(void *, s32);
s32 enCheckHuggedPlayer(void);
f32 * enemyGetTargetPos(void *);
float enGetPlayerAngle(void *);
s32 enCheckDeadPlayer(void);
void enFlagSetCritical(void *);
void enFlagResetCritical(void *);
void shSinCosV_Scale(f32 *, f32, f32);
void enBOSCtrlAttack(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    s32 temp_v0;
    s8 temp_a0;

    if (arg0->scp->battle.damage) {
        if (enCheckHuggedPlayer() != 0) {
            enResetDamage(arg0);
        } else {
            temp_v0 = enBOSCheckDamage(arg0);
            switch (temp_v0) {
            case 1:
                arg0->mlv = 1;
                arg0->slv = 0;
#ifndef VERSION_2001
                return;
#endif
            case 2:
                return;
            }
        }
    }
    temp_a0 = arg0->slv;
    switch (temp_a0) {
    case 0:
        enBOSSetAnime(arg0, 2);
        enAttackStart(arg0);
        arg0->flag |= 0x8000;
        enFlagSetCritical(arg0);
        arg0->u.bos.mode = 2;
        arg0->slv += 1;
        return;
    case 1:
        shSinCosV_Scale(sp20, enGetPlayerAngle(arg0), 550.0f);
        vuAdd(sp20, (s8 *)(enemyGetTargetPos(arg0)), sp20);
        vuSub((s8 *)(s8 *)&arg0->vec, sp20, (s8 *)(s8 *)&arg0->scp->pos);
        (*(s32 *)&arg0->vec[3]) = 0;
        (*(s32 *)&arg0->vec[1]) = 0;
        enAttackCheck(arg0, V2001(0x41, 0x3B));
        if (arg0->anim_n == -1) {
            if (arg0->flag & 4) {
                enBOSSetAnime(arg0, 6);
                arg0->slv = 4;
                return;
            }
            enBOSSetAnime(arg0, 3);
            enAttackStart(arg0);
            arg0->slv += 1;
            return;
        }
        break;
    case 2:
        if (arg0->anim_n == -1) {
            enBOSSetAnime(arg0, 4);
            arg0->flag &= 0xFFFF7FFF;
            arg0->slv += 1;
            return;
        }
        break;
    case 3:
        enAttackCheckHug(arg0, V2001(0x42, 0x3C));
        if ((enCheckHuggedPlayer() == 0) || (enCheckDeadPlayer() != 0)) {
            enBOSSetAnime(arg0, 5);
            arg0->slv += 1;
            return;
        }
        break;
    case 4:
        if (arg0->anim_n == -1) {
            arg0->mlv = 1;
            arg0->slv = 0;
            arg0->flag &= 0xFFFF7FFF;
            enFlagResetCritical(arg0);
            enBOSResetSpeed(arg0);
        }
        break;
    }
}
