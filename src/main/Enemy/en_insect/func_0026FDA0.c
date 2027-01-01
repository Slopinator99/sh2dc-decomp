/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
/* enINSCtrlMain (src/Enemy/en_ins.c, beta debug symbols) */
typedef struct {
    void (*f[5])(EnLOCAL_DATA *);
} CtrlTbl;
void func_00144D60(EnLOCAL_DATA *e, int a);
SubCharacter *func_0026FD50(EnLOCAL_DATA *e); /* enINSGetSubCharacter */
void func_00144DA0(EnLOCAL_DATA *e, float a, float b);
void func_0014ABC0(int id, float *pos, float vol); /* enSoundCall3D */
void func_00270BF0(EnLOCAL_DATA *e);
void func_00147290(EnLOCAL_DATA *e); /* enMoveExec */
void func_00153FC0(EnLOCAL_DATA *e); /* enEfctDrawInsect */
extern CtrlTbl D_003A25E0;
extern float D_0120E340[4];
extern signed char D_0120E338;

void func_0026FDA0(EnLOCAL_DATA *e) {
    CtrlTbl tbl = D_003A25E0;
    SubCharacter *n;
    register float *d;
    register float *s;

    func_00144D60(e, 1);
    if (e->sslv == -1) {
        n = func_0026FD50(e);
        d = &n->pos.x;
        s = D_0120E340;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        d = &n->b_pos.x;
        s = D_0120E340;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        (*(__int128 *)&n->rot) = 0;
        e->scp = n;
        n->battle.status = 0;
        e->sslv = 0;
        func_00144DA0(e, 1.0f, 1.0f);
        e->slv = 0;
        if (e->mlv < 3) {
            float v = 0.7f;
            float *p = &e->scp->pos.x;
            func_0014ABC0(0x49B2, p, v);
        }
        D_0120E338 = 0;
    }
    tbl.f[e->mlv](e);
    func_00270BF0(e);
    func_00147290(e);
    func_00153FC0(e);
}
