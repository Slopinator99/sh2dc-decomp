/* CFLAGS: -O2,p --tu-context */
/* enBOSCtrlGenerate (src/Enemy/en_bos.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 x0; s8 x1; s8 x2; } Insect;
typedef struct { s8 p0[2]; s8 x2; s8 x3; s8 p4[5]; s8 x9; s8 pA[6]; s32 x10; s8 p14[0xC]; SubCharacter *x20; f32 x24; s8 p28[0xA8]; Insect *xD0; s8 pD4[0x10]; f32 xE4; s32 xE8; s32 xEC; } Boss;
s32 enBOSCheckDamage(Boss *);
s32 enBOSCheckPlayerLastBullet(Boss *);
void func_00143BA0(Boss *, s32);
void func_001437C0(Boss *);
void enKillAllInsect(Boss *);
Insect *func_001445C0(s32);
SubCharacter *enINSGetSubCharacter(Insect *);
f32 enGetPlayerDirection(Boss *);
void func_00144620(Insect *, SubCharacter *);
void enAttackStart(Boss *);
void enAttackCheck(Boss *, s32);
void enAttackCheckHug(Boss *, s32);
s32 enCheckHuggedPlayer(void);
s32 enBOSCanAttackPlayer(Boss *);
s32 enBOSCheckFloor(Boss *);
f32 enGetPlayerAngle(Boss *);
void shSinCosV_Scale(f32 *, f32, f32);
f32 *func_00145A10(Boss *);
f32 enCheckPlayerHitEyes(Boss *, f32 *);
f32 enCalcDirection(f32 *, f32 *);
f32 shAngleRegulate(f32);

static inline f32 calcDirection(f32 *a_, f32 *b_) {
    f32 *a = a_;
    f32 *b = b_;

    return enCalcDirection(a, b);
}
/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void enBOSCtrlGenerate(Boss *p) {
    s32 i;
    f32 ang;
    SubCharacter *c;
    VuVec v;
    Insect *ins;
    VuVec w;

    if (enBOSCheckDamage(p) == 2) {
        return;
    }
    ins = p->xD0;
    if (enBOSCheckPlayerLastBullet(p)) {
        return;
    }
    switch (p->x3) {
    case 0:
        if (p->x9 != 8 && p->x9 != 1) {
            func_00143BA0(p, 1);
        }
        enKillAllInsect(p);
        if ((ins = func_001445C0(0xF)) == 0) {
            p->x2 = 0;
            p->x3 = 0;
            return;
        }
        c = enINSGetSubCharacter(ins);
        vuCopy((f32 *)(ShVec4 *)&c->pos, (f32 *)(ShVec4 *)&p->x20->pos);
        vuZero(&c->rot.x);
        ang = enGetPlayerDirection(p);
        c->rot.y = ang;
        func_00144620(ins, c);
        p->xD0 = ins;
        for (i = 0; i < 0x20; i++) {
            if ((ins = func_001445C0(0xF)) == 0) {
                break;
            }
            c = enINSGetSubCharacter(ins);
            vuCopy((f32 *)(ShVec4 *)&c->pos, (f32 *)(ShVec4 *)&p->x20->pos);
            c->rot.y = ang;
            func_00144620(ins, c);
        }
        ins = p->xD0;
        p->xEC = 1;
        enAttackStart(p);
        p->x3++;
        break;
    case 1:
        if (ins->x2 == 1) {
            enAttackCheck(p, V2001(0x44, 0x3E));
            if (!(p->x10 & 4)) {
                enAttackStart(p);
                p->x3++;
            }
        } else if (ins->x2 == 2) {
            p->x2 = 1;
            p->x3 = 0;
        }
        break;
    case 2:
        enAttackCheckHug(p, V2001(0x45, 0x3F));
        if (!enCheckHuggedPlayer()) {
            ins->x2 = 2;
            p->x3++;
        }
        break;
    case 3:
        if (enBOSCanAttackPlayer(p) == 2) {
            if (!enBOSCheckFloor(p)) {
                p->x2 = 3;
                p->x3 = 0;
            } else {
                p->x2 = 4;
                p->x3 = 0;
            }
            return;
        }
        break;
    }
    shSinCosV_Scale(w, enGetPlayerAngle(p), 550.0f);
    vuAdd(v, func_00145A10(p), w);
    if (enCheckPlayerHitEyes(p, v) >= 0.0f) {
        vuSub(v, func_00145A10(p), w);
    }
    ang = shAngleRegulate(calcDirection(v, (f32 *)(ShVec4 *)&p->x20->pos) - p->x24);
    p->xE4 = 0.006f * ang;
    if (ins->x0 == 0) {
        p->x2 = 0;
        p->x3 = 0;
        p->xEC = 0;
        p->xD0 = 0;
    }
    func_001437C0(p);
}
