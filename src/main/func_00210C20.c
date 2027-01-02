/* CFLAGS: -O2,p */
/* enONICtrlChase: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "Enemy/en_types.h"

s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
f32 * enGetPlayerPos(void *);
f32 enGetPlayerDirection(void *);
int enCalcTimer(int);
f32 enMoveAngle(f32 *, f32);
f32 enMoveAngleToPlayer(void *, f32);
s32 enSetPath(void *, f32 *, f32 *);
f32 enCheckPath2(void *, f32 *, f32 *);
f32 shAngleRegulate(f32);
f32 shSinCosV_Scale(f32 *, f32, f32);
int shGetDF(void);
f32 enONIVectorLength(void *);
int enONISetDamage(void *);
s32 enONICanSeePlayer(void *);
s32 enONIIsPlayerInArea(void *);
s32 enONIAnimeSet(void *, s32);
void enONIGetWalkSpeed(void *);
float enONIGetRotSpeed(void);

typedef struct { s8 p0[0x20]; s32 scp; s8 p24[0x78]; f32 p_dist; } S1;
typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 p4[0x5]; s8 anim; u8 anim_loop; s8 pB[0x1]; s16 anim_s; s8 pE[0x12]; EnCharaRot *scp; f32 path_angle; f32 path_markangle; s8 p2C[0x70]; f32 p_dist; s8 pA0[0x23]; s8 xC3; s16 xC4; s8 pC6[0x2]; S1 *xC8; } Arg0;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline f32 sign(f32 x) {
    if (x < 0.0f) {
        return -1.0f;
    }
    if (x > 0.0f) {
        return 1.0f;
    }
    return 0.0f;
}
#endif
void enONICtrlChase(Arg0 *arg0) {
    VuVec sp30;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f0;
    f32 var_f23;
    s8 temp_v0_2;
    s16 temp_v1;
    s8 temp_v1_2;
    s32 temp_v0;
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
            arg0->anim_s = (arg0->anim_s * 6) / 5;
        }
        if (enONIIsPlayerInArea(arg0) != 0) {
            arg0->mlv = 3;
            arg0->slv = 0;
            return;
        }
        temp_v0 = enONICanSeePlayer(arg0);
        if (temp_v0 == 2) {
            if (!(vuDistXZ((s8 *)arg0->scp + 0x20, (s8 *)(arg0->xC8->scp + 0x20)) <= 750.0f)) {
                arg0->mlv = 7;
                arg0->slv = 0;
            } else {
                arg0->mlv = 6;
                arg0->slv = 0;
#if !defined(VERSION_2001) && !defined(VERSION_SAIGO)
                asm { nop }
#endif
            }
            return;
        }
        if (temp_v0 == 4) {
            arg0->mlv = 7;
            arg0->slv = 0;
            return;
        }
        if (!(arg0->p_dist <= 4000.0f)) {
            arg0->mlv = 1;
            arg0->slv = 0;
            return;
        }
        if (arg0->p_dist < (arg0->xC8->p_dist - 150.0f)) {
            arg0->mlv = 1;
            arg0->slv = 0;
            return;
        }
        temp_f20 = enGetPlayerDirection(arg0);
        temp_f0 = enGetPlayerDirection((s8 *)(arg0->xC8));
        temp_f21 = shAngleRegulate(temp_f20 - temp_f0);
        temp_a0 = arg0->slv;
        switch (temp_a0) {
        case 0:
            if (arg0->p_dist < 500.0f) {
                enONIAnimeSet(arg0, 2);
                arg0->slv = 4;
                return;
            }
            enONIAnimeSet(arg0, 1);
            enONIGetWalkSpeed(arg0);
            arg0->xC4 = 0;
            arg0->slv += 1;
        case 1:
            if ((arg0->xC4 -= shGetDF()) <= 0) {
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
                arg0->xC3 = fpToInt(sign(temp_f21));
#else
                arg0->xC3 = fpToInt((temp_f21 < 0.0f) ? -1.0f : ((temp_f21 > 0.0f) ? 1.0f : 0.0f));
#endif
                arg0->xC4 = enCalcTimer(0x3C);
            }
            var_f23 = arg0->p_dist;
            if (!(var_f23 <= 2500.0f)) {
                var_f23 = 2500.0f;
            }
            shSinCosV_Scale(sp30, temp_f0 - (0.6981317f * (f32) arg0->xC3), var_f23);
            vuAdd(sp30, (s8 *)(enGetPlayerPos(arg0)), sp30);
            var_f23 = enCheckPath2(arg0, sp30, (f32 *)arg0->scp->pos);
            if (!(var_f23 < 0.0f)) {
                var_f23 -= 250.0f;
                if (var_f23 < 0.0f) {
                    arg0->xC4 = enCalcTimer(0x3C);
                    arg0->slv = 3;
                } else {
                    vuSubXYZ(sp30, sp30, (s8 *)arg0->scp + 0x20);
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
                    vuScaleXYZ(sp30, sp30, var_f23 / vuLength(sp30));
#else
                    vuScaleXYZ(sp30, sp30, var_f23 / enONIVectorLength(sp30));
#endif
                    vuAddXYZ(sp30, (s8 *)arg0->scp + 0x20, sp30);
                }
            }
            enSetPath(arg0, sp30, (f32 *)arg0->scp->pos);
            temp_f0 = shAngleRegulate(temp_f20 - arg0->path_markangle);
            if (temp_f0 < -1.5707964f) {
                arg0->path_markangle = shAngleRegulate(temp_f20 - 1.5707964f);
            } else if (!(temp_f0 <= 1.5707964f)) {
                arg0->path_markangle = shAngleRegulate(1.5707964f + temp_f20);
            }
            enMoveAngle((f32 *)&arg0->path_angle, enONIGetRotSpeed());
            arg0->scp->rot_y = arg0->path_angle;
            if (!(fpAbs(temp_f21) <= 1.7453293f)) {
                arg0->slv = 2;
            }
            if (arg0->p_dist < 1000.0f) {
                arg0->slv = 3;
                return;
            }
            break;
        case 2:
            shSinCosV_Scale(sp30, temp_f0, 500.0f);
            vuAdd(sp30, (s8 *)(enGetPlayerPos(arg0)), sp30);
            if (enSetPath(arg0, sp30, (f32 *)arg0->scp->pos) != 0) {
                arg0->xC4 = enCalcTimer(0x3C);
                arg0->slv = 3;
            }
            if (arg0->p_dist < 500.0f) {
                enONIAnimeSet(arg0, 2);
                arg0->slv = 4;
            }
            enMoveAngle((f32 *)&arg0->path_angle, enONIGetRotSpeed());
            arg0->scp->rot_y = arg0->path_angle;
            return;
        case 3:
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            if (!(arg0->p_dist <= 2500.0f)) {
                if ((arg0->xC4 -= shGetDF()) <= 0) {
                    arg0->slv = 2;
                    return;
                }
            } else if (arg0->p_dist < 500.0f) {
                enONIAnimeSet(arg0, 2);
                arg0->slv = 4;
                return;
            }
            break;
        case 4:
            enMoveAngleToPlayer(arg0, enONIGetRotSpeed());
            if (!(arg0->p_dist <= 500.0f) && (arg0->anim_loop > 1)) {
                enONIAnimeSet(arg0, 1);
                arg0->slv = 1;
            }
            break;
        }
    }
}
