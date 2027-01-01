/* CFLAGS: -O2,p */
/* enREDCtrlBerserk (src/Enemy/en_red.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
s32 enGetNearCharacter(void *);
f32 enMoveAngle(f32 *, f32);
f32 enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enREDSetDamage(void *);
s32 enREDCanSeeCharacter(void *, void *);
void enREDAnimeSet(void *, s32);
void enREDGetWalkSpeed(void *);
float enREDGetRotSpeed(void);
void enREDSoundLife(void *);
void enREDCtrlBerserk(EnLOCAL_DATA *arg0) {
    VuVec sp30;
    f32 temp_f1;
    s32 temp_v0;
    s8 *temp_a0;

    if (enCheckDamage(arg0) != 0) {
        if (enREDSetDamage(arg0) != 0) {
            arg0->mlv = 7;
            arg0->slv = 0;
            return;
        }
        if (enCheckSpray(arg0) != 0) {
            arg0->mlv = 6;
            arg0->slv = 0;
            return;
        }
    }
    if (arg0->slv == 0) {
        enREDAnimeSet(arg0, 1);
        enInitPath(arg0->scp->rot.y, (f32 *)&arg0->path.angle);
        arg0->slv += 1;
    }
    enREDGetWalkSpeed(arg0);
    temp_v0 = enGetNearCharacter(arg0);
    temp_a0 = (signed char *)(temp_v0 + 0x20);
    vuSub(sp30, (s8 *)arg0->scp + 0x20, temp_a0);
    temp_f1 = vuLength(sp30);
    if (temp_f1 < 250.0f) {
        vuCopy(sp30, temp_a0);
    } else {
        vuScale(sp30, sp30, 250.0f / temp_f1);
        vuAdd(sp30, temp_a0, sp30);
    }
    enSetPath(arg0, sp30, (f32 *)(s8 *)&arg0->scp->pos);
    enMoveAngle((f32 *)&arg0->path.angle, enREDGetRotSpeed());
    arg0->scp->rot.y = arg0->path.angle;
    if (enREDCanSeeCharacter((void *)arg0, (void *)temp_v0) >= 2) {
        arg0->mlv = 4;
        arg0->slv = 0;
    }
    enREDSoundLife(arg0);
}
