/* CFLAGS: -O2,p */
/* enONICtrlNear211450: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "Enemy/en_types.h"

s32 enGetMode(void);
s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
s32 enCheckNoDamageHuman(void *);
void enAttackStart(void *);
void enAttackCheck(void *, u8);
f32 * enGetPlayerPos(void *);
f32 enGetPlayerDirection(void *);
void enFlagSetCritical(void *);
void enFlagResetCritical(void *);
f32 enCalcDirection(f32 *, f32 *);
int enCalcTimer(int);
f32 enMoveAngle(f32 *, f32);
f32 enMoveAngleToPlayer(void *, f32);
f32 enInitPath(f32, f32 *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(void *, f32, f32);
int shGetDF(void);
int enONISetDamage(void *);
s32 enONIIsPlayerInArea(void *);
s32 enONIAnimeSet(void *, s32);
s32 enONIAnimeReset(void *, s32);
void enONIGetWalkSpeed(void *);
void enONIGetAttackSpeed(void *);
float enONIGetRotSpeed(void);
typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 sslv; s8 p5[0x4]; s8 anim; u8 anim_loop; s8 pB[0x1]; s16 anim_s; s8 pE[0x2]; s32 flag; s32 anim_n; s8 p18[0x8]; EnCharaRot *scp; f32 path_angle; f32 path_markangle; s8 p2C[0x70]; f32 p_dist; s8 pA0[0x23]; s8 xC3; s16 oni_timer2; s8 pC6[0x2]; s8 *oni_other; } Arg0;
typedef struct { f32 x0; s8 p4[0x4]; f32 x8; } S3;
static inline f32 sign(f32 x) {
    if (x < 0.0f) {
        return -1.0f;
    }
    if (x > 0.0f) {
        return 1.0f;
    }
    return 0.0f;
}
void enONICtrlNear211450(Arg0 *arg0) {
    VuVec sp40;
    VuVec sp50;
    S3 *temp_v0;
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    s32 var_s0;
    s8 temp_a0;

    if (enCheckDamage(arg0) != 0) {
        if (enONISetDamage(arg0) == 0) {
            if (enCheckSpray(arg0) != 0) {
                arg0->mlv = 9;
                arg0->slv = 0;
                return;
            }
            goto block_4;
        }
    } else {
block_4:
        if (arg0->anim == 1) {
            enONIGetWalkSpeed(arg0);
            arg0->anim_s = (arg0->anim_s * 7) / 5;
        }
        if (arg0->slv == 4) {
            enONIGetAttackSpeed(arg0);
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            enAttackCheck(arg0, V2001(0x37, 0x31));
            if (arg0->anim_n == -1) {
                if (!(arg0->flag & 4) && (arg0->sslv == 1)) {
                    arg0->sslv = 0;
                }
                enFlagResetCritical(arg0);
                arg0->slv = 0;
                goto block_13;
            }
            return;
        }
block_13:
        if ((arg0->p_dist < 1250.0f) && (enGetMode() >= 2) && (enCheckNoDamageHuman(arg0) == 0)) {
            enONIAnimeReset(arg0, 3);
            enInitPath(arg0->scp->rot_y, (f32 *)&arg0->path_angle);
            enFlagSetCritical(arg0);
            enAttackStart(arg0);
            arg0->slv = 4;
            return;
        }
        if ((enONIIsPlayerInArea(arg0) == 0) && !(arg0->p_dist <= 1250.0f)) {
            arg0->mlv = 1;
            arg0->slv = 0;
            return;
        }
        temp_a0 = arg0->slv;
        switch (temp_a0) {
        case 0:
            enInitPath(arg0->scp->rot_y, (f32 *)&arg0->path_angle);
            enONIAnimeSet(arg0, 1);
            enONIGetWalkSpeed(arg0);
            arg0->oni_timer2 = 0;
            arg0->slv += 1;
            
        case 1:
            temp_v0 = (void *)(enGetPlayerPos(arg0));
            vuZero(sp50);
            var_s0 = 0;
            if (temp_v0->x8 < 22000.0f) {
                sp50[2] = 18800.0f;
            } else {
                sp50[2] = 25200.0f;
                var_s0 |= 1;
            }
            if (temp_v0->x0 < -20000.0f) {
                sp50[0] = -22800.0f;
            } else {
                sp50[0] = -17200.0f;
                var_s0 = 3 - var_s0;
            }
            temp_f20 = shAngleRegulate((enGetPlayerDirection((s8 *)(arg0->oni_other)) - ((3.1415927f * (f32) var_s0) / 2.0f)) - 0.7853982f);
            if ((s16)(arg0->oni_timer2 -= shGetDF()) <= 0) {
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
                arg0->xC3 = fpToInt(sign(temp_f20));
#else
                arg0->xC3 = fpToInt((temp_f20 < 0.0f) ? -1.0f : ((temp_f20 > 0.0f) ? 1.0f : 0.0f));
#endif
                arg0->oni_timer2 = enCalcTimer(0x1E);
            }
            temp_f20 = (3.1415927f * (f32) var_s0) / 2.0f;
            if (arg0->xC3 > 0) {
                temp_f20 += 1.5707964f;
            }
            temp_f21 = vuDistXZ((s8 *)arg0->scp + 0x20, sp50);
            shSinCosV_Scale(sp40, temp_f20, 500.0f + (0.5f * temp_f21));
            vuAdd(sp40, sp50, sp40);
            arg0->path_markangle = enCalcDirection(sp40, (f32 *)arg0->scp->pos);
            enMoveAngle((f32 *)&arg0->path_angle, enONIGetRotSpeed());
            arg0->scp->rot_y = arg0->path_angle;
            if (temp_f21 < 750.0f) {
                arg0->slv = 2;
                return;
            }
            break;
        case 2:
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            if (arg0->p_dist < 500.0f) {
                enONIAnimeSet(arg0, 2);
                arg0->slv = 3;
                return;
            }
            break;
        case 3:
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            if (!(arg0->p_dist <= 500.0f) && (arg0->anim_loop > 1)) {
                enONIAnimeSet(arg0, 1);
                arg0->slv = 2;
            }
            break;
        }
    }
}
