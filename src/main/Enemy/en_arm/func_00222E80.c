/* CFLAGS: -O2,p */
/* enARMCtrlWander (src/Enemy/en_arm.c, beta debug symbols, exact) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "Enemy/en_types.h"

s32 enCheckDamage(void *);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
f32 * enGetPlayerPos(void *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
f32 shSinCosV_Scale(f32, f32, void *);
s32 enARMCheckNearPlayer(void *);
s32 enARMCanSeePlayer(void *);
int enARMCheckNearOther(void *);
s32 enARMAnimeSet(void *, s32);
float enARMGetMoveSpeed(void *);
typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 p4[0x5]; s8 anim; s8 pA[0x6]; s32 flag; s32 anim_n; s8 p18[0x8]; EnCharaRot *scp; f32 path_angle; s8 p28[0x80]; s32 sound_wait; s8 pAC[0x3C]; s8 arm_arm; s8 arm_attack; } Arg0;
void enARMCtrlWander(Arg0 *arg0) {
    VuVec sp30;
    s32 temp_v0;
    u8 var_v0;
    s8 var_s0;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 2;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enInitPath(arg0->scp->rot_y, (f32 *)&arg0->path_angle);
        arg0->anim_n = -1;
    }
    enReduceTimer(arg0);
    if (arg0->anim_n == -1) {
        if (enARMCheckNearOther(arg0) != 0) {
            arg0->mlv = 1;
            arg0->slv = 0;
            enSetTimer(arg0, 0);
            arg0->arm_attack = 0;
            return;
        }
        temp_v0 = enARMCanSeePlayer(arg0);
        switch (temp_v0) {
        case 0:
            var_s0 = 1;
            arg0->arm_attack = 0;
            break;
        case 1:
            if (arg0->sound_wait == 0) {
                var_s0 = 2;
            } else {
                var_s0 = 1;
            }
            arg0->arm_attack = 0;
            break;
        case 2:
            var_s0 = 3;
            arg0->arm_attack += 1;
            break;
        }
        if (((arg0->slv >= 2) && (((arg0->slv != var_s0) && (var_s0 < 3)) || !(arg0->flag & 4))) || (arg0->arm_attack > 4)) {
            enSetTimer(arg0, 0xB4);
            arg0->arm_attack = 0;
            var_s0 = 1;
        }
        arg0->slv = var_s0;
        if (arg0->arm_arm == -1) {
            if ((arg0->anim == 7) || (arg0->anim == 0xA) || (arg0->anim == 0xB)) {
                arg0->arm_arm = 0;
            } else {
                arg0->arm_arm = 1;
            }
        }
        if (var_s0 < 3) {
            enARMAnimeSet(arg0, 3 - arg0->arm_arm);
        } else {
            enARMAnimeSet(arg0, 5 - arg0->arm_arm);
            enAttackStart(arg0);
        }
    }
    enARMGetMoveSpeed(arg0);
    if (arg0->slv == 1) {
        shSinCosV_Scale(arg0->scp->rot_y, 1000.0f, sp30);
        vuAdd(sp30, (s8 *)arg0->scp + 0x20, sp30);
        enSetPath(arg0, sp30, (f32 *)arg0->scp->pos);
    } else {
        if (arg0->slv == 3) {
            if (arg0->anim == 4) {
                var_v0 = V2001(0x46, 0x40);
            } else {
                var_v0 = V2001(0x47, 0x41);
            }
            enAttackCheck(arg0, var_v0 & 0xFF);
        }
        enSetPath(arg0, (f32 *)(enGetPlayerPos(arg0)), (f32 *)arg0->scp->pos);
    }
    enMoveAngle((f32 *)&arg0->path_angle, 0.05235988f);
    arg0->scp->rot_y = arg0->path_angle;
    enARMCheckNearPlayer(arg0);
}
