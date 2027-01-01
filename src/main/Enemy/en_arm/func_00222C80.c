/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enARMCtrlAutomatic (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct {
    void (*f[4])(EnLOCAL_DATA *);
} CtrlTbl;
void func_00144D60(EnLOCAL_DATA *e, int a);
void func_00223D10(EnLOCAL_DATA *e, int a);
void func_00223B90(EnLOCAL_DATA *e);
void func_00147290(EnLOCAL_DATA *e); /* enMoveExec */
void func_00223F80(EnLOCAL_DATA *e);
int func_001457B0(EnLOCAL_DATA *e);
void func_00145960(EnLOCAL_DATA *e);
extern CtrlTbl D_00376F20;

void func_00222C80(EnLOCAL_DATA *e) {
    CtrlTbl tbl = D_00376F20;
    register float *d;
    register float *s;

    func_00144D60(e, 0);
    switch (e->anim) {
    case 2:
    case 4:
        func_00223D10(e, 0);
        e->u.arm.arm = 0;
        break;
    case 3:
    case 5:
        func_00223D10(e, 1);
        e->u.arm.arm = 1;
        break;
    default:
        e->u.arm.arm = -1;
        break;
    }
    tbl.f[e->mlv](e);
    func_00223B90(e);
    func_00147290(e);
    s = &e->scp->pos.x;
    d = e->u.arm.old_pos;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    if (e->mlv < 2) {
        func_00223F80(e);
    }
    if (func_001457B0(e) != 0 && e->mlv < 3) {
        func_00145960(e);
    }
}
