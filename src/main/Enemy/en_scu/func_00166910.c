/* CFLAGS: -O2,p */
/* enSCUCtrlAmbush (src/Enemy/en_scu.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef struct { f32 pl_x_min; f32 pl_z_min; f32 pl_x_max; f32 pl_z_max; f32 pos_x; f32 pos_z; f32 dir; } Area;
s32 enCheckDamage(EnLOCAL_DATA *);
void enSCUAnimeSet(EnLOCAL_DATA *, s32);
void enSCUAnimeReset(EnLOCAL_DATA *, s32);
void enSCUGetWalkSpeed(EnLOCAL_DATA *);
s32 enSCUCanSeePlayer(EnLOCAL_DATA *);
void enInitPath(f32 *, f32);
s32 enSetPath(EnLOCAL_DATA *, f32 *, f32 *);
f32 enCalcAngleDifference(f32, f32);
f32 enSCUGetRotSpeed(void);
void enMoveAngle(f32 *, f32);
f32 shAngleRegulate(f32);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
f32 *enGetPlayerPos(EnLOCAL_DATA *);
void enAddHP(EnLOCAL_DATA *, f32);
void enSCUAutoRecovery(EnLOCAL_DATA *);

void enSCUCtrlAmbush(EnLOCAL_DATA *p) {
    VuVec v;
    f32 *q;
    Area *w;
    f32 d;
    s16 x;
    s16 z;
    s32 n;

    w = (Area *)p->u.scu.ambush;
    if (enCheckDamage(p)) {
        p->mlv = 8;
        p->slv = 0;
        return;
    }
    switch (p->slv) {
    case 0:
        enSCUAnimeSet(p, 1);
        enInitPath(&p->path.angle, p->scp->rot.y);
        p->slv++;
        break;
    case 1:
    case 2:
        v[0] = w->pos_x;
        v[2] = w->pos_z;
        v[1] = p->scp->pos.y;
        q = &p->scp->pos.x;
        enSetPath(p, v, q);
        if (p->sslv & 2) {
            if (p->slv == 1 && enCalcAngleDifference(p->path.markangle, p->scp->rot.y) > 1.5707964f) {
                enInitPath(&p->path.angle, 3.1415927f + p->scp->rot.y);
                p->slv = 2;
                return;
            }
            if (p->slv == 2 && enCalcAngleDifference(p->path.markangle, p->scp->rot.y) < 1.5707964f) {
                enInitPath(&p->path.angle, p->scp->rot.y);
                p->slv = 1;
                return;
            }
        }
        enMoveAngle(&p->path.angle, enSCUGetRotSpeed());
        d = p->path.angle;
        if (p->slv == 1) {
            p->scp->rot.y = d;
        } else {
            p->scp->rot.y = shAngleRegulate(3.1415927f + d);
        }
        enSCUGetWalkSpeed(p);
        if (p->slv == 2) {
            p->anim_s = -p->anim_s;
        }
        d = vuDistXZ(v, &p->scp->pos.x);
        if (d < 50.0f) {
            enSCUAnimeSet(p, 2);
            vuCopyXYZN(&p->scp->pos.x, v);
            enInitPath(&p->path.angle, p->scp->rot.y);
            p->slv = 3;
        } else if (d > 1250.0f) {
            p->mlv = 0;
            p->slv = 0;
        }
        break;
    case 3:
        p->path.markangle = shAngleRegulate(w->dir + 0.5f * shAngleRegulate(enGetPlayerDirection(p) - w->dir));
        enMoveAngle(&p->path.angle, enSCUGetRotSpeed());
        p->scp->rot.y = p->path.angle;
        vuScale(v, enGetPlayerPos(p), 0.02f);
        x = fpToInt(v[0]);
        z = fpToInt(v[2]);
        if (x < w->pl_x_min || z < w->pl_z_min || x > w->pl_x_max || z > w->pl_z_max) {
            p->mlv = 0;
            p->slv = 0;
            return;
        }
        if (p->anim_n == -1) {
            enSCUAnimeReset(p, 2);
            enAddHP(p, 10.0f);
            p->anim_loop++;
        }
        break;
    }
    enSCUAutoRecovery(p);
    n = enSCUCanSeePlayer(p);
    if (n == 3 && p->anim_loop != 0) {
        p->mlv = 7;
        p->slv = 0;
        return;
    }
    if (n != 0 && p->slv <= 2) {
        p->mlv = 2;
        p->slv = 0;
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        asm { nop }
#endif
    }
}
