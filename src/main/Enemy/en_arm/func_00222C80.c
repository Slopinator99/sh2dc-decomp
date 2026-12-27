/* CFLAGS: -O2,p */
#include "version.h"
/* enARMCtrlAutomatic (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct {
    char pad000[0x20];
    float pos[4];      /* 0x020 */
} Sub;
typedef struct Arm {
    char pad0[2];
    signed char mode;  /* 0x02 */
    char pad3[6];
    signed char x9;    /* 0x09 */
    char padA[0x16];
    Sub *sub;          /* 0x20 */
    char pad24[0xAC];
    float xD0[4];      /* 0xD0 */
    char padE0[8];
    signed char xE8;   /* 0xE8 */
} Arm;
typedef struct {
    void (*f[4])(Arm *);
} CtrlTbl;
void func_00144D60(Arm *e, int a);
void func_00223D10(Arm *e, int a);
void func_00223B90(Arm *e);
void func_00147290(Arm *e); /* enMoveExec */
void func_00223F80(Arm *e);
int func_001457B0(Arm *e);
void func_00145960(Arm *e);
extern CtrlTbl D_00376F20;

void func_00222C80(Arm *e) {
    CtrlTbl tbl = D_00376F20;
    register float *d;
    register float *s;

    func_00144D60(e, 0);
    switch (e->x9) {
    case 2:
    case 4:
        func_00223D10(e, 0);
        e->xE8 = 0;
        break;
    case 3:
    case 5:
        func_00223D10(e, 1);
        e->xE8 = 1;
        break;
    default:
        e->xE8 = -1;
        break;
    }
    tbl.f[e->mode](e);
    func_00223B90(e);
    func_00147290(e);
    s = e->sub->pos;
    d = e->xD0;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    if (e->mode < 2) {
        func_00223F80(e);
    }
    if (func_001457B0(e) != 0 && e->mode < 3) {
        func_00145960(e);
    }
}
