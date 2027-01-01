/* CFLAGS: -O2,p */
/* enREDCtrlWander (src/Enemy/en_red.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

s32 enCheckDamage(void *);
s32 enCheckSpray(void *);
void enMoveAngle(f32 *, f32);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
s32 enREDSetDamage(void *);
s32 enREDCanSeePlayer(void *);
void enREDAnimeSet(void *, s32);
void enREDGetWalkSpeed(void *);
float enREDGetRotSpeed(void);
void enREDSoundLife(void *);
void shSinCosV_Scale(f32 *, f32, f32);
void enREDCtrlWander(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    s32 temp_v0;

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
    shSinCosV_Scale(sp20, arg0->scp->rot.y, 1500.0f);
    vuAdd(sp20, (s8 *)arg0->scp + 0x20, sp20);
    enSetPath(arg0, sp20, (f32 *)(s8 *)&arg0->scp->pos);
    enMoveAngle((f32 *)&arg0->path.angle, enREDGetRotSpeed());
    arg0->scp->rot.y = arg0->path.angle;
    temp_v0 = enREDCanSeePlayer(arg0);
    if (temp_v0 >= 2) {
        arg0->mlv = 4;
        arg0->slv = 0;
    } else if (temp_v0 == 1) {
        arg0->mlv = 1;
        arg0->slv = 0;
        asm { nop }
    }
    enREDSoundLife(arg0);
}
