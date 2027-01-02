/* CFLAGS: -O2,p */
/* enTYUCtrlEscape (src/Enemy/en_tyu.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "Enemy/en_types.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckDamage(void *);
s32 enCheckFinishedByHuman(void *);
f32 enGetPlayerDirection(void *);
void enFlagSetRotFloor(void *);
void enMoveAngle(f32, f32 *);
void enInitPath(f32, f32 *);
s32 enSetPath(void *, f32 *, f32 *);
void enTYUCheckWall(void *);
s32 enTYUCanSeePlayer(void *);
void enTYUAnimeSet(void *, s32);
float enTYUGetSpeed(void);
void enTYUSoundMove(void *);
void shSinCosV_Scale(f32 *, f32, f32);
typedef int u128 __attribute__((mode(TI)));
void enTYUCheckNearPlayer(void *);
extern EnLineHit enLocalWork_HitResult;
void enTYUCtrlEscape(EnLOCAL_DATA *arg0) {
    VuVec sp20;
    EnLineHit *p;
    f32 temp_f0;
    f32 temp_f12;

    if (enCheckDamage(arg0) != 0) {
        arg0->mlv = 7;
        arg0->slv = 0;
        return;
    }
    if (arg0->slv == 0) {
        enTYUAnimeSet(arg0, 1);
        enInitPath(arg0->scp->rot.y, (f32 *)((s8 *)arg0 + 0x24));
        enFlagSetRotFloor(arg0);
        arg0->slv += 1;
    }
    shSinCosV_Scale(sp20, 1.5707964f + enGetPlayerDirection(arg0), 500.0f);
    vuAdd(sp20, (s8 *)arg0->scp + 0x20, sp20);
    if ((enSetPath(arg0, sp20, (f32 *)((s8 *)arg0->scp + 0x20)) != 0) && (arg0->sslv == 2) && (p = &enLocalWork_HitResult, p->kind == 1)) {
        vuCopy((s8 *)arg0 + 0xC0, (s8 *)&p->cp);
        arg0->mlv = 0;
        arg0->slv = 0;
        arg0->slv = 2;
        return;
    }
    enMoveAngle(0.08726646f, (f32 *)((s8 *)arg0 + 0x24));
    temp_f0 = enTYUGetSpeed();
    temp_f12 = arg0->path.angle;
    arg0->scp->rot.y = temp_f12;
    shSinCosV_Scale((f32 *)((s8 *)arg0 + 0x40), temp_f12, temp_f0);
    if ((arg0->path.dist < 250.0f) && (enLocalWork_HitResult.kind == 1)) {
        arg0->mlv = 0;
        arg0->slv = 0;
        return;
    }
    if (enTYUCanSeePlayer(arg0) == 0) {
        arg0->mlv = 0;
        arg0->slv = 0;
    }
    if ((enCheckFinishedByHuman(arg0) != 0) && (arg0->p_dist < 300.0f)) {
        (*(u128 *)&arg0->vec) = 0;
        arg0->mlv = 0;
        arg0->slv = 0;
    }
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
    enTYUCheckNearPlayer(arg0);
#endif
    enTYUSoundMove(arg0);
    enTYUCheckWall(arg0);
}
