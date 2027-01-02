/* CFLAGS: -O2,p --tu-context */
/* enBOSCtrlGenerate (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"
#include "enemy_work.h"

s32 enBOSCheckDamage(EnLOCAL_DATA *);
s32 enBOSCheckPlayerLastBullet(EnLOCAL_DATA *);
void enBOSAnimeSet(EnLOCAL_DATA *, s32);
void enBOSCheckNearPlayer(EnLOCAL_DATA *);
void enKillAllInsect(EnLOCAL_DATA *);
EnLOCAL_DATA *enemyGetFreeWork(s32);
SubCharacter *enINSGetSubCharacter(EnLOCAL_DATA *);
f32 enGetPlayerDirection(EnLOCAL_DATA *);
void enemyInitWork(EnLOCAL_DATA *, SubCharacter *);
void enAttackStart(EnLOCAL_DATA *);
void enAttackCheck(EnLOCAL_DATA *, s32);
void enAttackCheckHug(EnLOCAL_DATA *, s32);
s32 enCheckHuggedPlayer(void);
s32 enBOSCanAttackPlayer(EnLOCAL_DATA *);
s32 enBOSCheckFloor(EnLOCAL_DATA *);
f32 enGetPlayerAngle(EnLOCAL_DATA *);
void shSinCosV_Scale(f32 *, f32, f32);
f32 *enGetPlayerPos(EnLOCAL_DATA *);
f32 enCheckPlayerHitEyes(EnLOCAL_DATA *, f32 *);
f32 enCalcDirection(f32 *, f32 *);
f32 shAngleRegulate(f32);

static inline f32 calcDirection(f32 *a_, f32 *b_) {
    f32 *a = a_;
    f32 *b = b_;

    return enCalcDirection(a, b);
}
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void enBOSCtrlGenerate(EnLOCAL_DATA *p) {
    s32 i;
    f32 ang;
    SubCharacter *c;
    VuVec v;
    EnLOCAL_DATA *ins;
    VuVec w;

    if (enBOSCheckDamage(p) == 2) {
        return;
    }
    ins = p->u.bos.insect_dp;
    if (enBOSCheckPlayerLastBullet(p)) {
        return;
    }
    switch (p->slv) {
    case 0:
        if (p->anim != 8 && p->anim != 1) {
            enBOSAnimeSet(p, 1);
        }
        enKillAllInsect(p);
        if ((ins = enemyGetFreeWork(0xF)) == 0) {
            p->mlv = 0;
            p->slv = 0;
            return;
        }
        c = enINSGetSubCharacter(ins);
        vuCopy((f32 *)(ShVec4 *)&c->pos, (f32 *)(ShVec4 *)&p->scp->pos);
        vuZero(&c->rot.x);
        ang = enGetPlayerDirection(p);
        c->rot.y = ang;
        enemyInitWork(ins, c);
        p->u.bos.insect_dp = ins;
        for (i = 0; i < 0x20; i++) {
            if ((ins = enemyGetFreeWork(0xF)) == 0) {
                break;
            }
            c = enINSGetSubCharacter(ins);
            vuCopy((f32 *)(ShVec4 *)&c->pos, (f32 *)(ShVec4 *)&p->scp->pos);
            c->rot.y = ang;
            enemyInitWork(ins, c);
        }
        ins = p->u.bos.insect_dp;
        p->u.bos.mode = 1;
        enAttackStart(p);
        p->slv++;
        break;
    case 1:
        if (ins->mlv == 1) {
            enAttackCheck(p, V2001(0x44, 0x3E));
            if (!(p->flag & 4)) {
                enAttackStart(p);
                p->slv++;
            }
        } else if (ins->mlv == 2) {
            p->mlv = 1;
            p->slv = 0;
        }
        break;
    case 2:
        enAttackCheckHug(p, V2001(0x45, 0x3F));
        if (!enCheckHuggedPlayer()) {
            ins->mlv = 2;
            p->slv++;
        }
        break;
    case 3:
        if (enBOSCanAttackPlayer(p) == 2) {
            if (!enBOSCheckFloor(p)) {
                p->mlv = 3;
                p->slv = 0;
            } else {
                p->mlv = 4;
                p->slv = 0;
            }
            return;
        }
        break;
    }
    shSinCosV_Scale(w, enGetPlayerAngle(p), 550.0f);
    vuAdd(v, enGetPlayerPos(p), w);
    if (enCheckPlayerHitEyes(p, v) >= 0.0f) {
        vuSub(v, enGetPlayerPos(p), w);
    }
    ang = shAngleRegulate(calcDirection(v, (f32 *)(ShVec4 *)&p->scp->pos) - p->path.angle);
    p->u.bos.rot_add = 0.006f * ang;
    if (ins->kind == 0) {
        p->mlv = 0;
        p->slv = 0;
        p->u.bos.mode = 0;
        p->u.bos.insect_dp = 0;
    }
    enBOSCheckNearPlayer(p);
}
