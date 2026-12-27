/* CFLAGS: -O2,p */
#include "version.h"
/* enINSCtrlMain (src/Enemy/en_ins.c, beta debug symbols) */
typedef struct {
    __int128 v;
} Q16;
typedef struct {
    char pad000[0x20];
    float pos[4];      /* 0x020 */
    Q16 x30;           /* 0x030 */
    char pad040[0xA0];
    float xE0[4];      /* 0x0E0 */
    char pad0F0[0x80];
    int x170;          /* 0x170 */
} Sub;
typedef struct Insect {
    char pad0[2];
    signed char mode;  /* 0x2 */
    signed char x3;    /* 0x3 */
    signed char x4;    /* 0x4 */
    char pad5[0x1B];
    Sub *sub;          /* 0x20 */
} Insect;
typedef struct {
    void (*f[5])(Insect *);
} CtrlTbl;
void func_00144D60(Insect *e, int a);
Sub *func_0026FD50(Insect *e); /* enINSGetSubCharacter */
void func_00144DA0(Insect *e, float a, float b);
void func_0014ABC0(int id, float *pos, float vol); /* enSoundCall3D */
void func_00270BF0(Insect *e);
void func_00147290(Insect *e); /* enMoveExec */
void func_00153FC0(Insect *e); /* enEfctDrawInsect */
extern CtrlTbl D_003A25E0;
extern float D_0120E340[4];
extern signed char D_0120E338;

void func_0026FDA0(Insect *e) {
    CtrlTbl tbl = D_003A25E0;
    Sub *n;
    register float *d;
    register float *s;

    func_00144D60(e, 1);
    if (e->x4 == -1) {
        n = func_0026FD50(e);
        d = n->pos;
        s = D_0120E340;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        d = n->xE0;
        s = D_0120E340;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        n->x30.v = 0;
        e->sub = n;
        n->x170 = 0;
        e->x4 = 0;
        func_00144DA0(e, 1.0f, 1.0f);
        e->x3 = 0;
        if (e->mode < 3) {
            float v = 0.7f;
            float *p = e->sub->pos;
            func_0014ABC0(0x49B2, p, v);
        }
        D_0120E338 = 0;
    }
    tbl.f[e->mode](e);
    func_00270BF0(e);
    func_00147290(e);
    func_00153FC0(e);
}
