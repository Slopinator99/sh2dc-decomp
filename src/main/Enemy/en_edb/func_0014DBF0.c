/* CFLAGS: -O2,p */
/* enEDBCtrlAway (src/Enemy/en_edb.c, beta debug symbols, gap) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enGetMode(void);
s32 enCheckDamage(void *);
f32 enGetPlayerDirection(void *);
int enGetPlayerWeapon(void);
int enCheckPlayerWeapon(void);
f32 enCalcAngleDifference(f32, f32);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
f32 enCheckPath(void *, f32 *, f32 *);
s32 enEDBCheckDamage(void *);
void enEDBSetAnime(void *, s32);
void enEDBSetAnimeForce(void *, s32);
void enEDBAutoRecovery(void *);
f32 enEDBGetWalkSpeed(void *);
void shSinCosV_Scale(f32 *, f32, f32);
void enEDBCtrlAway(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    VuVec sp40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f12;
    f32 temp_f20;
    s32 var_v0;
    s8 temp_v1;

    if (enCheckDamage(arg0) != 0) {
        if (enEDBCheckDamage(arg0) != 0) {
            arg0->mlv = 7;
            arg0->slv = 0;
            return;
        }
        if ((!(arg0->p_dist <= 750.0f) && (enGetMode() >= 3)) || !(enCalcAngleDifference(arg0->scp->rot.y, enGetPlayerDirection(arg0)) <= 1.5707964f)) {
            arg0->mlv = 5;
            arg0->slv = 0;
            return;
        }
        goto block_7;
    }
block_7:
    temp_v1 = arg0->slv;
    switch (temp_v1) {
    case 0:
        enEDBSetAnime(arg0, 2);
        {
            SubCharacter *p = arg0->scp;

            enInitPath(p->rot.y, (f32 *)&arg0->path.angle);
        }
        enSetTimer(arg0, 0x78);
        arg0->slv += 1;
        
    case 1:
        shSinCosV_Scale(sp30, enGetPlayerDirection(arg0), 1000.0f);
        vuSub(sp30, (s8 *)arg0->scp + 0x20, sp30);
        enReduceTimer(arg0);
        if ((enSetPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos) != 0) && (arg0->sound_wait <= 0)) {
            if (!(arg0->p_dist <= 600.0f)) {
                if ((enCheckPlayerWeapon() != 0) || !(arg0->p_dist <= 1500.0f)) {
                    if (enCalcAngleDifference(arg0->scp->rot.y, enGetPlayerDirection(arg0)) < 1.3962634f) {
                        arg0->mlv = 5;
                        arg0->slv = 0;
                    } else if (arg0->endurance <= (0.5f * arg0->endurance_max)) {
                        arg0->mlv = 6;
                        arg0->slv = 0;
                    } else {
                        arg0->path.dist = 0.0f;
                        goto block_25;
                    }
                } else {
                    arg0->mlv = 0;
                    arg0->slv = 0;
                }
            } else if (enGetPlayerWeapon() != 8) {
                arg0->mlv = 6;
                arg0->slv = 0;
            } else {
                goto block_25;
            }
        } else {
block_25:
            if ((arg0->path.dist < 500.0f) && !(arg0->endurance <= (0.5f * arg0->endurance_max))) {
                shSinCosV_Scale(sp40, arg0->scp->rot.y - 1.5707964f, 400.0f);
                {
                    s8 *src = (void *)((s8 *)arg0->scp + 0x20);
                    vuAdd(sp30, src, sp40);
                }
                temp_f20 = enCheckPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos);
                vuSub(sp30, (s8 *)arg0->scp + 0x20, sp40);
                temp_f0 = enCheckPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos);
                if (temp_f20 < 0.0f) {
                    if (temp_f0 < temp_f20) {
                        var_v0 = 0;
                    } else {
                        var_v0 = 1;
                    }
                } else if ((temp_f0 < 0.0f) || !(temp_f0 <= temp_f20)) {
                    var_v0 = 0;
                } else {
                    var_v0 = 1;
                }
                enEDBSetAnimeForce(arg0, var_v0 + 4);
                arg0->slv = 2;
            } else {
                enMoveAngle(0.05235988f, (f32 *)&arg0->path.angle);
                temp_f0_2 = enEDBGetWalkSpeed(arg0);
                temp_f12 = arg0->path.angle;
                arg0->scp->rot.y = temp_f12;
                shSinCosV_Scale((f32 *)(s8 *)&arg0->vec, temp_f12, temp_f0_2);
            }
        }
        break;
    case 2:
        if (arg0->anim_n == -1) {
            shSinCosV_Scale(sp30, arg0->scp->rot.y, 500.0f);
            if (enCheckPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos) < 0.0f) {
                enEDBSetAnime(arg0, 2);
                enInitPath(arg0->scp->rot.y, (f32 *)&arg0->path.angle);
                arg0->slv = 1;
            } else {
                arg0->mlv = 0;
                arg0->slv = 0;
                asm { nop }
            }
        }
        break;
    }
    enEDBAutoRecovery(arg0);
}
