/* CFLAGS: -O2,p */
/* enBOSCtrlApproach (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

#define NULL ((void *)0)
s32 enBOSCheckPlayerLastBullet(void *);
s32 enBOSCanAttackPlayer(void *);
s32 enBOSCheckDamage(void *);
s32 enBOSCheckFloor(void *);
void enBOSCheckNearPlayer(void *);
void enBOSAnimeSet(void *, s32);
f32 * enGetPlayerPos(void *);
float enGetPlayerAngle(void *);
f32 enCalcDirection(f32 *, f32 *);
int enemyIsOnScreen(void *);
f32 enCheckPlayerHitEyes(void *, f32 *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
typedef struct { s8 p0[0x2]; s8 mlv; s8 slv; s8 p4[0x5]; s8 anim; s8 pA[0x16]; s32 scp; f32 path_angle; s8 p28[0x74]; f32 p_dist; s8 pA0[0x30]; s8 *bos_insect_dp; s8 pD4[0x10]; f32 bos_rot_add; } Arg0;
void enBOSCtrlApproach(Arg0 *arg0) {
    VuVec sp20;
    VuVec sp30;
    s32 temp_v0;
    s8 *temp_v0_2;
    s32 temp_v1;

    if ((enBOSCheckPlayerLastBullet(arg0) == 0) && (enBOSCheckDamage(arg0) != 2)) {
        switch (arg0->slv) {
        case 0:
            temp_v1 = arg0->anim;
            if ((temp_v1 != 8) && (temp_v1 != 1)) {
                enBOSAnimeSet(arg0, 1);
            }
            arg0->slv += 1;
            break;
        }
        shSinCosV_Scale(sp30, enGetPlayerAngle(arg0), 550.0f);
        vuAdd(sp20, (s8 *)(enGetPlayerPos(arg0)), sp30);
        if (!(enCheckPlayerHitEyes(arg0, sp20) < 0.0f)) {
            vuSub(sp20, (s8 *)(enGetPlayerPos(arg0)), sp30);
        }
        arg0->bos_rot_add = 0.05f * shAngleRegulate(enCalcDirection(sp20, (f32 *)(arg0->scp + 0x20)) - arg0->path_angle);
        temp_v0 = enBOSCanAttackPlayer(arg0);
        switch (temp_v0) {
        case 1:
            arg0->mlv = 4;
            arg0->slv = 0;
            break;
        case 2:
            if (enBOSCheckFloor(arg0) != 0) {
                arg0->mlv = 4;
                arg0->slv = 0;
            } else {
                arg0->mlv = 3;
                arg0->slv = 0;
            }
            break;
        default:
            if (!(arg0->p_dist < 1500.0f) && (enemyIsOnScreen(arg0) != 0)) {
                if (arg0->bos_insect_dp != NULL) {
                    if (*arg0->bos_insect_dp != 0) {
                        break;
                    }
                    arg0->bos_insect_dp = NULL;
                }
                arg0->mlv = 2;
                arg0->slv = 0;
                asm { nop }
            }
            break;
        }
        enBOSCheckNearPlayer(arg0);
    }
}
