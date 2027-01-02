/* CFLAGS: -O2,p */
/* enBOSCtrlDistance (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"

s32 enBOSCheckPlayerLastBullet(void *);
s32 enBOSCanAttackPlayer(void *);
s32 enBOSCheckDamage(void *);
void enBOSCheckNearPlayer(void *);
void enBOSAnimeSet(void *, int);
f32 * enGetPlayerPos(void *);
f32 enGetPlayerDirection(void *);
f32 enCalcDirection(f32 *, f32 *);
void enSetTimer(void *, s32);
s32 enReduceTimer(void *);
f32 shAngleRegulate(f32);
void shSinCosV_Scale(f32 *, f32, f32);
void enBOSCtrlDistance(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    VuVec sp30;
    s32 temp_v0;
    s32 temp_v1;

    if (enBOSCheckPlayerLastBullet(arg0) == 0) {
        temp_v0 = enBOSCheckDamage(arg0);
        switch (temp_v0) {
        case 1:
            arg0->mlv = 0;
            arg0->slv = 0;
#ifndef VERSION_2001
            return;
#else
            asm { nop }
#endif
        case 2:
            return;
        default:
            switch (arg0->slv) {
            case 0:
                temp_v1 = arg0->anim;
                if ((temp_v1 != 8) && (temp_v1 != 1)) {
                    enBOSAnimeSet(arg0, 1);
                }
                enSetTimer(arg0, 0x78);
                arg0->slv += 1;
                break;
            }
            shSinCosV_Scale(sp30, enGetPlayerDirection(arg0), 1500.0f);
            vuSub(sp20, (s8 *)(enGetPlayerPos(arg0)), sp30);
            arg0->u.bos.rot_add = 0.05f * shAngleRegulate(enCalcDirection(sp20, (f32 *)((s32)arg0->scp + 0x20)) - arg0->path.angle);
            if ((enReduceTimer(arg0) <= 0) || (enBOSCanAttackPlayer(arg0) != 0)) {
                arg0->mlv = 0;
                arg0->slv = 0;
#ifndef VERSION_2001
                asm { nop }
#endif
            }
            enBOSCheckNearPlayer(arg0);
            break;
        }
    }
}
